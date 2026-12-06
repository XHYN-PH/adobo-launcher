#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_577190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577190:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5771AC;
    goto L_57719E;
L_57719E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5771A8u; SPILL(); f_5770AA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5771AC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x6593D8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x107u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5771BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5771BF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5771DB;
    goto L_5771CD;
L_5771CD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5771D7u; SPILL(); f_5770E5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5771DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x6593D8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x103u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5771EE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5771EE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57720A;
    goto L_5771FC;
L_5771FC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577206u; SPILL(); f_577120(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57720A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x6593D8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57721B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57721B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_577237;
    goto L_577229;
L_577229:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577233u; SPILL(); f_577158(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_577237:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x6593D8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_577250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577250:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ebx, ecx, &f);
    if ((f.cf || f.zf)) goto L_5772D7;
    goto L_57726B;
L_57726B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + eax));
L_577273:
    esi = (uint32_t)(edx);
    edi = (uint32_t)(ecx);
    (void)sub32(esi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_5772A3;
    goto L_57727B;
L_57727B:
    goto L_577280;
L_577280:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57728Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x57728Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_577297;
    goto L_577295;
L_577295:
    edi = (uint32_t)(esi);
L_577297:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_577280;
    goto L_5772A0;
L_5772A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5772A3:
    esi = (uint32_t)(eax);
    edx = (uint32_t)(ebx);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_5772CC;
    goto L_5772AB;
L_5772AB:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5772CC;
    goto L_5772AF;
L_5772AF:
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_5772B1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(edi + edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5772B1;
    goto L_5772C6;
L_5772C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5772CC:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    edx = (uint32_t)((uint32_t)(ecx + eax));
    (void)sub32(ebx, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_577273;
    goto L_5772D5;
L_5772D5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5772D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x5772E2u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5772F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5772F0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_577326;
    goto L_577300;
L_577300:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_577325;
    goto L_577308;
L_577308:
    edi = (uint32_t)(sub32(edi, eax, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_577310:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax + 0xFFFFFFFFu)));
    TS8((uint32_t)(edi + eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_577310;
    goto L_577325;
L_577325:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_577326:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_577330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577330:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x11Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57738D;
    goto L_577369;
L_577369:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_57738D;
    goto L_57736D;
L_57736D:
    esp -= 4; M32(esp) = 0x577372u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57737Du; SPILL(); f_56B9BB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x577389u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57738D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57736D;
    goto L_577391;
L_577391:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57736D;
    goto L_577395;
L_577395:
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_5776BA;
    goto L_5773A8;
L_5773A8:
    edx = (uint32_t)(dec32(edx, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
L_5773AF:
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = (uint32_t)(edx);
L_5773B5:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_5773DB;
    goto L_5773C5;
L_5773C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF08u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5773D3u; SPILL(); f_577250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_577692;
L_5773DB:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x5773F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x5773F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_57740B;
    goto L_5773FB;
L_5773FB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577408u; SPILL(); f_5772F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_57740B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF08u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57741Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x577421u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_57743D;
    goto L_577428;
L_577428:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF08u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57743Au; SPILL(); f_5772F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_57743D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF08u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57744Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57744Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_577465;
    goto L_577455;
L_577455:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF08u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577462u; SPILL(); f_5772F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_577465:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    edi = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(eax);
L_577480:
    (void)sub32(ebx, esi, &f);
    if ((f.cf || f.zf)) goto L_5774BB;
    goto L_577484;
L_577484:
    esi = (uint32_t)(add32(esi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_5774B5;
    goto L_577490;
L_577490:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57749Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFF00u)); esp -= 4; M32(esp) = 0x5774A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_577484;
    goto L_5774B1;
L_5774B1:
    (void)sub32(ebx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_5774F2;
    goto L_5774B5;
L_5774B5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
L_5774BB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
L_5774C1:
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_5774E6;
    goto L_5774C7;
L_5774C7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x5774D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5774D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    if ((f.zf || f.sf != f.of)) goto L_5774C1;
    goto L_5774E6;
L_5774E6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(esi);
L_5774F2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    goto L_577500;
L_577500:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    edi = (uint32_t)(sub32(edi, edx, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_577525;
    goto L_57750C;
L_57750C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x577516u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x577518u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_577500;
    goto L_57751F;
L_57751F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
L_577525:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_577593;
    goto L_577535;
L_577535:
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(edi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_577578;
    goto L_577545;
L_577545:
    ebx = (uint32_t)(esi);
    edx = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
L_577551:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(ebx + edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_577551;
    goto L_577566;
L_577566:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
L_577578:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_577480;
    goto L_577586;
L_577586:
    ebx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ebx);
    goto L_577480;
L_577593:
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(ebx, edi, &f);
    if (!f.cf) goto L_5775CB;
    goto L_577599;
L_577599:
    esp = (uint32_t)((uint32_t)(esp));
L_5775A0:
    edi = (uint32_t)(sub32(edi, edx, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_5775CB;
    goto L_5775A6;
L_5775A6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x5775B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFF00u)); esp -= 4; M32(esp) = 0x5775BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5775A0;
    goto L_5775C7;
L_5775C7:
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_5775FA;
    goto L_5775CB;
L_5775CB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
L_5775D1:
    edi = (uint32_t)(sub32(edi, edx, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFEFCu)), &f);
    if ((f.cf || f.zf)) goto L_5775F4;
    goto L_5775DB;
L_5775DB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x5775E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x5775E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5775D1;
    goto L_5775F4;
L_5775F4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
L_5775FA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF08u)));
    eax = (uint32_t)(edi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_57764B;
    goto L_577612;
L_577612:
    (void)sub32(ebx, edi, &f);
    if (!f.cf) goto L_57762E;
    goto L_577616;
L_577616:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF0Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF84u)) = (uint32_t)(edi);
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
L_57762E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    (void)sub32(esi, edx, &f);
    if (!f.cf) goto L_577684;
    goto L_577638;
L_577638:
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(ecx);
    goto L_5773B5;
L_57764B:
    (void)sub32(esi, edx, &f);
    if (!f.cf) goto L_577667;
    goto L_57764F;
L_57764F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF0Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + eax*4 + 0xFFFFFF84u)) = (uint32_t)(edx);
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
L_577667:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_57768C;
    goto L_577677;
L_577677:
    edx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    goto L_5773AF;
L_577684:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF00u)));
    goto L_577692;
L_57768C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
L_577692:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
    if (f.sf) goto L_5776B9;
    goto L_5776A3;
L_5776A3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF0Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF84u)));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)(ecx);
    goto L_5773AF;
L_5776B9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5776BA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x5776C6u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5776D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5776D0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57776F;
    goto L_5776DD;
L_5776DD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (!f.zf) goto L_5776FC;
    goto L_5776F1;
L_5776F1:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_57777F;
    goto L_5776FA;
L_5776FA:
    goto L_577723;
L_5776FC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_577736;
    goto L_57770B;
L_57770B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57773E;
    goto L_57770F;
L_57770F:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_5776FC;
    goto L_577717;
L_577717:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_57777F;
    goto L_57771E;
L_57771E:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_577736;
    goto L_577723;
L_577723:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_577768;
    goto L_577731;
L_577731:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_577723;
    goto L_577736;
L_577736:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57773E:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_57775C;
    goto L_577746;
L_577746:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5777EC;
    goto L_577754;
L_577754:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_577746;
    goto L_57775C;
L_57775C:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_5777D7;
    goto L_577763;
L_577763:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
L_577768:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_577763;
    goto L_57776D;
L_57776D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57776F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_577775:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57771E;
    goto L_57777F;
L_57777F:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_577775;
    goto L_577799;
L_577799:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_5777C9;
    goto L_57779D;
L_57779D:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_5777BF;
    goto L_5777A1;
L_5777A1:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_5777B5;
    goto L_5777A9;
L_5777A9:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_577775;
    goto L_5777B1;
L_5777B1:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_5777CD;
L_5777B5:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_5777CD;
L_5777BF:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_5777CD;
L_5777C9:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_5777CD:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5777E3;
    goto L_5777D7;
L_5777D7:
    eax = (uint32_t)(logic32(0, &f));
L_5777D9:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5777D9;
    goto L_5777E3;
L_5777E3:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (!f.zf) goto L_577763;
    goto L_5777EC;
L_5777EC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5777F4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5777F4:
    esp -= 4; M32(esp) = 0x5777F9u; SPILL(); f_57AC7A(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(eax + 0x18u)) * (int32_t)(uint32_t)0x343FDu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x269EC3u, &f));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFu), &f));
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_577815(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577815:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x57781Fu; SPILL(); f_57AC7A(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_577830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577830:
    (void)sub32(TL32((uint32_t)(0x7E17E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_580C0C;
    goto L_57783D;
L_57783D:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp + 0x4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7F80u), &f));
    (void)sub32(eax, (uint32_t)0x1F80u, &f);
    if (!f.zf) goto L_577864;
    goto L_577855;
L_577855:
    M16((uint32_t)(esp)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
L_577864:
    esp = (uint32_t)((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_580C0C;
    goto L_57786E;
L_57786E:
    goto L_577870;
L_577870:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u)); c->xmm[0].q[1] = 0;
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5A7D60u)));
    c->xmm[3] = c->xmm[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[0].q[0] <<= 1; c->xmm[0].q[1] <<= 1;
    c->xmm[0].q[0] >>= 53; c->xmm[0].q[1] >>= 53;
    c->xmm[3].q[0] >>= 52; c->xmm[3].q[1] >>= 52;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5A7D70u))); c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] -= s_.u[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] >> n_; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    edx = (uint32_t)(c->xmm[3].u[0]);
    (void)sub32(eax, (uint32_t)0x3FFu, &f);
    if ((f.sf != f.of)) goto L_5778E2;
    goto L_5778C4;
L_5778C4:
    (void)sub32(eax, (uint32_t)0x432u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5778EB;
    goto L_5778CB;
L_5778CB:
    M64((uint32_t)(ecx)) = c->xmm[1].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[1].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[6].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_5778E2:
    M64((uint32_t)(ecx)) = c->xmm[4].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_5778EB:
    (void)sub32(eax, (uint32_t)0x7FFu, &f);
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u)); c->xmm[0].q[1] = 0;
    if (f.zf) goto L_577909;
    goto L_5778F8;
L_5778F8:
    M64((uint32_t)(ecx)) = c->xmm[0].q[0];
    (void)sub32(edx, (uint32_t)0x800u, &f);
    fpush(c, 0.0);
    if ((f.sf != f.of)) goto L_577908;
    goto L_577906;
L_577906:
    ST(0) = -ST(0);
L_577908:
    esp += 4; SPILL(); return;
L_577909:
    c->xmm[1] = c->xmm[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[0].d[0];
    M64((uint32_t)(ecx)) = c->xmm[0].q[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5A7D50u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5A7D80u))); for (int k_ = 0; k_ < 2; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ == b_)) ? ~0ull : 0; } }
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x3EFu);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_577948;
    goto L_57793D;
L_57793D:
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_577948:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x577970u; SPILL(); f_580D11(c); RELOAD();
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
L_580C0C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580C20u; SPILL(); f_5817DA(c); RELOAD();
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x659670u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580C33u; SPILL(); f_5817DA(c); RELOAD();
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xEu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)0x7FF0u);
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_580CC6;
    goto L_580C4B;
L_580C4B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(0x5A9558u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x580C61u; SPILL(); f_5816F3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_580CA0;
    goto L_580C67;
L_580C67:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_580C7B;
    goto L_580C6C;
L_580C6C:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_580CA0;
    goto L_580C71;
L_580C71:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(esi)) = ST(0);
    goto L_580D0A;
L_580C7B:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esi)) = ST(0);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, 0.0);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x580C91u; SPILL(); f_586459(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x580C9Bu; SPILL(); f_5817DA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_580D07;
L_580CA0:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x633B10u)));
    ST(0) = ST(0) + ST(1);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF64((uint32_t)(esi)) = ST(0);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580CC1u; SPILL(); f_580F5D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    goto L_580D0A;
L_580CC6:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x580CD1u; SPILL(); f_586527(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    MF64((uint32_t)(eax)) = ST(0);
    ST(0) = MF64((uint32_t)(ebp + 0x8u)) - ST(0);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0);
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_580CFE;
    goto L_580CEC;
L_580CEC:
    eax = (uint32_t)(((uint16_t)esi));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFFEu), (uint16_t)(logic16((uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFFEu)) | ((uint16_t)eax)), &f)));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
L_580CFE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580D05u; SPILL(); f_5817DA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_580D07:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
L_580D0A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57786F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57786F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)(edx >> 8)), &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)c->mm[0]);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x5A7D60u)));
    c->xmm[3] = c->xmm[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[0].q[0] <<= 1; c->xmm[0].q[1] <<= 1;
    c->xmm[0].q[0] >>= 53; c->xmm[0].q[1] >>= 53;
    c->xmm[3].q[0] >>= 52; c->xmm[3].q[1] >>= 52;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5A7D70u))); c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] -= s_.u[k_]; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] >> n_; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    edx = (uint32_t)(c->xmm[3].u[0]);
    (void)sub32(eax, (uint32_t)0x3FFu, &f);
    if ((f.sf != f.of)) goto L_5778E2;
    goto L_5778C4;
L_5778C4:
    (void)sub32(eax, (uint32_t)0x432u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5778EB;
    goto L_5778CB;
L_5778CB:
    M64((uint32_t)(ecx)) = c->xmm[1].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[1].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[6].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_5778E2:
    M64((uint32_t)(ecx)) = c->xmm[4].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_5778EB:
    (void)sub32(eax, (uint32_t)0x7FFu, &f);
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u)); c->xmm[0].q[1] = 0;
    if (f.zf) goto L_577909;
    goto L_5778F8;
L_5778F8:
    M64((uint32_t)(ecx)) = c->xmm[0].q[0];
    (void)sub32(edx, (uint32_t)0x800u, &f);
    fpush(c, 0.0);
    if ((f.sf != f.of)) goto L_577908;
    goto L_577906;
L_577906:
    ST(0) = -ST(0);
L_577908:
    esp += 4; SPILL(); return;
L_577909:
    c->xmm[1] = c->xmm[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[0].d[0];
    M64((uint32_t)(ecx)) = c->xmm[0].q[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5A7D50u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5A7D80u))); for (int k_ = 0; k_ < 2; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ == b_)) ? ~0ull : 0; } }
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x3EFu);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_577948;
    goto L_57793D;
L_57793D:
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_577948:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x577970u; SPILL(); f_580D11(c); RELOAD();
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
}

void f_577978(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577978:
    esp -= 4; M32(esp) = 0x57797Du; SPILL(); f_58195F(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_577989;
    goto L_577981;
L_577981:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577988u; SPILL(); f_5819BA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_577989:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x6593C0u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5779B3;
    goto L_577992;
L_577992:
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577999u; SPILL(); f_587B0C(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5779A2;
    goto L_57799D;
L_57799D:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    SPILL(); rt_int3(c, 0x5779A0u); /* __fastfail */
L_5779A2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000015u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5779B0u; SPILL(); f_56B7F1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_5779B3:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5779BAu; SPILL(); f_579288(c); RELOAD();
    SPILL(); rt_int3(c, 0x5779BAu);
    { SPILL(); f_5779BB(c); return; }
}

void f_5779BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5779BB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x310u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5779DF;
    goto L_5779DB;
L_5779DB:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5779F4;
    goto L_5779DF;
L_5779DF:
    esp -= 4; M32(esp) = 0x5779E4u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5779EFu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_577A16;
L_5779F4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577A05u; SPILL(); f_577A31(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577A13u; SPILL(); f_56E0C6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_577A16:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_577A23;
    goto L_577A1E;
L_577A1E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
L_577A23:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x577A2Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_577A31(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577A31:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577A45u; SPILL(); f_56B1A3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_577A51;
    goto L_577A49;
L_577A49:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_577E1D;
L_577A51:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFBu));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    goto L_577A77;
L_577A70:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_577A77:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x577A86u; SPILL(); f_568516(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_577A70;
    goto L_577A8D;
L_577A8D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x308u, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Du, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_577AAE;
    goto L_577AA9;
L_577AA9:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_577AB8;
    goto L_577AAE;
L_577AAE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_577AB8:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x49u, &f);
    if (f.zf) goto L_577E0C;
    goto L_577AC1;
L_577AC1:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x69u, &f);
    if (f.zf) goto L_577E0C;
    goto L_577ACA;
L_577ACA:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x4Eu, &f);
    if (f.zf) goto L_577DFD;
    goto L_577AD3;
L_577AD3:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x6Eu, &f);
    if (f.zf) goto L_577DFD;
    goto L_577ADC;
L_577ADC:
    ebx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ebx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_577B1A;
    goto L_577AE6;
L_577AE6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)(((uint8_t)eax));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_577B09;
    goto L_577AF6;
L_577AF6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_577B09;
    goto L_577AFA;
L_577AFA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x577B04u; SPILL(); f_574C06(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    goto L_577B1A;
L_577B09:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
L_577B1A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ebx)) << 8);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    edi = (uint32_t)(eax);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_577B3D;
    goto L_577B2C;
L_577B2C:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
L_577B2E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if (f.zf) goto L_577B2E;
    goto L_577B3D;
L_577B3D:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x6u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x9u, &f));
L_577B4C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x30u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_577B5C;
    goto L_577B54;
L_577B54:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    goto L_577B7F;
L_577B5C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x61u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_577B6C;
    goto L_577B64;
L_577B64:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x57u, &f));
    goto L_577B7F;
L_577B6C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x41u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_577B7C;
    goto L_577B74;
L_577B74:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x37u, &f));
    goto L_577B7F;
L_577B7C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_577B7F:
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_577B9A;
    goto L_577B83;
L_577B83:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (f.zf) goto L_577B8D;
    goto L_577B8A;
L_577B8A:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
L_577B8D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_577B4C;
L_577B9A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) goto L_577C24;
    goto L_577BB1;
L_577BB1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.zf) goto L_577BD7;
    goto L_577BC0;
L_577BC0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_577BD7;
    goto L_577BC5;
L_577BC5:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
L_577BC7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if (f.zf) goto L_577BC7;
    goto L_577BD7;
L_577BD7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x30u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_577BE7;
    goto L_577BDF;
L_577BDF:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    goto L_577C0A;
L_577BE7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x61u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_577BF7;
    goto L_577BEF;
L_577BEF:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x57u, &f));
    goto L_577C0A;
L_577BF7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x41u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_577C07;
    goto L_577BFF;
L_577BFF:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x37u, &f));
    goto L_577C0A;
L_577C07:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_577C0A:
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_577C24;
    goto L_577C0E;
L_577C0E:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (f.zf) goto L_577C18;
    goto L_577C15;
L_577C15:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
L_577C18:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_577BD7;
L_577C24:
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)(ecx >> 8))), &f);
    if (!f.zf) goto L_577C4C;
    goto L_577C28;
L_577C28:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x577C30u; SPILL(); f_578063(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_577DD9;
    goto L_577C38;
L_577C38:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFBu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    goto L_577E1C;
L_577C4C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFBu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x577C56u; SPILL(); f_574C06(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x45u, &f);
    if (f.zf) goto L_577C80;
    goto L_577C6C;
L_577C6C:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x50u, &f);
    if (f.zf) goto L_577C7B;
    goto L_577C71;
L_577C71:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x65u, &f);
    if (f.zf) goto L_577C80;
    goto L_577C76;
L_577C76:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x70u, &f);
    if (!f.zf) goto L_577C87;
    goto L_577C7B;
L_577C7B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    goto L_577C87;
L_577C80:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
L_577C87:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_577D87;
    goto L_577C8F;
L_577C8F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Du, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(f.zf) << 8);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_577CA9;
    goto L_577CA4;
L_577CA4:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_577CB1;
    goto L_577CA9;
L_577CA9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_577CB1:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_577CC9;
    goto L_577CB8;
L_577CB8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_577CBA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if (f.zf) goto L_577CBA;
    goto L_577CC9;
L_577CC9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x30u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_577CD9;
    goto L_577CD1;
L_577CD1:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    goto L_577CFC;
L_577CD9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x61u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_577CE9;
    goto L_577CE1;
L_577CE1:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x57u, &f));
    goto L_577CFC;
L_577CE9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x41u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_577CF9;
    goto L_577CF1;
L_577CF1:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x37u, &f));
    goto L_577CFC;
L_577CF9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_577CFC:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_577D21;
    goto L_577D01;
L_577D01:
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0xAu; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_577D1C;
    goto L_577D10;
L_577D10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_577CC9;
L_577D1C:
    ebx = (uint32_t)((uint32_t)0x1451u);
L_577D21:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x30u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_577D31;
    goto L_577D29;
L_577D29:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    goto L_577D54;
L_577D31:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x61u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_577D41;
    goto L_577D39;
L_577D39:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x57u, &f));
    goto L_577D54;
L_577D41:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x41u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_577D51;
    goto L_577D49;
L_577D49:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x37u, &f));
    goto L_577D54;
L_577D51:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_577D54:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_577D65;
    goto L_577D59;
L_577D59:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_577D21;
L_577D65:
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)(ecx >> 8))), &f);
    if (f.zf) goto L_577D6B;
    goto L_577D69;
L_577D69:
    ebx = (uint32_t)(neg32(ebx, &f));
L_577D6B:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_577D87;
    goto L_577D6F;
L_577D6F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x577D77u; SPILL(); f_578063(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_577DD9;
    goto L_577D7B;
L_577D7B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_577D87:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFBu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x577D91u; SPILL(); f_574C06(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_577DF8;
    goto L_577D98;
L_577D98:
    (void)sub8(TL8((uint32_t)(edi + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_577DA3;
    goto L_577D9E;
L_577D9E:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub32(edi, edx, &f);
    if (!f.zf) goto L_577D98;
    goto L_577DA3;
L_577DA3:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_577DF8;
    goto L_577DA7;
L_577DA7:
    (void)sub32(ebx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_577DD5;
    goto L_577DAF;
L_577DAF:
    esi = (uint32_t)((uint32_t)0xFFFFEBB0u);
    (void)sub32(ebx, esi, &f);
    if ((f.sf != f.of)) goto L_577DE1;
    goto L_577DB8;
L_577DB8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF4u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, (uint32_t)0x1450u, &f);
    if ((f.zf || f.sf != f.of)) goto L_577DDD;
    goto L_577DD5;
L_577DD5:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_577DFA;
L_577DD9:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_577DFA;
L_577DDD:
    (void)sub32(ebx, esi, &f);
    if ((f.sf == f.of)) goto L_577DE5;
    goto L_577DE1;
L_577DE1:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_577DFA;
L_577DE5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(sub32(edi, edx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    goto L_577E1C;
L_577DF8:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_577DFA:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_577E1C;
L_577DFD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFBu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577E0Au; SPILL(); f_577ED0(c); RELOAD();
    goto L_577E19;
L_577E0C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFBu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577E19u; SPILL(); f_577E23(c); RELOAD();
L_577E19:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_577E1C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_577E1D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_577E23(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577E23:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_577E44:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x5A7D90u)), &f);
    if (f.zf) goto L_577E56;
    goto L_577E4E;
L_577E4E:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x5A7D94u)), &f);
    if (!f.zf) goto L_577EAC;
    goto L_577E56;
L_577E56:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)edx)));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_577E44;
    goto L_577E65;
L_577E65:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x577E6Du; SPILL(); f_574C06(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
L_577E79:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x5A7D98u)), &f);
    if (f.zf) goto L_577E8B;
    goto L_577E83;
L_577E83:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x5A7DA0u)), &f);
    if (!f.zf) goto L_577EB8;
    goto L_577E8B;
L_577E8B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(edi, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_577E79;
    goto L_577E9A;
L_577E9A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x577EA2u; SPILL(); f_574C06(c); RELOAD();
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_577EA4:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_577EA5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_577EAC:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x577EB4u; SPILL(); f_578063(c); RELOAD();
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_577EA4;
L_577EB8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x577EC0u; SPILL(); f_578063(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)((uint32_t)(ecx*4 + 0x3u));
    goto L_577EA5;
}

void f_577ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577ED0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_577EEE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x5A7DA8u)), &f);
    if (f.zf) goto L_577F00;
    goto L_577EF8;
L_577EF8:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0x5A7DACu)), &f);
    if (!f.zf) goto L_577F42;
    goto L_577F00;
L_577F00:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_577EEE;
    goto L_577F0F;
L_577F0F:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x577F17u; SPILL(); f_574C06(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x28u, &f);
    if (f.zf) goto L_577F52;
    goto L_577F28;
L_577F28:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x577F30u; SPILL(); f_578063(c); RELOAD();
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    goto L_577FE5;
L_577F42:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x577F4Au; SPILL(); f_578063(c); RELOAD();
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_577FE5;
L_577F52:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esp -= 4; M32(esp) = 0x577F63u; SPILL(); f_578027(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_577F6D;
    goto L_577F69;
L_577F69:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    goto L_577F7C;
L_577F6D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577F74u; SPILL(); f_577FEB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_577F8C;
    goto L_577F7A;
L_577F7A:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
L_577F7C:
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577F88u; SPILL(); f_574C06(c); RELOAD();
    eax = (uint32_t)(ebx);
    goto L_577FE4;
L_577F8C:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x29u, &f);
    if (f.zf) goto L_577FE1;
    goto L_577F91;
L_577F91:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_577FC5;
    goto L_577F97;
L_577F97:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFD0u));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_577FB7;
    goto L_577FA2;
L_577FA2:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Fu));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((f.cf || f.zf)) goto L_577FB7;
    goto L_577FAA;
L_577FAA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((f.cf || f.zf)) goto L_577FB7;
    goto L_577FB2;
L_577FB2:
    (void)sub32(ecx, (uint32_t)0x5Fu, &f);
    if (!f.zf) goto L_577FCA;
    goto L_577FB7;
L_577FB7:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x29u, &f);
    if (!f.zf) goto L_577F91;
    goto L_577FC5;
L_577FC5:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x29u, &f);
    if (f.zf) goto L_577FE1;
    goto L_577FCA;
L_577FCA:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x577FD2u; SPILL(); f_578063(c); RELOAD();
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    goto L_577FE4;
L_577FE1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_577FE4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_577FE5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_577FEB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_577FEB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(ebx);
L_577FFD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x5A7DC0u)), &f);
    if (f.zf) goto L_57800F;
    goto L_578007;
L_578007:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x5A7DC4u)), &f);
    if (!f.zf) goto L_578020;
    goto L_57800F;
L_57800F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_577FFD;
    goto L_57801E;
L_57801E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_578020:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578027(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578027:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(ebx);
L_578039:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x5A7DB0u)), &f);
    if (f.zf) goto L_57804B;
    goto L_578043;
L_578043:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x5A7DB8u)), &f);
    if (!f.zf) goto L_57805C;
    goto L_57804B;
L_57804B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_578039;
    goto L_57805A;
L_57805A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_57805C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578063(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578063:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578076u; SPILL(); f_574C06(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_578089(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578089:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
L_578093:
    (void)sub32(ecx, TL32((uint32_t)(eax*8 + 0x5A7DC8u)), &f);
    if (f.zf) goto L_5780C3;
    goto L_57809C;
L_57809C:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (f.cf) goto L_578093;
    goto L_5780A2;
L_5780A2:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFEDu));
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.cf && !f.zf)) goto L_5780AF;
    goto L_5780AA;
L_5780AA:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5780AF:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFF44u));
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ecx, eax, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5780C3:
    eax = (uint32_t)(TL32((uint32_t)(eax*8 + 0x5A7DCCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5780CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5780CC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5780D7u; SPILL(); f_5780EF(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x5780E2u; SPILL(); f_578089(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5780EAu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5780EF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5780EF:
    esp -= 4; M32(esp) = 0x5780F4u; SPILL(); f_57ACFE(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5780FE;
    goto L_5780F8;
L_5780F8:
    eax = (uint32_t)((uint32_t)0x6593C8u);
    esp += 4; SPILL(); return;
L_5780FE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    esp += 4; SPILL(); return;
}

void f_578102(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578102:
    esp -= 4; M32(esp) = 0x578107u; SPILL(); f_57ACFE(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_578111;
    goto L_57810B;
L_57810B:
    eax = (uint32_t)((uint32_t)0x6593C4u);
    esp += 4; SPILL(); return;
L_578111:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_578115(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578115:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_578198;
    goto L_578123;
L_578123:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_578141;
    goto L_57812A;
L_57812A:
    esp -= 4; M32(esp) = 0x57812Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57813Au; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578141:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57812A;
    goto L_578148;
L_578148:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_578153:
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (f.cf) goto L_578169;
    goto L_57815C;
L_57815C:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_578169;
    goto L_578161;
L_578161:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    esi = (uint32_t)(((uint16_t)eax));
    goto L_57816B;
L_578169:
    esi = (uint32_t)(eax);
L_57816B:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (f.cf) goto L_57817E;
    goto L_578173;
L_578173:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_57817E;
    goto L_578178;
L_578178:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    eax = (uint32_t)(((uint16_t)eax));
L_57817E:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_57818B;
    goto L_578186;
L_578186:
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_578153;
    goto L_57818B;
L_57818B:
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578198:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5781A5u; SPILL(); f_5781AA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5781AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5781AA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5781BFu; SPILL(); f_56842F(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5781CD;
    goto L_5781C6;
L_5781C6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5781E7;
    goto L_5781CD;
L_5781CD:
    esp -= 4; M32(esp) = 0x5781D2u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5781DDu; SPILL(); f_56B9BB(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_578272;
L_5781E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0xA8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_578236;
    goto L_5781F4;
L_5781F4:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x5Au; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_5781FC:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_578212;
    goto L_578205;
L_578205:
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((!f.cf && !f.zf)) goto L_578212;
    goto L_57820A;
L_57820A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    edi = (uint32_t)(((uint16_t)eax));
    goto L_578214;
L_578212:
    edi = (uint32_t)(eax);
L_578214:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_578227;
    goto L_57821C;
L_57821C:
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((!f.cf && !f.zf)) goto L_578227;
    goto L_578221;
L_578221:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    eax = (uint32_t)(((uint16_t)eax));
L_578227:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_578269;
    goto L_57822F;
L_57822F:
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_5781FC;
    goto L_578234;
L_578234:
    goto L_578269;
L_578236:
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578243u; SPILL(); f_581BC2(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ebx = (uint32_t)((uint32_t)(ebx + 0x2u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578256u; SPILL(); f_581BC2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)((uint32_t)(esi + 0x2u));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_578269;
    goto L_578264;
L_578264:
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_578236;
    goto L_578269;
L_578269:
    edx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(sub32(edx, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_578272:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_578284;
    goto L_57827A;
L_57827A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_578284:
    eax = (uint32_t)(edx);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57828A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57828A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57829Cu; SPILL(); f_5782A1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5782A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5782A1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5782B7u; SPILL(); f_56842F(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5782C5;
    goto L_5782BE;
L_5782BE:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_5782DA;
    goto L_5782C5;
L_5782C5:
    esp -= 4; M32(esp) = 0x5782CAu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5782D5u; SPILL(); f_56B9BB(c); RELOAD();
    goto L_57841A;
L_5782DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), esi, &f);
    if (!f.zf) goto L_5782F9;
    goto L_5782E4;
L_5782E4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5782EFu; SPILL(); f_579F7C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(eax);
    goto L_578427;
L_5782F9:
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x19u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_57836D;
    goto L_57830A;
L_57830A:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_578314;
    goto L_57830F;
L_57830F:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    goto L_578382;
L_578314:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x21Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578339u; SPILL(); f_57A8BD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_578347;
    goto L_578341;
L_578341:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_578367;
L_578347:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_57840F;
    goto L_578350;
L_578350:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)0x100u);
    edx = (uint32_t)(((uint8_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)edx));
L_578367:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_57837F;
L_57836D:
    eax = (uint32_t)(((uint16_t)edx));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x19u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_578382;
    goto L_578377;
L_578377:
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x119u)));
L_57837F:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_578382:
    edx = (uint32_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + ecx + 0x19u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_5783EB;
    goto L_57838D;
L_57838D:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_578396;
    goto L_578392;
L_578392:
    edx = (uint32_t)(esi);
    goto L_5783FC;
L_578396:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x21Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5783BBu; SPILL(); f_57A8BD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5783C9;
    goto L_5783C3;
L_5783C3:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_5783E5;
L_5783C9:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_57840F;
    goto L_5783CE;
L_5783CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)0x100u);
    edx = (uint32_t)(((uint8_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    edx = (uint32_t)(((uint16_t)edx));
L_5783E5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_5783FC;
L_5783EB:
    eax = (uint32_t)(edx);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x19u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_5783FC;
    goto L_5783F4;
L_5783F4:
    edx = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x119u)));
L_5783FC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_578421;
    goto L_578404;
L_578404:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5782F9;
    goto L_57840D;
L_57840D:
    goto L_578427;
L_57840F:
    esp -= 4; M32(esp) = 0x578414u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_57841A:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_578427;
L_578421:
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x2u), &f));
    esi = (uint32_t)(dec32(esi, &f));
L_578427:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_578437;
    goto L_57842D;
L_57842D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_578437:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578440:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x57844Au; SPILL(); f_57AC7A(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578459u; SPILL(); f_581C8B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57845E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57845E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578477u; SPILL(); f_573A43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578481u; SPILL(); f_57436B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578488(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578488:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5784A1u; SPILL(); f_573A43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5784ABu; SPILL(); f_574611(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5784B2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5784B2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5784CBu; SPILL(); f_573A43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5784D5u; SPILL(); f_573A5E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5784DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5784DC:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656F58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5784E8u; SPILL(); f_587FF0(c); RELOAD();
    esp -= 4; M32(esp) = 0x5784EDu; SPILL(); f_57AC7A(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_578512;
    goto L_5784F4;
L_5784F4:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x578500u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x578502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57850B;
L_57850B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_578512:
    esp -= 4; M32(esp) = 0x578517u; SPILL(); f_577978(c); RELOAD();
    SPILL(); rt_int3(c, 0x578517u);
    { SPILL(); f_578518(c); return; }
}

void f_578504(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578504:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_578508(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578508:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x578517u; SPILL(); f_577978(c); RELOAD();
    SPILL(); rt_int3(c, 0x578517u);
    { SPILL(); f_578518(c); return; }
}

void f_578518(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578518:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656F78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578524u; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578532u; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x57853Fu; SPILL(); f_578591(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x578550u; SPILL(); f_57855D(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x578557u; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_57855A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57855A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578567u; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57855D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57855D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578567u; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578569(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578569:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57858Du; SPILL(); f_578518(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578591(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578591:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5785A7u; SPILL(); f_57CBE9(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5785BFu; SPILL(); f_575AC9(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp -= 4; M32(esp) = 0x5785D2u; SPILL(); f_57CC9E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5785DF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5785DF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_578605;
    goto L_5785ED;
L_5785ED:
    esp -= 4; M32(esp) = 0x5785F2u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5785FDu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5786B6;
L_578605:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5785ED;
    goto L_57860C;
L_57860C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_578683;
    goto L_578618;
L_578618:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57861Eu; SPILL(); f_57BA66(c); RELOAD();
    edx = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)0x6594A0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_578644;
    goto L_57862B;
L_57862B:
    (void)sub32(edx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_578644;
    goto L_578630;
L_578630:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x660930u)), &f));
    goto L_578646;
L_578644:
    eax = (uint32_t)(esi);
L_578646:
    (void)sub8(TL8((uint32_t)(eax + 0x29u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_57866E;
    goto L_57864C;
L_57864C:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_578668;
    goto L_578651;
L_578651:
    (void)sub32(edx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_578668;
    goto L_578656;
L_578656:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x30u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0x660930u)), &f));
L_578668:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x2Du)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_578683;
    goto L_57866E;
L_57866E:
    esp -= 4; M32(esp) = 0x578673u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57867Eu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5786B5;
L_578683:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_578689:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_578689;
    goto L_578690;
L_578690:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x5786B3u; SPILL(); f_578569(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5786B5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5786B6:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5786BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5786BA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5786D9;
    goto L_5786C8;
L_5786C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5786D9;
    goto L_5786CF;
L_5786CF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_5786EE;
    goto L_5786D6;
L_5786D6:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
L_5786D9:
    esp -= 4; M32(esp) = 0x5786DEu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_5786E0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x5786E8u; SPILL(); f_56B9BB(c); RELOAD();
L_5786E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5786EE:
    edx = (uint32_t)(esi);
L_5786F0:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5786FB;
    goto L_5786F5;
L_5786F5:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5786F0;
    goto L_5786FB;
L_5786FB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5786D6;
    goto L_5786FF;
L_5786FF:
    edi = (uint32_t)(sub32(edi, edx, &f));
L_578701:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + edx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_578710;
    goto L_57870B;
L_57870B:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_578701;
    goto L_578710;
L_578710:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57871F;
    goto L_578714;
L_578714:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esp -= 4; M32(esp) = 0x57871Bu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_5786E0;
L_57871F:
    esi = (uint32_t)(logic32(0, &f));
    goto L_5786E8;
}

void f_578723(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578723:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_578751;
    goto L_57873D;
L_57873D:
    esp -= 4; M32(esp) = 0x578742u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_578744:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x57874Cu; SPILL(); f_56B9BB(c); RELOAD();
    goto L_578889;
L_578751:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57875Au; SPILL(); f_57BEE1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_578766;
    goto L_578761;
L_578761:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_57873D;
L_578766:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5787BC;
    goto L_578775;
L_578775:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x8u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57878Du; SPILL(); f_57A8BD(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_5787C8;
    goto L_578796;
L_578796:
    esp -= 4; M32(esp) = 0x57879Bu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    esp -= 4; M32(esp) = 0x5787A6u; SPILL(); f_578102(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_57888B;
L_5787AD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x61u, &f);
    if ((f.sf != f.of)) goto L_5787BB;
    goto L_5787B3;
L_5787B3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x7Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5787BB;
    goto L_5787B7;
L_5787B7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_5787BB:
    esi = (uint32_t)(inc32(esi, &f));
L_5787BC:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5787AD;
    goto L_5787C1;
L_5787C1:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57888B;
L_5787C8:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edi, &f);
    if (!f.cf) goto L_5787DB;
    goto L_5787CD;
L_5787CD:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x5787D4u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_578744;
L_5787DB:
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    (void)sub32(edi, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (f.zf) goto L_578828;
    goto L_5787E6;
L_5787E6:
    (void)sub32(edi, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_57880C;
    goto L_5787F3;
L_5787F3:
    (void)sub32(edi, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp -= 4; M32(esp) = 0x5787FEu; SPILL(); f_588050(c); RELOAD();
    ebx = (uint32_t)(esp);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57882C;
    goto L_578804;
L_578804:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0xCCCCu));
    goto L_578825;
L_57880C:
    (void)sub32(edi, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578818u; SPILL(); f_57A4C4(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57882C;
    goto L_57881F;
L_57881F:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0xDDDDu));
L_578825:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
L_578828:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_578840;
    goto L_57882C;
L_57882C:
    esp -= 4; M32(esp) = 0x578831u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x57883Cu; SPILL(); f_578102(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_578882;
L_578840:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xA8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578860u; SPILL(); f_57A8BD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_578878;
    goto L_578867;
L_578867:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578871u; SPILL(); f_57A430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(eax);
    goto L_578882;
L_578878:
    esp -= 4; M32(esp) = 0x57887Du; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_578882:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578888u; SPILL(); f_57889F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_578889:
    eax = (uint32_t)(esi);
L_57888B:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x57889Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578800:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57882C;
    goto L_578804;
L_578804:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0xCCCCu));
    goto L_578825;
L_578825:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_578840;
    goto L_57882C;
L_57882C:
    esp -= 4; M32(esp) = 0x578831u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x57883Cu; SPILL(); f_578102(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_578882;
L_578840:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xA8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578860u; SPILL(); f_57A8BD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_578878;
    goto L_578867;
L_578867:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578871u; SPILL(); f_57A430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(eax);
    goto L_578882;
L_578878:
    esp -= 4; M32(esp) = 0x57887Du; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_578882:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578888u; SPILL(); f_57889F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x57889Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57889F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57889F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5788BD;
    goto L_5788AB;
L_5788AB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xDDDDu, &f);
    if (!f.zf) goto L_5788BD;
    goto L_5788B6;
L_5788B6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5788BCu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5788BD:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5788BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5788BF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_578908;
    goto L_5788CD;
L_5788CD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5788E8;
    goto L_5788D4;
L_5788D4:
    esp -= 4; M32(esp) = 0x5788D9u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5788E4u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5788E8:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(eax);
    if (f.zf) goto L_57891A;
    goto L_5788EF;
L_5788EF:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x61u, &f);
    if ((f.sf != f.of)) goto L_578900;
    goto L_5788F6;
L_5788F6:
    (void)sub8(((uint8_t)edx), (uint8_t)0x7Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_578900;
    goto L_5788FB;
L_5788FB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
L_578900:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5788EF;
    goto L_578906;
L_578906:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578908:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578914u; SPILL(); f_57891C(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_57891A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57891C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57891C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x57892Fu; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57893Eu; SPILL(); f_578723(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_578951;
    goto L_578947;
L_578947:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_578951:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578955(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578955:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_578992;
    goto L_578965;
L_578965:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(sub32(edx, edi, &f));
L_57896A:
    eax = (uint32_t)(TL16((uint32_t)(edx + edi)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_57897E;
    goto L_578979;
L_578979:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57896A;
    goto L_57897E;
L_57897E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_578992;
    goto L_578982;
L_578982:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_578992;
    goto L_578987;
L_578987:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(adc32(ecx, ecx, &f));
    while (ecx) { M16(edi) = (uint16_t)eax; edi += (c->df ? -2 : 2); ecx--; }
L_578992:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578998(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578998:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5789EE;
    goto L_5789A7;
L_5789A7:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_5789C3;
    goto L_5789AC;
L_5789AC:
    esp -= 4; M32(esp) = 0x5789B1u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5789BCu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_578A01;
L_5789C3:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5789AC;
    goto L_5789C9;
L_5789C9:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), esi, &f);
    if ((f.cf || f.zf)) goto L_5789E7;
    goto L_5789D3;
L_5789D3:
    esp -= 4; M32(esp) = 0x5789D8u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5789E3u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_578A01;
L_5789E7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_581D70;
L_5789EE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5789FEu; SPILL(); f_578A04(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_578A01:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_581D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_581DCA;
    goto L_581D7D;
L_581D7D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_581D8C:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_581DBB;
    goto L_581D94;
L_581D94:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_581DBB;
    goto L_581D98;
L_581D98:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_581DA8;
    goto L_581DA2;
L_581DA2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_581DA8;
    goto L_581DA6;
L_581DA6:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_581DA8:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_581DB2;
    goto L_581DAC;
L_581DAC:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_581DB2;
    goto L_581DB0;
L_581DB0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_581DB2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_581DC1;
    goto L_581DB6;
L_581DB6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_581D8C;
    goto L_581DBB;
L_581DBB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_581DCA;
    goto L_581DC1;
L_581DC1:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_581DCA;
    goto L_581DC8;
L_581DC8:
    ecx = (uint32_t)(neg32(ecx, &f));
L_581DCA:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_578A04(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578A04:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_578AB5;
    goto L_578A16;
L_578A16:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x578A24u; SPILL(); f_56842F(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_578A3E;
    goto L_578A30;
L_578A30:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_578A3E;
    goto L_578A37;
L_578A37:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_578A50;
    goto L_578A3E;
L_578A3E:
    esp -= 4; M32(esp) = 0x578A43u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x578A4Eu; SPILL(); f_56B9BB(c); RELOAD();
    goto L_578A9E;
L_578A50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0xA8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_578A6B;
    goto L_578A5C;
L_578A5C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578A64u; SPILL(); f_581D70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(eax);
    goto L_578A9E;
L_578A6B:
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_578A6D:
    eax = (uint32_t)(TL8((uint32_t)(edi + ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578A7Bu; SPILL(); f_568549(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578A8Au; SPILL(); f_568549(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x1u, &f));
    if (f.zf) goto L_578A9C;
    goto L_578A94;
L_578A94:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_578A9C;
    goto L_578A98;
L_578A98:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_578A6D;
    goto L_578A9C;
L_578A9C:
    esi = (uint32_t)(sub32(esi, eax, &f));
L_578A9E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_578AAE;
    goto L_578AA4;
L_578AA4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_578AAE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_578AB7;
L_578AB5:
    eax = (uint32_t)(logic32(0, &f));
L_578AB7:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578ABB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578ABB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x1u, &f)));
    if (!f.sf) goto L_578AD6;
    goto L_578AC9;
L_578AC9:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578AD2u; SPILL(); f_5801AA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578AD6:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(edx), (uint32_t)(inc32(TL32((uint32_t)(edx)), &f)));
    eax = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578AE4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578AE4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    edi = (uint32_t)(ebx);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    eax = (uint32_t)(TL32((uint32_t)(0x6607E0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    goto L_578B10;
L_578B0F:
    esi = (uint32_t)(inc32(esi, &f));
L_578B10:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_578B0F;
    goto L_578B15;
L_578B15:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x61u, &f);
    if (f.zf) goto L_578B3C;
    goto L_578B1D;
L_578B1D:
    (void)sub8(((uint8_t)eax), (uint8_t)0x72u, &f);
    if (f.zf) goto L_578B31;
    goto L_578B21;
L_578B21:
    (void)sub8(((uint8_t)eax), (uint8_t)0x77u, &f);
    if (!f.zf) goto L_578CFD;
    goto L_578B29;
L_578B29:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x301u));
    goto L_578B42;
L_578B31:
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x1u));
    goto L_578B49;
L_578B3C:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x109u));
L_578B42:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2u));
L_578B49:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ecx));
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_578B5C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_578C47;
    goto L_578B66;
L_578B66:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_578BE0;
    goto L_578B6E;
L_578B6E:
    if (f.zf) goto L_578BCD;
    goto L_578B70;
L_578B70:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_578C31;
    goto L_578B79;
L_578B79:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xBu, &f));
    if (f.zf) goto L_578BC0;
    goto L_578B7E;
L_578B7E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_578BB7;
    goto L_578B83;
L_578B83:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    if (f.zf) goto L_578BAF;
    goto L_578B88;
L_578B88:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xAu, &f));
    if (f.zf) goto L_578BA2;
    goto L_578B8D;
L_578B8D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (!f.zf) goto L_578CFD;
    goto L_578B96;
L_578B96:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_578BBC;
    goto L_578B9D;
L_578B9D:
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) | (uint32_t)0x10u), &f)));
    goto L_578BD7;
L_578BA2:
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) | (uint32_t)0x80u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_578C31;
L_578BAF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578BB5u; SPILL(); f_578D16(c); RELOAD();
    goto L_578C2B;
L_578BB7:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)(ecx >> 8)));
L_578BBC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_578C34;
L_578BC0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578BCAu; SPILL(); f_578DB4(c); RELOAD();
L_578BCA:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_578C2B;
L_578BCD:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_578BBC;
    goto L_578BD4;
L_578BD4:
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) | (uint32_t)0x20u), &f)));
L_578BD7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)edx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_578C34;
L_578BE0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x54u, &f));
    if (f.zf) goto L_578C25;
    goto L_578BE5;
L_578BE5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xEu, &f));
    if (f.zf) goto L_578C1D;
    goto L_578BEA;
L_578BEA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_578C11;
    goto L_578BEF;
L_578BEF:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xBu, &f));
    if (f.zf) goto L_578C05;
    goto L_578BF4;
L_578BF4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (!f.zf) goto L_578CFD;
    goto L_578BFD;
L_578BFD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578C03u; SPILL(); f_578DE9(c); RELOAD();
    goto L_578C2B;
L_578C05:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFDu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578C0Fu; SPILL(); f_578D92(c); RELOAD();
    goto L_578BCA;
L_578C11:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFDu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578C1Bu; SPILL(); f_578D70(c); RELOAD();
    goto L_578BCA;
L_578C1D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578C23u; SPILL(); f_578D50(c); RELOAD();
    goto L_578C2B;
L_578C25:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578C2Bu; SPILL(); f_578D31(c); RELOAD();
L_578C2B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
L_578C31:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
L_578C34:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_578B5C;
    goto L_578C45;
L_578C45:
    goto L_578C4A;
L_578C47:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu))) << 8);
L_578C4A:
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)(ecx >> 8))), &f);
    if (f.zf) goto L_578C4F;
    goto L_578C4E;
L_578C4E:
    esi = (uint32_t)(inc32(esi, &f));
L_578C4F:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_578C4E;
    goto L_578C54;
L_578C54:
    (void)logic8((uint8_t)(((uint8_t)(ecx >> 8)) & ((uint8_t)(ecx >> 8))), &f);
    if (!f.zf) goto L_578C6A;
    goto L_578C58;
L_578C58:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_578CFD;
    goto L_578C61;
L_578C61:
    TS8((uint32_t)(ebx + 0x8u), (uint8_t)((uint8_t)0x1u));
    goto L_578D0D;
L_578C6A:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A7F30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578C77u; SPILL(); f_576520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_578CFD;
    goto L_578C7E;
L_578C7E:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_578C87;
L_578C86:
    esi = (uint32_t)(inc32(esi, &f));
L_578C87:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)eax), &f);
    if (f.zf) goto L_578C86;
    goto L_578C8B;
L_578C8B:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Du, &f);
    if (!f.zf) goto L_578CFD;
    goto L_578C90;
L_578C90:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)eax), &f);
    if (f.zf) goto L_578C90;
    goto L_578C95;
L_578C95:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A7F34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578CA2u; SPILL(); f_578998(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_578CB4;
    goto L_578CA9;
L_578CA9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x5u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) | (uint32_t)0x40000u), &f)));
    goto L_578CF3;
L_578CB4:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A7F3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578CC1u; SPILL(); f_578998(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_578CD3;
    goto L_578CC8;
L_578CC8:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) | (uint32_t)0x20000u), &f)));
    goto L_578CF3;
L_578CD3:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A7F44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578CE0u; SPILL(); f_578998(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_578CFD;
    goto L_578CE7;
L_578CE7:
    esi = (uint32_t)(add32(esi, (uint32_t)0x7u, &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) | (uint32_t)0x10000u), &f)));
    goto L_578CF3;
L_578CF2:
    esi = (uint32_t)(inc32(esi, &f));
L_578CF3:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_578CF2;
    goto L_578CF8;
L_578CF8:
    goto L_578C58;
L_578CFD:
    esp -= 4; M32(esp) = 0x578D02u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x578D0Du; SPILL(); f_56B9BB(c); RELOAD();
L_578D0D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578D16(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578D16:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_578D28;
    goto L_578D24;
L_578D24:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578D28:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578D31(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578D31:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0x1000u);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_578D48;
    goto L_578D44;
L_578D44:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578D48:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578D50:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & (uint32_t)0xC000u), &f);
    if (f.zf) goto L_578D65;
    goto L_578D61;
L_578D61:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578D65:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8000u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578D70:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_578D81;
    goto L_578D7D;
L_578D7D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578D81:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) | (uint32_t)0x800u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578D92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578D92:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_578DA3;
    goto L_578D9F;
L_578D9F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578DA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0xFFFFF7FFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578DB4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578DB4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_578DC5;
    goto L_578DC1;
L_578DC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578DC5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_578DC1;
    goto L_578DD1;
L_578DD1:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578DE9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578DE9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & (uint32_t)0xC000u), &f);
    if (f.zf) goto L_578DFE;
    goto L_578DFA;
L_578DFA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_578DFE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4000u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578E09(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578E09:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_578E1F;
    goto L_578E1D;
L_578E1D:
    TS32((uint32_t)(edi), (uint32_t)(esi));
L_578E1F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_578E37;
    goto L_578E23;
L_578E23:
    esp -= 4; M32(esp) = 0x578E28u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x578E33u; SPILL(); f_56B9BB(c); RELOAD();
    fpush(c, 0.0);
    goto L_578E8E;
L_578E37:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x578E42u; SPILL(); f_56842F(c); RELOAD();
    fpush(c, 0.0);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x578E57u; SPILL(); f_573A43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578E63u; SPILL(); f_5779BB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_578E70;
    goto L_578E6B;
L_578E6B:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_578E7B;
    goto L_578E70;
L_578E70:
    esp -= 4; M32(esp) = 0x578E75u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
L_578E7B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    if (f.zf) goto L_578E8E;
    goto L_578E84;
L_578E84:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_578E8E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578E94(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578E94:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578EA6u; SPILL(); f_578E09(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_578EAE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_578EAE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x578EC5u; SPILL(); f_57ACFE(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_579012;
    goto L_578ECF;
L_578ECF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + 0x90u));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_578EEF;
    goto L_578EE1;
L_578EE1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_578EE4:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_578EF1;
    goto L_578EE8;
L_578EE8:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_578EE4;
    goto L_578EEF;
L_578EEF:
    ecx = (uint32_t)(ebx);
L_578EF1:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_578EFC;
    goto L_578EF5;
L_578EF5:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_578F03;
    goto L_578EFC;
L_578EFC:
    eax = (uint32_t)(logic32(0, &f));
    goto L_579010;
L_578F03:
    (void)sub32(edi, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_578F13;
    goto L_578F08;
L_578F08:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_579010;
L_578F13:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_57900D;
    goto L_578F1C;
L_578F1C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x8u, &f);
    if (!f.zf) goto L_578FF6;
    goto L_578F32;
L_578F32:
    eax = (uint32_t)((uint32_t)(edx + 0x24u));
    edx = (uint32_t)((uint32_t)(eax + 0x6Cu));
    goto L_578F40;
L_578F3A:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
L_578F40:
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_578F3A;
    goto L_578F44;
L_578F44:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)0xC0000091u);
    (void)sub32(TL32((uint32_t)(ecx)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_578F9F;
    goto L_578F50;
L_578F50:
    if (f.zf) goto L_578F96;
    goto L_578F52;
L_578F52:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC000008Du, &f);
    if (f.zf) goto L_578F8D;
    goto L_578F5A;
L_578F5A:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC000008Eu, &f);
    if (f.zf) goto L_578F84;
    goto L_578F62;
L_578F62:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC000008Fu, &f);
    if (f.zf) goto L_578F7B;
    goto L_578F6A;
L_578F6A:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC0000090u, &f);
    if (!f.zf) goto L_578FE1;
    goto L_578F72;
L_578F72:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x81u));
    goto L_578FE1;
L_578F7B:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x86u));
    goto L_578FE1;
L_578F84:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x83u));
    goto L_578FE1;
L_578F8D:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x82u));
    goto L_578FE1;
L_578F96:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x84u));
    goto L_578FE1;
L_578F9F:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC0000092u, &f);
    if (f.zf) goto L_578FDA;
    goto L_578FA7;
L_578FA7:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC0000093u, &f);
    if (f.zf) goto L_578FD1;
    goto L_578FAF;
L_578FAF:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC00002B4u, &f);
    if (f.zf) goto L_578FC8;
    goto L_578FB7;
L_578FB7:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC00002B5u, &f);
    if (!f.zf) goto L_578FE1;
    goto L_578FBF;
L_578FBF:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x8Du));
    goto L_578FE1;
L_578FC8:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x8Eu));
    goto L_578FE1;
L_578FD1:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x85u));
    goto L_578FE1;
L_578FDA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x8Au));
L_578FE1:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x578FEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x578FF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    goto L_579006;
L_578FF6:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x579004u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x579006u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_579006:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_57900D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_579010:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_579012:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57901Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579021(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579021:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6592CCu))), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579040:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xE06D7363u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579053(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579053:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656F98u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57905Fu; SPILL(); f_587FF0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_579078;
    goto L_579066;
L_579066:
    esp -= 4; M32(esp) = 0x57906Bu; SPILL(); f_5791AD(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_579078;
    goto L_57906F;
L_57906F:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579077u; SPILL(); f_5791F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_579078:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57907Fu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    (void)sub8(TL8((uint32_t)(0x660590u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_57912A;
    goto L_579091;
L_579091:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x660588u);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_5790E5;
    goto L_5790A9;
L_5790A9:
    ebx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x66058Cu)));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_5790DE;
    goto L_5790C9;
L_5790C9:
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    ebx = (uint32_t)(ror32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x5790DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5790DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5790DE:
    { uint32_t v_ = 0x6607B4u; esp -= 4; M32(esp) = v_; }
    goto L_5790EF;
L_5790E5:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5790F5;
    goto L_5790EA;
L_5790EA:
    { uint32_t v_ = 0x6607C0u; esp -= 4; M32(esp) = v_; }
L_5790EF:
    esp -= 4; M32(esp) = 0x5790F4u; SPILL(); f_579D66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5790F5:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57910E;
    goto L_5790FD;
L_5790FD:
    { uint32_t v_ = 0x5A649Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A648Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57910Cu; SPILL(); f_57A0FC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57910E:
    { uint32_t v_ = 0x5A64A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A64A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57911Du; SPILL(); f_57A0FC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57912A;
    goto L_579123;
L_579123:
    TS8((uint32_t)(0x660590u), (uint8_t)((uint8_t)0x1u));
L_57912A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x579136u; SPILL(); f_57915D(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_579166;
    goto L_57913A;
L_57913A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579142u; SPILL(); f_57916C(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57914Eu; SPILL(); f_579040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
L_579166:
    esp -= 4; M32(esp) = 0x57916Bu; SPILL(); f_588039(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_579142(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579142:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57914Eu; SPILL(); f_579040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_579152(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579152:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x57915Au; SPILL(); f_5784DC(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579164u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57915A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57915A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579164u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57915D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57915D:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579164u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57916C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57916C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x579176u; SPILL(); f_57F1B1(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57919A;
    goto L_57917A;
L_57917A:
    eax = (uint32_t)(M32((uint32_t)(0x30u + c->fs_base)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57919A;
    goto L_57918A;
L_57918A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6144u)); esp -= 4; M32(esp) = 0x579193u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61DCu)); esp -= 4; M32(esp) = 0x57919Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57919A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5791A2u; SPILL(); f_5791F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6098u)); esp -= 4; M32(esp) = 0x5791ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_5791AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5791AD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61CCu)); esp -= 4; M32(esp) = 0x5791B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_5791BE;
    goto L_5791BB;
L_5791BB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_5791BE:
    eax = (uint32_t)((uint32_t)0x5A4Du);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_5791BB;
    goto L_5791C8;
L_5791C8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x4550u, &f);
    if (!f.zf) goto L_5791BB;
    goto L_5791D5;
L_5791D5:
    ecx = (uint32_t)((uint32_t)0x10Bu);
    (void)sub16(TL16((uint32_t)(eax + 0x18u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_5791BB;
    goto L_5791E0;
L_5791E0:
    (void)sub32(TL32((uint32_t)(eax + 0x74u)), (uint32_t)0xEu, &f);
    if ((f.cf || f.zf)) goto L_5791BB;
    goto L_5791E6;
L_5791E6:
    (void)sub32(TL32((uint32_t)(eax + 0xE8u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_5791F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5791F1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A7FECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6180u)); esp -= 4; M32(esp) = 0x579217u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57923E;
    goto L_57921B;
L_57921B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A8004u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A613Cu)); esp -= 4; M32(esp) = 0x57922Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57923D;
    goto L_579230;
L_579230:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57923Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57923Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57923D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57923E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57924D;
    goto L_579244;
L_579244:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61A0u)); esp -= 4; M32(esp) = 0x57924Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57924D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x579257u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57925B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57925B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x66058Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57926A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57926A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579275u; SPILL(); f_579053(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_579279(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579279:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579284u; SPILL(); f_579053(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_579288(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579288:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579299u; SPILL(); f_579053(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57929E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_57929E;
L_5784DC:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656F58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5784E8u; SPILL(); f_587FF0(c); RELOAD();
    esp -= 4; M32(esp) = 0x5784EDu; SPILL(); f_57AC7A(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_578512;
    goto L_5784F4;
L_5784F4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x578500u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x578502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57850B;
L_57850B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
L_578512:
    esp -= 4; M32(esp) = 0x578517u; SPILL(); f_577978(c); RELOAD();
    SPILL(); rt_int3(c, 0x578517u);
    { SPILL(); f_578518(c); return; }
L_57929E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6592CCu))), &f));
    (void)sub32(TL32((uint32_t)(0x66058Cu)), eax, &f);
    if (!f.zf) goto L_5784DC;
    goto L_5792C6;
L_5792C6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5792CEu; SPILL(); f_579021(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x66058Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5792D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5792D6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5792E7u; SPILL(); f_579053(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57940B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57940B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57943B;
    goto L_579433;
L_579433:
    TS32((uint32_t)(esi), (uint32_t)(edx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
L_57943B:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x9u);
L_579449:
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_57944C:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_57945B;
    goto L_579451;
L_579451:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_579475;
L_57945B:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_57946A;
    goto L_579461;
L_579461:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_57946A:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_579494;
    goto L_579475;
L_579475:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_579449;
    goto L_579479;
L_579479:
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_579488;
    goto L_57947F;
L_57947F:
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    if (!f.zf) goto L_57944C;
    goto L_579488;
L_579488:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_579497;
    goto L_57948C;
L_57948C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    goto L_579497;
L_579494:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
L_579497:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
L_57949F:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_579582;
    goto L_5794A8;
L_5794A8:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_5794B7;
    goto L_5794B1;
L_5794B1:
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.zf) goto L_5794BC;
    goto L_5794B7;
L_5794B7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_5794A8;
L_5794BC:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_579582;
    goto L_5794C7;
L_5794C7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5794D3;
    goto L_5794CB;
L_5794CB:
    TS32((uint32_t)(esi), (uint32_t)(edx));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
L_5794D3:
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5794DA:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(ebx);
    goto L_5794E9;
L_5794E5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_5794E9:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_5794E5;
    goto L_5794EE;
L_5794EE:
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)esi), &f);
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_579531;
    goto L_5794F9;
L_5794F9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57951D;
    goto L_5794FD;
L_5794FD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_579513;
    goto L_579502;
L_579502:
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)esi), &f);
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_579513;
    goto L_57950E;
L_57950E:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_57951D;
L_579513:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(f.zf);
L_57951D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    goto L_579531;
L_579524:
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_57952F;
    goto L_579529;
L_579529:
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)esi)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_57952F:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_579531:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_579524;
    goto L_579535;
L_579535:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_579567;
    goto L_57953D;
L_57953D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_57954E;
    goto L_579542;
L_579542:
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_579567;
    goto L_579548;
L_579548:
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_579567;
    goto L_57954E;
L_57954E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (f.zf) goto L_57955F;
    goto L_579553;
L_579553:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_57955D;
    goto L_579557;
L_579557:
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_57955D:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
L_57955F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    goto L_5794DA;
L_579567:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_579579;
    goto L_579571;
L_579571:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_579579:
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_57949F;
L_579582:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_579588;
    goto L_579586;
L_579586:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_579588:
    TS32((uint32_t)(ebx), (uint32_t)(inc32(TL32((uint32_t)(ebx)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579591(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579591:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0x3FFFFFFFu, &f);
    if (f.cf) goto L_5795A6;
    goto L_5795A2;
L_5795A2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_5795E3;
L_5795A6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_5795C5;
    goto L_5795B8;
L_5795B8:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x10u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, esi, &f));
    (void)sub32(edi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_5795C9;
    goto L_5795C5;
L_5795C5:
    eax = (uint32_t)(logic32(0, &f));
    goto L_5795E2;
L_5795C9:
    eax = (uint32_t)((uint32_t)(ecx + esi));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5795D4u; SPILL(); f_57A512(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5795DDu; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(esi);
L_5795E2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_5795E3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5795E6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5795E6;
L_5792EC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_579317;
    goto L_5792FB;
L_5792FB:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_579317;
    goto L_579301;
L_579301:
    esp -= 4; M32(esp) = 0x579306u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x579310u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_579406;
L_579317:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x660598u);
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6094u)); esp -= 4; M32(esp) = 0x57932Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(0x660D18u)));
    TS32((uint32_t)(0x660D1Cu), (uint32_t)(esi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_579342;
    goto L_57933D;
L_57933D:
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_579344;
    goto L_579342;
L_579342:
    ebx = (uint32_t)(esi);
L_579344:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57935Au; SPILL(); f_57940B(c); RELOAD();
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579367u; SPILL(); f_579591(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57937C;
    goto L_579370;
L_579370:
    esp -= 4; M32(esp) = 0x579375u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    goto L_5793AD;
L_57937C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579392u; SPILL(); f_57940B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5793B1;
    goto L_57939B;
L_57939B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x660D08u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    esi = (uint32_t)(edi);
    TS32((uint32_t)(0x660D10u), (uint32_t)(eax));
L_5793AD:
    ebx = (uint32_t)(edi);
    goto L_5793FB;
L_5793B1:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5793BEu; SPILL(); f_5822EB(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5793CB;
    goto L_5793C6;
L_5793C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_5793F1;
L_5793CB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(edx)), edi, &f);
    if (f.zf) goto L_5793DE;
    goto L_5793D6;
L_5793D6:
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (!f.zf) goto L_5793D6;
    goto L_5793DE;
L_5793DE:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(0x660D08u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    ebx = (uint32_t)(edi);
    TS32((uint32_t)(0x660D10u), (uint32_t)(edx));
L_5793F1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5793F7u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_5793FB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579401u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_579406:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5795E6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_5792EC;
}

void f_579620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579620:
    (void)sub32(TL32((uint32_t)(0x6607A4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57962C;
    goto L_579629;
L_579629:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_57962C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579633u; SPILL(); f_5827D0(c); RELOAD();
    esp -= 4; M32(esp) = 0x579638u; SPILL(); f_582BB6(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_579643;
    goto L_57963E;
L_57963E:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_57966D;
L_579643:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579649u; SPILL(); f_5796CD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_579653;
    goto L_57964E;
L_57964E:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_579665;
L_579653:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x6607A4u);
    TS32((uint32_t)(0x6607B0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x579663u; SPILL(); f_56B7C0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
L_579665:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57966Cu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57966D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579673u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5796CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5796CD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    goto L_5796FA;
L_5796E2:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Du, &f);
    if (f.zf) goto L_5796E7;
    goto L_5796E6;
L_5796E6:
    edx = (uint32_t)(inc32(edx, &f));
L_5796E7:
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_5796EC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5796EC;
    goto L_5796F3;
L_5796F3:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
L_5796FA:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5796E2;
    goto L_5796FE;
L_5796FE:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579709u; SPILL(); f_57A512(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57977E;
    goto L_579711;
L_579711:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_579768;
L_579716:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_57971B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57971B;
    goto L_579722;
L_579722:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x3Du, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (f.zf) goto L_579766;
    goto L_57972F;
L_57972F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579737u; SPILL(); f_57A512(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57976F;
    goto L_57973F;
L_57973F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579749u; SPILL(); f_57A430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_579791;
    goto L_579750;
L_579750:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x579762u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_579766:
    edi = (uint32_t)(add32(edi, eax, &f));
L_579768:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_579716;
    goto L_57976D;
L_57976D:
    goto L_579780;
L_57976F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579775u; SPILL(); f_579898(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57977Cu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57977E:
    ebx = (uint32_t)(logic32(0, &f));
L_579780:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579787u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_579791:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57979Du; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x57979Du);
    { SPILL(); f_57979E(c); return; }
}

void f_57979E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57979E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    esi = (uint32_t)(ebx);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5797EB;
    goto L_5797BC;
L_5797BC:
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5797BF:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_5797C5;
    goto L_5797C4;
L_5797C4:
    edx = (uint32_t)(inc32(edx, &f));
L_5797C5:
    ecx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ecx + 0x2u));
L_5797CA:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (!f.zf) goto L_5797CA;
    goto L_5797D6;
L_5797D6:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    esi = (uint32_t)((uint32_t)(esi + ecx*2));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5797BF;
    goto L_5797E8;
L_5797E8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5797EB:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5797F6u; SPILL(); f_57A512(c); RELOAD();
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_579879;
    goto L_579800;
L_579800:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    goto L_579862;
L_579805:
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(ecx + 0x2u));
L_57980A:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_57980A;
    goto L_579815;
L_579815:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_57985F;
    goto L_579827;
L_579827:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57982Fu; SPILL(); f_57A512(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_579869;
    goto L_579837;
L_579837:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579841u; SPILL(); f_582B1B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57988B;
    goto L_579848;
L_579848:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x57985Bu; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57985F:
    ebx = (uint32_t)((uint32_t)(ebx + eax*2));
L_579862:
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_579805;
    goto L_579867;
L_579867:
    goto L_57987B;
L_579869:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57986Fu; SPILL(); f_579898(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579877u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_579879:
    edi = (uint32_t)(esi);
L_57987B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579881u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57988B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579897u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x579897u);
    { SPILL(); f_579898(c); return; }
}

void f_579898(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579898:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5798C4;
    goto L_5798A5;
L_5798A5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    goto L_5798B8;
L_5798AC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5798B2u; SPILL(); f_57A48A(c); RELOAD();
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5798B8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5798AC;
    goto L_5798BC;
L_5798BC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5798C2u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_5798C4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5798C7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5798C7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x6607A8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_5798D9;
    goto L_5798D4;
L_5798D4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5798D9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    goto L_579930;
L_5798DF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A618Cu)); esp -= 4; M32(esp) = 0x5798EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_579941;
    goto L_5798F5;
L_5798F5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5798FDu; SPILL(); f_57A512(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57993A;
    goto L_579905;
L_579905:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A618Cu)); esp -= 4; M32(esp) = 0x579919u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57993A;
    goto L_57991D;
L_57991D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579924u; SPILL(); f_582FC9(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57992Au; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_579930:
    (void)sub32(TL32((uint32_t)(edi)), ebx, &f);
    if (!f.zf) goto L_5798DF;
    goto L_579934;
L_579934:
    eax = (uint32_t)(logic32(0, &f));
L_579936:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57993A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579940u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_579941:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_579936;
}

void f_579946(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579946:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x4u));
    goto L_579970;
L_57995F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x579969u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = 0x57996Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_579970:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_57995F;
    goto L_579974;
L_579974:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x579980u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_579986(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579986:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, TL32((uint32_t)(0x6607B0u)), &f);
    if (f.zf) goto L_57999F;
    goto L_579998;
L_579998:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57999Eu; SPILL(); f_579898(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57999F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5799A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5799A1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, TL32((uint32_t)(0x6607ACu)), &f);
    if (f.zf) goto L_5799BA;
    goto L_5799B3;
L_5799B3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5799B9u; SPILL(); f_579898(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5799BA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5799BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5799BC;
L_5795F1:
    eax = (uint32_t)(TL32((uint32_t)(0x6607A4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57961F;
    goto L_5795FA;
L_5795FA:
    (void)sub32(TL32((uint32_t)(0x6607A8u)), eax, &f);
    if (!f.zf) goto L_579605;
    goto L_579602;
L_579602:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_579605:
    esp -= 4; M32(esp) = 0x57960Au; SPILL(); f_579620(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_579602;
    goto L_57960E;
L_57960E:
    esp -= 4; M32(esp) = 0x579613u; SPILL(); f_5798C7(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(0x6607A4u))), &f));
L_57961F:
    esp += 4; SPILL(); return;
L_5799BC:
    goto L_5795F1;
}

void f_5799C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5799C1:
    { uint32_t v_ = 0x579986u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x6607A4u);
    esp -= 4; M32(esp) = 0x5799D0u; SPILL(); f_579946(c); RELOAD();
    { uint32_t v_ = 0x5799A1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x6607A8u);
    esp -= 4; M32(esp) = 0x5799DFu; SPILL(); f_579946(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x6607B0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5799EAu; SPILL(); f_579898(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x6607ACu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5799F5u; SPILL(); f_579898(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5799F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5799F8;
L_579679:
    (void)sub32(TL32((uint32_t)(0x6607A8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_579685;
    goto L_579682;
L_579682:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_579685:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57968Cu; SPILL(); f_582C39(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_579697;
    goto L_579692;
L_579692:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5796C1;
L_579697:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57969Du; SPILL(); f_57979E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5796A7;
    goto L_5796A2;
L_5796A2:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5796B9;
L_5796A7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x6607A8u);
    TS32((uint32_t)(0x6607ACu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5796B7u; SPILL(); f_56B7C0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
L_5796B9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5796C0u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5796C1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5796C7u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5799F8:
    goto L_579679;
}

void f_5799FD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5799FD:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656FC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579A09u; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579A17u; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x579A24u; SPILL(); f_579C0F(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x579A35u; SPILL(); f_579A42(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x579A3Cu; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_579A3F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579A3F:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579A4Cu; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579A42(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579A42:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579A4Cu; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579A4E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579A4E:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656FE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579A5Au; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579A68u; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x579A75u; SPILL(); f_579AEF(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x579A86u; SPILL(); f_579A93(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x579A8Du; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_579A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579A90:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579A9Du; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579A93(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579A93:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579A9Du; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579A9F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579A9F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579AC3u; SPILL(); f_579A4E(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579AC7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579AC7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579AEBu; SPILL(); f_5799FD(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579AEF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579AEF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_579B17;
    goto L_579B0F;
L_579B0F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_579C00;
L_579B17:
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(edx);
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ edx), &f));
    edi = (uint32_t)(ror32(edi, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(ror32(ebx, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_579BFC;
    goto L_579B3E;
L_579B3E:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_579BFC;
    goto L_579B47;
L_579B47:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
L_579B4D:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_579B50:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
L_579B58:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_579BBF;
    goto L_579B5F;
L_579B5F:
    (void)sub32(TL32((uint32_t)(ebx)), eax, &f);
    if (f.zf) goto L_579B58;
    goto L_579B63;
L_579B63:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ edx), &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x579B76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x579B78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ror32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ((uint8_t)ecx), &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.zf) goto L_579BB3;
    goto L_579BA8;
L_579BA8:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.zf) goto L_579B50;
    goto L_579BB0;
L_579BB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_579BB3:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    ebx = (uint32_t)(eax);
    goto L_579B4D;
L_579BBF:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_579BD1;
    goto L_579BC4;
L_579BC4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579BCAu; SPILL(); f_57A48A(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_579BD1:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)(ror32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ TL32((uint32_t)(0x6592CCu))), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_579BFC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_579C00:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x579C0Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579C0F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579C0F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_579C2D;
    goto L_579C25;
L_579C25:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_579D4B;
L_579C2D:
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ eax), &f));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ eax), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    edi = (uint32_t)(ror32(edi, ((uint8_t)ecx), &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    ebx = (uint32_t)(ror32(ebx, ((uint8_t)ecx), &f));
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_579D09;
    goto L_579C55;
L_579C55:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)0x200u);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_579C65;
    goto L_579C63;
L_579C63:
    eax = (uint32_t)(esi);
L_579C65:
    edi = (uint32_t)((uint32_t)(eax + esi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_579C6F;
    goto L_579C6C;
L_579C6C:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_579C6F:
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_579C90;
    goto L_579C73;
L_579C73:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579C7Cu; SPILL(); f_582FD4(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x579C86u; SPILL(); f_57A48A(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_579CB8;
    goto L_579C90;
L_579C90:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579C9Cu; SPILL(); f_582FD4(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x579CA6u; SPILL(); f_57A48A(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_579CB8;
    goto L_579CB0;
L_579CB0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_579D49;
L_579CB8:
    eax = (uint32_t)((uint32_t)(ecx + esi*4));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ecx + edi*4));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6592CCu))), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(esi, edi, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    if (f.zf) goto L_579D09;
    goto L_579CF9;
L_579CF9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32(0, &f));
L_579CFE:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_579CFE;
    goto L_579D09;
L_579D09:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579D16u; SPILL(); f_579021(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x579D1Eu; SPILL(); f_566003(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579D30u; SPILL(); f_566003(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x579D3Du; SPILL(); f_566003(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
L_579D49:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_579D4B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579D50:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6607B4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579D62u; SPILL(); f_579DC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579D66(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579D66:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579D7Du; SPILL(); f_579A9F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579D83(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579D83:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_579D95;
    goto L_579D90;
L_579D90:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_579DBD;
L_579D95:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_579DBB;
    goto L_579D9C;
L_579D9C:
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6592CCu))), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_579DBB:
    eax = (uint32_t)(logic32(0, &f));
L_579DBD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579DC0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579DDEu; SPILL(); f_579AC7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579DE4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579DE4:
    { uint32_t v_ = 0x6593D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x6607E4u);
    esp -= 4; M32(esp) = 0x579DF3u; SPILL(); f_56B7C0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_579DF6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579DF6:
    { uint32_t v_ = 0x6607B4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579E00u; SPILL(); f_579D83(c); RELOAD();
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x6607C0u);
    esp -= 4; M32(esp) = 0x579E0Cu; SPILL(); f_579D83(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_579E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579E10:
    esp -= 4; M32(esp) = 0x579E15u; SPILL(); f_5799C1(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_579E18(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579E18:
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0x6592CCu))), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579E36u; SPILL(); f_56B92C(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579E3Cu; SPILL(); f_583137(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579E42u; SPILL(); f_581976(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579E48u; SPILL(); f_57A044(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579E4Eu; SPILL(); f_57925B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579E55(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579E55:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579E5Cu; SPILL(); f_567640(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579E5E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579E5E:
    eax = (uint32_t)(TL32((uint32_t)(0x659BA0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    if (!f.zf) goto L_579E88;
    goto L_579E6D;
L_579E6D:
    eax = (uint32_t)(TL32((uint32_t)(0x659BA0u)));
    esi = (uint32_t)((uint32_t)0x659980u);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_579E88;
    goto L_579E7B;
L_579E7B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579E81u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x659BA0u), (uint32_t)(esi));
L_579E88:
    { uint32_t v_ = TL32((uint32_t)(0x660928u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579E93u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x66092Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x660928u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x579EA6u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x660D0Cu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x66092Cu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x579EB7u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x660D10u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x660D0Cu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x579EC8u; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x660D10u), (uint32_t)(esi));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579ED5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579ED5:
    { uint32_t v_ = 0x5A8090u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A8018u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579EE4u; SPILL(); f_583067(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579EE7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579EE7:
    { uint32_t v_ = 0x5A8090u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A8018u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579EF6u; SPILL(); f_5830EA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579EF9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579EF9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_579F06:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_579F15;
    goto L_579F12;
L_579F12:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_579F15:
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFBFu));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_579F24;
    goto L_579F21;
L_579F21:
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
L_579F24:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_579F2C;
    goto L_579F28;
L_579F28:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_579F06;
    goto L_579F2C;
L_579F2C:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579F34(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_579F34;
L_579EF9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_579F06:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_579F15;
    goto L_579F12;
L_579F12:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_579F15:
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFBFu));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_579F24;
    goto L_579F21;
L_579F21:
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
L_579F24:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_579F2C;
    goto L_579F28;
L_579F28:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_579F06;
    goto L_579F2C;
L_579F2C:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_579F34:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_579F6A;
    goto L_579F42;
L_579F42:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_579F5E;
    goto L_579F47;
L_579F47:
    esp -= 4; M32(esp) = 0x579F4Cu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x579F57u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_579F5E:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_579F47;
    goto L_579F64;
L_579F64:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_579EF9;
L_579F6A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579F77u; SPILL(); f_579F7C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_579F7C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_579F7C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579F92u; SPILL(); f_56842F(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_579FA0;
    goto L_579F99;
L_579F99:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_579FB7;
    goto L_579FA0;
L_579FA0:
    esp -= 4; M32(esp) = 0x579FA5u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x579FB0u; SPILL(); f_56B9BB(c); RELOAD();
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_579FFD;
L_579FB7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0xA8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_579FD0;
    goto L_579FC3;
L_579FC3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579FCAu; SPILL(); f_579EF9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    goto L_579FFD;
L_579FD0:
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_579FD2:
    eax = (uint32_t)(TL8((uint32_t)(edi + ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579FE0u; SPILL(); f_568549(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x579FEFu; SPILL(); f_568549(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_579FFB;
    goto L_579FF7;
L_579FF7:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_579FD2;
    goto L_579FFB;
L_579FFB:
    esi = (uint32_t)(sub32(esi, eax, &f));
L_579FFD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57A00D;
    goto L_57A003;
L_57A003:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57A00D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A016(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A016:
    eax = (uint32_t)(TL32((uint32_t)(0x6607CCu)));
    esp += 4; SPILL(); return;
}

void f_57A01C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A01C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x6607CCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A02B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A02B:
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6607D0u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_57A044(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A044:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x6607D0u);
    esp -= 4; M32(esp) = 0x57A056u; SPILL(); f_56B7C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A058(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A058:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0x6607D0u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57A084;
    goto L_57A080;
L_57A080:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57A092;
L_57A084:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57A08Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57A091u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57A092:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57A09Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A0A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A0A1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A0AEu; SPILL(); f_579021(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x6607D0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A0B6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A0B6:
    eax = (uint32_t)(TL32((uint32_t)(0x660D18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57A0C4;
    goto L_57A0BF;
L_57A0BF:
    eax = (uint32_t)((uint32_t)0x6607D4u);
L_57A0C4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57A0CA:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_57A0DB;
    goto L_57A0D2;
L_57A0D2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_57A0FA;
    goto L_57A0D7;
L_57A0D7:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_57A0F2;
    goto L_57A0DB;
L_57A0DB:
    (void)sub32(ecx, (uint32_t)0x22u, &f);
    if (!f.zf) goto L_57A0E5;
    goto L_57A0E0;
L_57A0E0:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
L_57A0E5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    goto L_57A0CA;
L_57A0EA:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_57A0FA;
    goto L_57A0EF;
L_57A0EF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_57A0F2:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_57A0EA;
    goto L_57A0FA;
L_57A0FA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A0FC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A0FC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    ebx = (uint32_t)(sbb32(ebx, ebx, &f));
    ebx = (uint32_t)(~ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    if (f.zf) goto L_57A147;
    goto L_57A12B;
L_57A12B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A13F;
    goto L_57A134;
L_57A134:
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57A13Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = 0x57A13Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57A13F:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_57A12B;
    goto L_57A147;
L_57A147:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57A154u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A158(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A158:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_57A186;
L_57A16F:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57A183;
    goto L_57A175;
L_57A175:
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57A17Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x57A17Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57A18D;
    goto L_57A183;
L_57A183:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_57A186:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_57A16F;
    goto L_57A18B;
L_57A18B:
    eax = (uint32_t)(logic32(0, &f));
L_57A18D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57A199u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A19D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A19D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57A1BE;
    goto L_57A1A9;
L_57A1A9:
    esp -= 4; M32(esp) = 0x57A1AEu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57A1B9u; SPILL(); f_56B9BB(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57A1BE:
    eax = (uint32_t)(TL32((uint32_t)(0x660D28u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A1C9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A1C9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_57A1FB;
    goto L_57A1D8;
L_57A1D8:
    (void)sub32(eax, (uint32_t)0x8000u, &f);
    if (f.zf) goto L_57A1FB;
    goto L_57A1DF;
L_57A1DF:
    (void)sub32(eax, (uint32_t)0x10000u, &f);
    if (f.zf) goto L_57A1FB;
    goto L_57A1E6;
L_57A1E6:
    esp -= 4; M32(esp) = 0x57A1EBu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57A1F6u; SPILL(); f_56B9BB(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57A1FB:
    ecx = (uint32_t)((uint32_t)0x660D28u);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A206(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A206:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edx + 0x28u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edx + 0x29u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_57A293;
    goto L_57A243;
L_57A243:
    (void)sub32(ecx, (uint32_t)0x8000u, &f);
    if (f.zf) goto L_57A28B;
    goto L_57A24B;
L_57A24B:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if (f.zf) goto L_57A277;
    goto L_57A253;
L_57A253:
    (void)sub32(ecx, (uint32_t)0x20000u, &f);
    if (f.zf) goto L_57A277;
    goto L_57A25B;
L_57A25B:
    (void)sub32(ecx, (uint32_t)0x40000u, &f);
    if (!f.zf) goto L_57A2A5;
    goto L_57A263;
L_57A263:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    TS8((uint32_t)(esi + edx + 0x28u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    TS8((uint32_t)(eax + edx + 0x29u), (uint8_t)((uint8_t)0x1u));
    goto L_57A2A5;
L_57A277:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    TS8((uint32_t)(esi + edx + 0x28u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    TS8((uint32_t)(eax + edx + 0x29u), (uint8_t)((uint8_t)0x2u));
    goto L_57A2A5;
L_57A28B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    TS8((uint32_t)(esi + edx + 0x28u), (uint8_t)(((uint8_t)eax)));
    goto L_57A2A5;
L_57A293:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    TS8((uint32_t)(esi + edx + 0x28u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    TS8((uint32_t)(ecx + edx + 0x29u), (uint8_t)((uint8_t)0x0u));
L_57A2A5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_57A2B2;
    goto L_57A2AB;
L_57A2AB:
    eax = (uint32_t)((uint32_t)0x8000u);
    goto L_57A2D0;
L_57A2B2:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_57A2BD;
    goto L_57A2B6;
L_57A2B6:
    eax = (uint32_t)((uint32_t)0x4000u);
    goto L_57A2D0;
L_57A2BD:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x30000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10000u, &f));
L_57A2D0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A2D7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A2D7:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x6607D8u);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    esp += 4; SPILL(); return;
}

void f_57A2E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A2E2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A2EEu; SPILL(); f_566760(c); RELOAD();
    esi = (uint32_t)((uint32_t)0x6593D8u);
    (void)sub32(TL32((uint32_t)(0x6607E4u)), esi, &f);
    if (f.zf) goto L_57A325;
    goto L_57A2FB;
L_57A2FB:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A302u; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6607E4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A312u; SPILL(); f_5838ED(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x6607E4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57A325u; SPILL(); f_57A32B(c); RELOAD();
L_57A325:
    esp -= 4; M32(esp) = 0x57A32Au; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_57A32B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A32B:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A332u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A334(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A334:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A33Fu; SPILL(); f_57AC7A(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x350u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57A38C;
    goto L_57A359;
L_57A359:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_57A393;
    goto L_57A35D;
L_57A35D:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_57A381;
    goto L_57A362;
L_57A362:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_57A37C;
    goto L_57A367;
L_57A367:
    esp -= 4; M32(esp) = 0x57A36Cu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57A377u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_57A393;
L_57A37C:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFDu), &f));
    goto L_57A384;
L_57A381:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
L_57A384:
    TS32((uint32_t)(esi + 0x350u), (uint32_t)(ecx));
    goto L_57A393;
L_57A38C:
    TS32((uint32_t)(0x659C00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x659C00u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_57A393:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A396(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A396:
    eax = (uint32_t)(TL32((uint32_t)(0x6607DCu)));
    esp += 4; SPILL(); return;
}

void f_57A39C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A39C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A3C2;
    goto L_57A3A8;
L_57A3A8:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_57A3C2;
    goto L_57A3AD;
L_57A3AD:
    esp -= 4; M32(esp) = 0x57A3B2u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57A3BDu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57A3C2:
    ecx = (uint32_t)((uint32_t)0x6607DCu);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A3CB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A3CB:
    eax = (uint32_t)((uint32_t)0x6607E0u);
    esp += 4; SPILL(); return;
}

void f_57A3D1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A3D1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFF7FFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0xFCF0FCE0u), &f);
    if (f.zf) goto L_57A413;
    goto L_57A3EF;
L_57A3EF:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57A400;
    goto L_57A3F3;
L_57A3F3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A3FCu; SPILL(); f_583AC6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_57A400:
    esp -= 4; M32(esp) = 0x57A405u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x57A40Fu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_57A42D;
L_57A413:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57A424;
    goto L_57A41B;
L_57A41B:
    esp -= 4; M32(esp) = 0x57A420u; SPILL(); f_583AC6(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_57A429;
L_57A424:
    esp -= 4; M32(esp) = 0x57A429u; SPILL(); f_583AC6(c); RELOAD();
L_57A429:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
L_57A42D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A430:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_57A44E;
    goto L_57A43D;
L_57A43D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57A44E;
    goto L_57A444;
L_57A444:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57A462;
    goto L_57A44B;
L_57A44B:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
L_57A44E:
    esp -= 4; M32(esp) = 0x57A453u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_57A455:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x57A45Du; SPILL(); f_56B9BB(c); RELOAD();
L_57A45D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57A462:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_57A467:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57A476;
    goto L_57A471;
L_57A471:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57A467;
    goto L_57A476;
L_57A476:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57A486;
    goto L_57A47B;
L_57A47B:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
    esp -= 4; M32(esp) = 0x57A482u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_57A455;
L_57A486:
    esi = (uint32_t)(logic32(0, &f));
    goto L_57A45D;
}

void f_57A48A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A48A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57A4C2;
    goto L_57A495;
L_57A495:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660D20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6088u)); esp -= 4; M32(esp) = 0x57A4A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57A4C2;
    goto L_57A4AA;
L_57A4AA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A4B0u; SPILL(); f_578102(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57A4B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A4BEu; SPILL(); f_578089(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57A4C2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A4C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A4C4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFE0u, &f);
    if ((!f.cf && !f.zf)) goto L_57A502;
    goto L_57A4D2;
L_57A4D2:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57A4ED;
    goto L_57A4D6;
L_57A4D6:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_57A4ED;
L_57A4D9:
    esp -= 4; M32(esp) = 0x57A4DEu; SPILL(); f_57A396(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A502;
    goto L_57A4E2;
L_57A4E2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A4E8u; SPILL(); f_58314B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A502;
    goto L_57A4ED;
L_57A4ED:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660D20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6084u)); esp -= 4; M32(esp) = 0x57A4FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A4D9;
    goto L_57A500;
L_57A500:
    goto L_57A50F;
L_57A502:
    esp -= 4; M32(esp) = 0x57A507u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
L_57A50F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A512(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A512:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57A52B;
    goto L_57A51F;
L_57A51F:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_57A55F;
    goto L_57A52B;
L_57A52B:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0xCu)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57A54A;
    goto L_57A533;
L_57A533:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_57A54A;
L_57A536:
    esp -= 4; M32(esp) = 0x57A53Bu; SPILL(); f_57A396(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A55F;
    goto L_57A53F;
L_57A53F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A545u; SPILL(); f_58314B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A55F;
    goto L_57A54A;
L_57A54A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660D20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6084u)); esp -= 4; M32(esp) = 0x57A559u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A536;
    goto L_57A55D;
L_57A55D:
    goto L_57A56C;
L_57A55F:
    esp -= 4; M32(esp) = 0x57A564u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
L_57A56C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A56F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A56F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A57Au; SPILL(); f_57AC7A(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A58Au; SPILL(); f_57ADC9(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A595(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A595:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x57A5A8u; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57A5CA;
    goto L_57A5C0;
L_57A5C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57A5CA:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A5CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A5CE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x57A5EFu; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((!f.cf && !f.zf)) goto L_57A604;
    goto L_57A5F9;
L_57A5F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    goto L_57A67E;
L_57A604:
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A619u; SPILL(); f_57A595(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A632;
    goto L_57A61F;
L_57A61F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57A63D;
L_57A632:
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
L_57A63D:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A660u; SPILL(); f_58348F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57A67A;
    goto L_57A667;
L_57A667:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_57A676;
    goto L_57A66C;
L_57A66C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57A676:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57A691;
L_57A67A:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFF4u)));
L_57A67E:
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xCu))), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57A691;
    goto L_57A687;
L_57A687:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57A691:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57A69Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A6A0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_57A6CF;
    goto L_57A6BB;
L_57A6BB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A6C4u; SPILL(); f_583E61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    if ((f.sf != f.of)) goto L_57A6CF;
    goto L_57A6CD;
L_57A6CD:
    esi = (uint32_t)(eax);
L_57A6CF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57A6E1;
    goto L_57A6D6;
L_57A6D6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(edi);
L_57A6E1:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x28u)), eax, &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x57A700u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A898;
    goto L_57A70B;
L_57A70B:
    edx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (f.zf) goto L_57A76B;
    goto L_57A719;
L_57A719:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_57A749;
    goto L_57A72C;
L_57A72C:
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp -= 4; M32(esp) = 0x57A737u; SPILL(); f_588050(c); RELOAD();
    ebx = (uint32_t)(esp);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57A88D;
    goto L_57A741;
L_57A741:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0xCCCCu));
    goto L_57A766;
L_57A749:
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A755u; SPILL(); f_57A4C4(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57A88D;
    goto L_57A760;
L_57A760:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0xDDDDu));
L_57A766:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    goto L_57A76D;
L_57A76B:
    ebx = (uint32_t)(logic32(0, &f));
L_57A76D:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57A88D;
    goto L_57A775;
L_57A775:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x57A786u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A88D;
    goto L_57A78E;
L_57A78E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A7A5u; SPILL(); f_57F00C(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57A88D;
    goto L_57A7AF;
L_57A7AF:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x400u), &f);
    if (f.zf) goto L_57A7F0;
    goto L_57A7B8;
L_57A7B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A88F;
    goto L_57A7C3;
L_57A7C3:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57A88D;
    goto L_57A7CB;
L_57A7CB:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A7E1u; SPILL(); f_57F00C(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57A88F;
    goto L_57A7EB;
L_57A7EB:
    goto L_57A88D;
L_57A7F0:
    edx = (uint32_t)((uint32_t)(esi + esi));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (f.zf) goto L_57A848;
    goto L_57A7FE;
L_57A7FE:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_57A82A;
    goto L_57A811;
L_57A811:
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp -= 4; M32(esp) = 0x57A81Cu; SPILL(); f_588050(c); RELOAD();
    edi = (uint32_t)(esp);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57A886;
    goto L_57A822;
L_57A822:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xCCCCu));
    goto L_57A843;
L_57A82A:
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A836u; SPILL(); f_57A4C4(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57A886;
    goto L_57A83D;
L_57A83D:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xDDDDu));
L_57A843:
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_57A84A;
L_57A848:
    edi = (uint32_t)(logic32(0, &f));
L_57A84A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57A886;
    goto L_57A84E;
L_57A84E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A865u; SPILL(); f_57F00C(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A886;
    goto L_57A869;
L_57A869:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), eax, &f);
    if (!f.zf) goto L_57A8AC;
    goto L_57A872;
L_57A872:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_57A874:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A618Cu)); esp -= 4; M32(esp) = 0x57A880u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57A8B4;
    goto L_57A886;
L_57A886:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A88Cu; SPILL(); f_57889F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57A88D:
    esi = (uint32_t)(logic32(0, &f));
L_57A88F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A895u; SPILL(); f_57889F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
L_57A898:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x57A8A8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57A8AC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    goto L_57A874;
L_57A8B4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A8BAu; SPILL(); f_57889F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57A88F;
}

void f_57A8BD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A8BD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x57A8D0u; SPILL(); f_56842F(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A8F1u; SPILL(); f_57A6A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57A904;
    goto L_57A8FA;
L_57A8FA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57A904:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A908(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A908:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657040u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A914u; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A91Eu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A936u; SPILL(); f_57AC2F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57A944u; SPILL(); f_57A94C(c); RELOAD();
    esp -= 4; M32(esp) = 0x57A949u; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_57A94C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A94C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A956u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A958(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A958:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657060u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A964u; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A96Eu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57A999;
    goto L_57A981;
L_57A981:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    if (!f.zf) goto L_57A999;
    goto L_57A98A;
L_57A98A:
    (void)sub32(ecx, (uint32_t)0x659980u, &f);
    if (f.zf) goto L_57A999;
    goto L_57A992;
L_57A992:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A998u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57A999:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57A9A5u; SPILL(); f_57A9AD(c); RELOAD();
    esp -= 4; M32(esp) = 0x57A9AAu; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_57A9AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A9AD:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A9B7u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57A9B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A9B9:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657080u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A9C5u; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A9CFu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A9E2u; SPILL(); f_57AC2F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57A9F0u; SPILL(); f_57A9F8(c); RELOAD();
    esp -= 4; M32(esp) = 0x57A9F5u; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_57A9F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57A9F8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AA02u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AA04(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AA04:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657020u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AA10u; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AA1Au; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57AA38u; SPILL(); f_57AA40(c); RELOAD();
    esp -= 4; M32(esp) = 0x57AA3Du; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_57AA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AA40:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AA4Au; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AA4C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AA4C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AA70u; SPILL(); f_57A958(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AA74(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AA74:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AA98u; SPILL(); f_57A908(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AA9C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AA9C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AAC0u; SPILL(); f_57A9B9(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AAC4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AAC4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AAE8u; SPILL(); f_57AA04(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AAEC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AAEC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = 0x43u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5A7F50u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x48u), (uint32_t)((uint32_t)0x659980u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + 0x6Cu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + 0x172u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x34Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x34Cu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AB47u; SPILL(); f_57AAC4(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AB5Eu; SPILL(); f_57AA74(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AB65(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AB65:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57AB82;
    goto L_57AB70;
L_57AB70:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AB78u; SPILL(); f_57AB86(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AB80u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57AB82:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57AB86(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AB86:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0x5A7F50u, &f);
    if (f.zf) goto L_57ABA3;
    goto L_57AB99;
L_57AB99:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AB9Fu; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57ABA3:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ABABu; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ABB6u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ABC1u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ABCCu; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ABD7u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ABE2u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ABEDu; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ABF8u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x360u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AC06u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AC17u; SPILL(); f_57AA4C(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AC28u; SPILL(); f_57AA9C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x34u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AC2F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AC2F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x4Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57AC66;
    goto L_57AC3E;
L_57AC3E:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AC46u; SPILL(); f_5837F5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, TL32((uint32_t)(0x6607E4u)), &f);
    if (f.zf) goto L_57AC66;
    goto L_57AC52;
L_57AC52:
    (void)sub32(eax, (uint32_t)0x6593D8u, &f);
    if (f.zf) goto L_57AC66;
    goto L_57AC59;
L_57AC59:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_57AC66;
    goto L_57AC5F;
L_57AC5F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AC65u; SPILL(); f_583629(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57AC66:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57AC78;
    goto L_57AC71;
L_57AC71:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AC77u; SPILL(); f_5835AC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57AC78:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AC7A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AC7A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57AC84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x6593D0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57AC9C;
    goto L_57AC90;
L_57AC90:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AC96u; SPILL(); f_57ED50(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57ACE5;
    goto L_57AC9C;
L_57AC9C:
    { uint32_t v_ = 0x364u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ACA8u; SPILL(); f_57A512(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57ACB9;
    goto L_57ACB0;
L_57ACB0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_57ACB1:
    esp -= 4; M32(esp) = 0x57ACB6u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57ACF1;
L_57ACB9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x6593D0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ACC5u; SPILL(); f_57EDA6(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57ACCC;
    goto L_57ACC9;
L_57ACC9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_57ACB1;
L_57ACCC:
    { uint32_t v_ = 0x6607E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ACD7u; SPILL(); f_57AAEC(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ACDEu; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57ACF1;
    goto L_57ACE5;
L_57ACE5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6194u)); esp -= 4; M32(esp) = 0x57ACECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57ACF1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6194u)); esp -= 4; M32(esp) = 0x57ACF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp -= 4; M32(esp) = 0x57ACFDu; SPILL(); f_577978(c); RELOAD();
    SPILL(); rt_int3(c, 0x57ACFDu);
    { SPILL(); f_57ACFE(c); return; }
}

void f_57ACFE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57ACFE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57AD09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6593D0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57AD23;
    goto L_57AD17;
L_57AD17:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AD1Du; SPILL(); f_57ED50(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57AD74;
    goto L_57AD23;
L_57AD23:
    { uint32_t v_ = 0x364u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AD2Fu; SPILL(); f_57A512(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57AD40;
    goto L_57AD37;
L_57AD37:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_57AD38:
    esp -= 4; M32(esp) = 0x57AD3Du; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57AD6B;
L_57AD40:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x6593D0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AD4Cu; SPILL(); f_57EDA6(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57AD53;
    goto L_57AD50;
L_57AD50:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_57AD38;
L_57AD53:
    { uint32_t v_ = 0x6607E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AD5Eu; SPILL(); f_57AAEC(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AD64u; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57AD74;
    goto L_57AD6B;
L_57AD6B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6194u)); esp -= 4; M32(esp) = 0x57AD72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57AD7D;
L_57AD74:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6194u)); esp -= 4; M32(esp) = 0x57AD7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(edi);
L_57AD7D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AD83(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AD83:
    { uint32_t v_ = 0x57AB65u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AD8Du; SPILL(); f_57ECA4(c); RELOAD();
    TS32((uint32_t)(0x6593D0u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_57AD9A;
    goto L_57AD97;
L_57AD97:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_57AD9A:
    esp -= 4; M32(esp) = 0x57AD9Fu; SPILL(); f_57ACFE(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57ADAC;
    goto L_57ADA3;
L_57ADA3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ADA9u; SPILL(); f_57ADAF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57AD97;
L_57ADAC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_57ADAF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57ADAF:
    eax = (uint32_t)(TL32((uint32_t)(0x6593D0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57ADC6;
    goto L_57ADB9;
L_57ADB9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ADBFu; SPILL(); f_57ECFA(c); RELOAD();
    TS32((uint32_t)(0x6593D0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x6593D0u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_57ADC6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_57ADC9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57ADC9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(0x6607E4u)), &f);
    if (f.zf) goto L_57ADF3;
    goto L_57ADDC;
L_57ADDC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x659C00u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & eax), &f);
    if (!f.zf) goto L_57ADF3;
    goto L_57ADEC;
L_57ADEC:
    esp -= 4; M32(esp) = 0x57ADF1u; SPILL(); f_583876(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_57ADF3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57ADF6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57ADF6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(0x659BA0u)), &f);
    if (f.zf) goto L_57AE20;
    goto L_57AE09;
L_57AE09:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x659C00u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & eax), &f);
    if (!f.zf) goto L_57AE20;
    goto L_57AE19;
L_57AE19:
    esp -= 4; M32(esp) = 0x57AE1Eu; SPILL(); f_5827EE(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_57AE20:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AE23(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AE23:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6570A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AE2Fu; SPILL(); f_566760(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AE3Du; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AE4Au; SPILL(); f_57AEBD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57AE62;
    goto L_57AE53;
L_57AE53:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x10u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_57AE62:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57AE6Eu; SPILL(); f_57AE79(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x57AE75u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_57AE76(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AE76:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AE80u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AE79(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AE79:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AE80u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AE82(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AE82:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x10u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57AEBD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57AEBD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x66057Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x660580u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFFDu, &f));
    ebx = (uint32_t)((uint32_t)(edi + ebx*4));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_57AF21;
L_57AEE0:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57AF39;
    goto L_57AEE6;
L_57AEE6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57AF1E;
    goto L_57AEF0;
L_57AEF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AEF6u; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)(esi + 0xCu));
    ebx = (uint32_t)((uint32_t)0x2000u);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
L_57AF01:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    if (!f.zf) goto L_57AF01;
    goto L_57AF0B;
L_57AF0B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57AF32;
    goto L_57AF17;
L_57AF17:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AF1Du; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57AF1E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_57AF21:
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_57AEE0;
    goto L_57AF25;
L_57AF25:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_57AF2B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57AF32:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_57AF2B;
L_57AF39:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AF42u; SPILL(); f_57A512(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x57AF4Bu; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57AF25;
    goto L_57AF54;
L_57AF54:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x10u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AF6Au; SPILL(); f_57EFAA(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)0x2000u);
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AF7Du; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57AF32;
}

void f_57B005(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_57B005;
L_57AF80:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AF96u; SPILL(); f_578AE4(c); RELOAD();
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_57AFAC;
    goto L_57AFA8;
L_57AFA8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57B001;
L_57AFAC:
    { uint32_t v_ = 0x180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57AFC3u; SPILL(); f_5844A8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57AFA8;
    goto L_57AFCA;
L_57AFCA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(0x660584u), (uint32_t)(inc32(TL32((uint32_t)(0x660584u)), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_57B001:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57B005:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_57AF80;
}

void f_57B010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B010:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x6607E8u);
    esi = (uint32_t)(logic32(0, &f));
L_57B01B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B028u; SPILL(); f_57EFAA(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57B044;
    goto L_57B02C;
L_57B02C:
    TS32((uint32_t)(0x660920u), (uint32_t)(inc32(TL32((uint32_t)(0x660920u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    (void)sub32(esi, (uint32_t)0x138u, &f);
    if (f.cf) goto L_57B01B;
    goto L_57B040;
L_57B040:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_57B04E;
L_57B044:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B04Bu; SPILL(); f_57B068(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_57B04E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B051(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B051:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x8u)) * (int32_t)(uint32_t)0x18u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x6607E8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x57B066u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B068(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B068:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x660920u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57B095;
    goto L_57B075;
L_57B075:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x18u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x6607D0u));
L_57B07F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B8u)); esp -= 4; M32(esp) = 0x57B086u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x660920u), (uint32_t)(dec32(TL32((uint32_t)(0x660920u)), &f)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x18u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57B07F;
    goto L_57B094;
L_57B094:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_57B095:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B099(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B099:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x8u)) * (int32_t)(uint32_t)0x18u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x6607E8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x57B0AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B0B0:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6570C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B0BCu; SPILL(); f_566760(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B0CBu; SPILL(); f_5806E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57B112;
    goto L_57B0F1;
L_57B0F1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B0F7u; SPILL(); f_58095F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6080u)); esp -= 4; M32(esp) = 0x57B0FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57B120;
    goto L_57B103;
L_57B103:
    esp -= 4; M32(esp) = 0x57B108u; SPILL(); f_5780EF(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57B110u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_57B112:
    esp -= 4; M32(esp) = 0x57B117u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_57B120:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57B12Fu; SPILL(); f_57B13C(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x57B136u; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_57B139(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B139:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B146u; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B13C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B13C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B146u; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B148(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B148:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B16Cu; SPILL(); f_57B0B0(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B170:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_57B18C;
    goto L_57B17F;
L_57B17F:
    esp -= 4; M32(esp) = 0x57B184u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_57B1D7;
L_57B18C:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_57B1C7;
    goto L_57B190;
L_57B190:
    (void)sub32(esi, TL32((uint32_t)(0x660B30u)), &f);
    if (!f.cf) goto L_57B1C7;
    goto L_57B198;
L_57B198:
    eax = (uint32_t)(esi);
    edx = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57B1C7;
    goto L_57B1B3;
L_57B1B3:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B1C3u; SPILL(); f_57B148(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57B1DA;
L_57B1C7:
    esp -= 4; M32(esp) = 0x57B1CCu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x57B1D7u; SPILL(); f_56B9BB(c); RELOAD();
L_57B1D7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_57B1DA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B1DF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B1DF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A607Cu)); esp -= 4; M32(esp) = 0x57B227u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_57B37F;
    goto L_57B242;
L_57B242:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edi))) << 8);
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M8((uint32_t)(ebp + 0xFFFFFFE5u)) = (uint8_t)(((uint8_t)(ecx >> 8)));
    edx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ebx + 0x2Du)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_57B279;
    goto L_57B260;
L_57B260:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ebx + 0x2Eu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFBu), &f));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)(ecx >> 8)));
    TS8((uint32_t)(edx + ebx + 0x2Du), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_57B2B3;
L_57B279:
    esp -= 4; M32(esp) = 0x57B27Eu; SPILL(); f_57A56F(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)0x8000u);
    (void)logic16((uint16_t)(TL16((uint32_t)(eax + ecx*2)) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_57B2B0;
    goto L_57B28C;
L_57B28C:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if (!f.cf) goto L_57B356;
    goto L_57B295;
L_57B295:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B2A1u; SPILL(); f_57BD89(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57B37F;
    goto L_57B2AD;
L_57B2AD:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_57B2C8;
L_57B2B0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_57B2B3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B2BCu; SPILL(); f_57BD89(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57B37F;
    goto L_57B2C8;
L_57B2C8:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A618Cu)); esp -= 4; M32(esp) = 0x57B2E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57B37F;
    goto L_57B2EE;
L_57B2EE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61FCu)); esp -= 4; M32(esp) = 0x57B302u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57B377;
    goto L_57B306;
L_57B306:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (f.cf) goto L_57B37F;
    goto L_57B319;
L_57B319:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE5u)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_57B34B;
    goto L_57B31F;
L_57B31F:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61FCu)); esp -= 4; M32(esp) = 0x57B33Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57B377;
    goto L_57B33F;
L_57B33F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (f.cf) goto L_57B37F;
    goto L_57B345;
L_57B345:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_57B34B:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if (f.cf) goto L_57B242;
    goto L_57B354;
L_57B354:
    goto L_57B37F;
L_57B356:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    TS8((uint32_t)(ecx + ebx + 0x2Eu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    TS8((uint32_t)(eax + ebx + 0x2Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ebx + 0x2Du)) | (uint8_t)0x4u), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    goto L_57B37F;
L_57B377:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57B37Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_57B37F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57B38Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B392(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B392:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_57B3F6;
    goto L_57B3B7;
L_57B3B7:
    ebx = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B3C0u; SPILL(); f_584847(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_57B3EE;
    goto L_57B3C6;
L_57B3C6:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x2u, &f)));
    (void)sub32(ebx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_57B3E4;
    goto L_57B3CF;
L_57B3CF:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B3D8u; SPILL(); f_584847(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_57B3EE;
    goto L_57B3DE;
L_57B3DE:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_57B3E4:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.cf) goto L_57B3B7;
    goto L_57B3EC;
L_57B3EC:
    goto L_57B3F6;
L_57B3EE:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57B3F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_57B3F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B3FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B3FF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B40Fu; SPILL(); f_5847F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57B418;
    goto L_57B414;
L_57B414:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_57B470;
L_57B418:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3Fu), &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x30u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x28u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_57B451;
    goto L_57B432;
L_57B432:
    esp -= 4; M32(esp) = 0x57B437u; SPILL(); f_57AC7A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0xA8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_57B455;
    goto L_57B443;
L_57B443:
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    (void)sub8(TL8((uint32_t)(eax + esi + 0x29u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_57B455;
    goto L_57B451;
L_57B451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_57B46F;
L_57B455:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6078u)); esp -= 4; M32(esp) = 0x57B46Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
L_57B46F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_57B470:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B475(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B475:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1410u);
    esp -= 4; M32(esp) = 0x57B484u; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    M32((uint32_t)(ebp + 0xFFFFEBF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFEBF8u)) = (uint32_t)(eax);
    goto L_57B533;
L_57B4CE:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFEBFCu));
L_57B4D4:
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_57B4F6;
    goto L_57B4D8;
L_57B4D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_57B4E6;
    goto L_57B4DF;
L_57B4DF:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0xDu));
    edi = (uint32_t)(inc32(edi, &f));
L_57B4E6:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFBu));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, eax, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBF8u)));
    if (f.cf) goto L_57B4D4;
    goto L_57B4F6;
L_57B4F6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBFCu));
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61FCu)); esp -= 4; M32(esp) = 0x57B516u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57B539;
    goto L_57B51A;
L_57B51A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBF4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), eax, &f)));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_57B541;
    goto L_57B527;
L_57B527:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBF0u)));
L_57B533:
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_57B4CE;
    goto L_57B537;
L_57B537:
    goto L_57B541;
L_57B539:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57B53Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_57B541:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57B550u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B554(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B554:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1410u);
    esp -= 4; M32(esp) = 0x57B563u; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFEBF0u)) = (uint32_t)(ecx);
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFEBF8u)) = (uint32_t)(eax);
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_57B621;
L_57B5AC:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFEBFCu));
L_57B5B2:
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_57B5E1;
    goto L_57B5B6;
L_57B5B6:
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_57B5CE;
    goto L_57B5C1;
L_57B5C1:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x2u, &f)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_57B5CE:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFAu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(edi, eax, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBF8u)));
    if (f.cf) goto L_57B5B2;
    goto L_57B5E1;
L_57B5E1:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBFCu));
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61FCu)); esp -= 4; M32(esp) = 0x57B604u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57B627;
    goto L_57B608;
L_57B608:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBF4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), eax, &f)));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_57B62F;
    goto L_57B615;
L_57B615:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBF0u)));
L_57B621:
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_57B5AC;
    goto L_57B625;
L_57B625:
    goto L_57B62F;
L_57B627:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57B62Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_57B62F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57B63Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B642(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B642:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1418u);
    esp -= 4; M32(esp) = 0x57B651u; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFEBECu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFEBF4u)) = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_57B75C;
    goto L_57B6A2;
L_57B6A2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBF4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF950u));
L_57B6AE:
    (void)sub32(edi, esi, &f);
    if (!f.cf) goto L_57B6D3;
    goto L_57B6B2;
L_57B6B2:
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_57B6C6;
    goto L_57B6BD;
L_57B6BD:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_57B6C6:
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_57B6AE;
    goto L_57B6D3;
L_57B6D3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD55u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF950u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A618Cu)); esp -= 4; M32(esp) = 0x57B6FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFEBE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57B754;
    goto L_57B708;
L_57B708:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF0u));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF8u));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEBECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61FCu)); esp -= 4; M32(esp) = 0x57B729u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57B754;
    goto L_57B72D;
L_57B72D:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFEBF0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBE8u)));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_57B708;
    goto L_57B73D;
L_57B73D:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFEBF4u)), &f);
    if (!f.cf) goto L_57B75C;
    goto L_57B74D;
L_57B74D:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_57B6A2;
L_57B754:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57B75Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_57B75C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57B76Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B76F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B76F:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6570E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B77Bu; SPILL(); f_566760(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_57B79B;
    goto L_57B783;
L_57B783:
    esp -= 4; M32(esp) = 0x57B788u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57B790u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_57B851;
L_57B79B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_57B839;
    goto L_57B7A3;
L_57B7A3:
    (void)sub32(esi, TL32((uint32_t)(0x660B30u)), &f);
    if (!f.cf) goto L_57B839;
    goto L_57B7AF;
L_57B7AF:
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x660930u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x28u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_57B839;
    goto L_57B7D0;
L_57B7D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B7D6u; SPILL(); f_5806E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x660930u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57B807;
    goto L_57B7F2;
L_57B7F2:
    esp -= 4; M32(esp) = 0x57B7F7u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x57B802u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    goto L_57B81B;
L_57B807:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B813u; SPILL(); f_57B85A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
L_57B81B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57B827u; SPILL(); f_57B831(c); RELOAD();
    eax = (uint32_t)(edi);
    goto L_57B854;
L_57B839:
    esp -= 4; M32(esp) = 0x57B83Eu; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57B846u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x57B851u; SPILL(); f_56B9BB(c); RELOAD();
L_57B851:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_57B854:
    esp -= 4; M32(esp) = 0x57B859u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_57B82B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B82B:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B837u; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B831(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B831:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B837u; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57B85A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57B85A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57B888;
    goto L_57B881;
L_57B881:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57BA56;
L_57B888:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57B8AB;
    goto L_57B88C;
L_57B88C:
    esp -= 4; M32(esp) = 0x57B891u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & edi), &f)));
    esp -= 4; M32(esp) = 0x57B898u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57B8A3u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_57BA56;
L_57B8AB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x660930u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edx + 0x29u)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_57B8D7;
    goto L_57B8D2;
L_57B8D2:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_57B8FF;
    goto L_57B8D7;
L_57B8D7:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57B8FC;
    goto L_57B8DF;
L_57B8DF:
    esp -= 4; M32(esp) = 0x57B8E4u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57B8ECu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57B8F7u; SPILL(); f_56B9BB(c); RELOAD();
    goto L_57BA4D;
L_57B8FC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_57B8FF:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edx + 0x28u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_57B915;
    goto L_57B906;
L_57B906:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B912u; SPILL(); f_57F476(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_57B915:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B91Bu; SPILL(); f_57B3FF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57B959;
    goto L_57B920;
L_57B920:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_57B946;
    goto L_57B924;
L_57B924:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ebx), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_57BA1D;
    goto L_57B92F;
L_57B92F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B93Cu; SPILL(); f_57B392(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_57B93F:
    esi = (uint32_t)(eax);
    goto L_57B9E2;
L_57B946:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B954u; SPILL(); f_57B1DF(c); RELOAD();
L_57B954:
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_57B93F;
L_57B959:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x28u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_57B9B3;
    goto L_57B96D;
L_57B96D:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_57B9A3;
    goto L_57B975;
L_57B975:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57B993;
    goto L_57B97A;
L_57B97A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57BA1D;
    goto L_57B983;
L_57B983:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B991u; SPILL(); f_57B554(c); RELOAD();
    goto L_57B954;
L_57B993:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B9A1u; SPILL(); f_57B642(c); RELOAD();
    goto L_57B954;
L_57B9A3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57B9B1u; SPILL(); f_57B475(c); RELOAD();
    goto L_57B954;
L_57B9B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61FCu)); esp -= 4; M32(esp) = 0x57B9D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57B9DF;
    goto L_57B9D6;
L_57B9D6:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57B9DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_57B9DF:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
L_57B9E2:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57BA52;
    goto L_57B9EF;
L_57B9EF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57BA1A;
    goto L_57B9F6;
L_57B9F6:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_57BA11;
    goto L_57B9FD;
L_57B9FD:
    esp -= 4; M32(esp) = 0x57BA02u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x57BA0Du; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_57BA4D;
L_57BA11:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BA17u; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57BA4D;
L_57BA1A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
L_57BA1D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_57BA3A;
    goto L_57BA31;
L_57BA31:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x1Au, &f);
    if (!f.zf) goto L_57BA3A;
    goto L_57BA36;
L_57BA36:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57BA55;
L_57BA3A:
    esp -= 4; M32(esp) = 0x57BA3Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Cu));
    esp -= 4; M32(esp) = 0x57BA4Au; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_57BA4D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_57BA55;
L_57BA52:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
L_57BA55:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57BA56:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57BA62u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57BA66(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BA66:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57BA87;
    goto L_57BA72;
L_57BA72:
    esp -= 4; M32(esp) = 0x57BA77u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57BA82u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57BA87:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57BA8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BA8C:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657100u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BA98u; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BAA6u; SPILL(); f_5806E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57BAD8;
    goto L_57BACD;
L_57BACD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BAD3u; SPILL(); f_57BBB5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    goto L_57BAE6;
L_57BAD8:
    esp -= 4; M32(esp) = 0x57BADDu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_57BAE6:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57BAF5u; SPILL(); f_57BB02(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x57BAFCu; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_57BAFF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BAFF:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BB0Cu; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57BB02(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BB02:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BB0Cu; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57BB0E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BB0E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BB32u; SPILL(); f_57BA8C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57BB36(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BB36:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_57BB5A;
    goto L_57BB45;
L_57BB45:
    esp -= 4; M32(esp) = 0x57BB4Au; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57BB52u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_57BBAD;
L_57BB5A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_57BB95;
    goto L_57BB5E;
L_57BB5E:
    (void)sub32(esi, TL32((uint32_t)(0x660B30u)), &f);
    if (!f.cf) goto L_57BB95;
    goto L_57BB66;
L_57BB66:
    eax = (uint32_t)(esi);
    edx = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57BB95;
    goto L_57BB81;
L_57BB81:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BB91u; SPILL(); f_57BB0E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57BBB0;
L_57BB95:
    esp -= 4; M32(esp) = 0x57BB9Au; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57BBA2u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x57BBADu; SPILL(); f_56B9BB(c); RELOAD();
L_57BBAD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_57BBB0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57BBB5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BBB5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BBC5u; SPILL(); f_58095F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_57BBCF;
    goto L_57BBCB;
L_57BBCB:
    esi = (uint32_t)(logic32(0, &f));
    goto L_57BC1D;
L_57BBCF:
    eax = (uint32_t)(TL32((uint32_t)(0x660930u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_57BBE2;
    goto L_57BBD9;
L_57BBD9:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x88u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57BBED;
    goto L_57BBE2;
L_57BBE2:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_57BC03;
    goto L_57BBE7;
L_57BBE7:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x58u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57BC03;
    goto L_57BBED;
L_57BBED:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BBF4u; SPILL(); f_58095F(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x57BBFDu; SPILL(); f_58095F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_57BBCB;
    goto L_57BC03;
L_57BC03:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BC09u; SPILL(); f_58095F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x57BC11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57BBCB;
    goto L_57BC15;
L_57BC15:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57BC1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
L_57BC1D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BC23u; SPILL(); f_5808CE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x30u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    TS8((uint32_t)(ecx + edx + 0x28u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57BC4B;
    goto L_57BC3F;
L_57BC3F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BC45u; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_57BC4D;
L_57BC4B:
    eax = (uint32_t)(logic32(0, &f));
L_57BC4D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57BC51(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BC51:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xCu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57BC8B;
    goto L_57BC67;
L_57BC67:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57BC8B;
    goto L_57BC70;
L_57BC70:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BC78u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFEBFu);
    { uint32_t la_ = (uint32_t)(edi); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & eax), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_57BC8B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57BC8F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BC8F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57BCB8;
    goto L_57BCA0;
L_57BCA0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57BCB8;
    goto L_57BCA7;
L_57BCA7:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_57BCC0;
    goto L_57BCAC;
L_57BCAC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57BCB8;
    goto L_57BCB3;
L_57BCB3:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_57BCB8:
    eax = (uint32_t)(logic32(0, &f));
L_57BCBA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57BCC0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x57BCCCu; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0xA8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_57BCED;
    goto L_57BCD8;
L_57BCD8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57BCE5;
    goto L_57BCDF;
L_57BCDF:
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
L_57BCE5:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_57BD71;
L_57BCED:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BCFAu; SPILL(); f_57A595(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57BD40;
    goto L_57BD00;
L_57BD00:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_57BD30;
    goto L_57BD09;
L_57BD09:
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_57BD33;
    goto L_57BD0E;
L_57BD0E:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x57BD29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57BD3B;
    goto L_57BD30;
L_57BD30:
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
L_57BD33:
    if (f.cf) goto L_57BD63;
    goto L_57BD35;
L_57BD35:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57BD63;
    goto L_57BD3B;
L_57BD3B:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_57BD71;
L_57BD40:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x57BD5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57BD71;
    goto L_57BD63;
L_57BD63:
    esp -= 4; M32(esp) = 0x57BD68u; SPILL(); f_578102(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_57BD71:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57BD81;
    goto L_57BD77;
L_57BD77:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57BD81:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_57BCBA;
}

void f_57BD89(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BD89:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BD9Eu; SPILL(); f_57BC8F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57BDA3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BDA3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_57BDC9;
    goto L_57BDB7;
L_57BDB7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57BDC9;
    goto L_57BDBB;
L_57BDBB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57BDC5;
    goto L_57BDC2;
L_57BDC2:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_57BDC5:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57BE43;
L_57BDC9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57BDD3;
    goto L_57BDD0;
L_57BDD0:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0xFFFFFFFFu), &f)));
L_57BDD3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edi, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_57BDED;
    goto L_57BDDC;
L_57BDDC:
    esp -= 4; M32(esp) = 0x57BDE1u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x57BDEBu; SPILL(); f_56B9BB(c); RELOAD();
    goto L_57BE40;
L_57BDED:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x57BDF8u; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0xA8u)), esi, &f);
    if (!f.zf) goto L_57BE62;
    goto L_57BE05;
L_57BE05:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_57BE49;
    goto L_57BE13;
L_57BE13:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57BE26;
    goto L_57BE17;
L_57BE17:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57BE26;
    goto L_57BE1B;
L_57BE1B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BE23u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_57BE26:
    esp -= 4; M32(esp) = 0x57BE2Bu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_57BE30:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57BE40;
    goto L_57BE36;
L_57BE36:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57BE40:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57BE43:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57BE49:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57BE53;
    goto L_57BE4D;
L_57BE4D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57BEB0;
    goto L_57BE51;
L_57BE51:
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
L_57BE53:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57BE30;
    goto L_57BE5A;
L_57BE5A:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    goto L_57BE30;
L_57BE62:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A618Cu)); esp -= 4; M32(esp) = 0x57BE7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57BE92;
    goto L_57BE82;
L_57BE82:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (!f.zf) goto L_57BE26;
    goto L_57BE87;
L_57BE87:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57BE30;
    goto L_57BE8E;
L_57BE8E:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_57BE30;
L_57BE92:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57BE98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_57BE26;
    goto L_57BE9D;
L_57BE9D:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57BEB0;
    goto L_57BEA1;
L_57BEA1:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57BEB0;
    goto L_57BEA5;
L_57BEA5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BEADu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_57BEB0:
    esp -= 4; M32(esp) = 0x57BEB5u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x57BEBFu; SPILL(); f_56B9BB(c); RELOAD();
    goto L_57BE30;
}

void f_57BEC4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BEC4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57BEDCu; SPILL(); f_57BDA3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57BEE1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57BEE1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6604A4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_57BF6E;
    goto L_57BEF2;
L_57BEF2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_57BF0E;
    goto L_57BF0C;
L_57BF0C:
    edx = (uint32_t)(eax);
L_57BF0E:
    edi = (uint32_t)((uint32_t)(edx + esi));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_57BF21;
    goto L_57BF17;
L_57BF17:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57BF21;
    goto L_57BF1C;
L_57BF1C:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_57BF17;
    goto L_57BF21;
L_57BF21:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_57C002;
    goto L_57BF2B;
L_57BF2B:
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    c->xmm[1].q[0] = c->xmm[1].q[1] = 0; g_ymm_hi[1].q[0] = g_ymm_hi[1].q[1] = 0;
    edi = (uint32_t)(add32(edi, ecx, &f));
    goto L_57BF4F;
L_57BF40:
    { for (int k_ = 0; k_ < 16; k_++) { c->xmm[0].b[k_] = (M8((uint32_t)(ecx) + k_) == c->xmm[1].b[k_]) ? 0xFF : 0; g_ymm_hi[0].b[k_] = (M8((uint32_t)(ecx) + 16 + k_) == g_ymm_hi[1].b[k_]) ? 0xFF : 0; } }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[0].b[k_] >> 7) << k_; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(g_ymm_hi[0].b[k_] >> 7) << (k_ + 16); m_; }));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57BF53;
    goto L_57BF4C;
L_57BF4C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_57BF4F:
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_57BF40;
    goto L_57BF53;
L_57BF53:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_57BF60;
L_57BF5A:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57BF64;
    goto L_57BF5F;
L_57BF5F:
    ecx = (uint32_t)(inc32(ecx, &f));
L_57BF60:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_57BF5A;
    goto L_57BF64;
L_57BF64:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    goto L_57C002;
L_57BF6E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_57BFE8;
    goto L_57BF73;
L_57BF73:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_57BF8F;
    goto L_57BF8D;
L_57BF8D:
    edx = (uint32_t)(eax);
L_57BF8F:
    edi = (uint32_t)((uint32_t)(edx + esi));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_57BFA2;
    goto L_57BF98;
L_57BF98:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57BFA2;
    goto L_57BF9D;
L_57BF9D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_57BF98;
    goto L_57BFA2;
L_57BFA2:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_57C002;
    goto L_57BFA8;
L_57BFA8:
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    goto L_57BFCF;
L_57BFBD:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) c->xmm[0].b[k_] = c->xmm[0].b[k_] == s_.b[k_] ? 0xFF : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[0].b[k_] >> 7) << k_; m_; }));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57BFD3;
    goto L_57BFCC;
L_57BFCC:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
L_57BFCF:
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_57BFBD;
    goto L_57BFD3;
L_57BFD3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_57BFE0;
L_57BFDA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57BFE4;
    goto L_57BFDF;
L_57BFDF:
    ecx = (uint32_t)(inc32(ecx, &f));
L_57BFE0:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_57BFDA;
    goto L_57BFE4;
L_57BFE4:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    goto L_57C002;
L_57BFE8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_57C000;
    goto L_57BFF6;
L_57BFF6:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57C000;
    goto L_57BFFB;
L_57BFFB:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_57BFF6;
    goto L_57C000;
L_57C000:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_57C002:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57C008(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57C008:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6604A4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_57C0DD;
    goto L_57C021;
L_57C021:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57C04D;
    goto L_57C026;
L_57C026:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_57C1B3;
    goto L_57C036;
L_57C036:
    edi = (uint32_t)(logic32(0, &f));
L_57C038:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_57C1B3;
    goto L_57C041;
L_57C041:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_57C038;
    goto L_57C048;
L_57C048:
    goto L_57C1B3;
L_57C04D:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_57C068;
    goto L_57C066;
L_57C066:
    esi = (uint32_t)(eax);
L_57C068:
    edx = (uint32_t)((uint32_t)(ecx + esi*2));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_57C084;
    goto L_57C077;
L_57C077:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_57C084;
    goto L_57C07C;
L_57C07C:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_57C077;
    goto L_57C084;
L_57C084:
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_57C1B7;
    goto L_57C090;
L_57C090:
    edx = (uint32_t)((uint32_t)(ecx + edx*2));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    c->xmm[1].q[0] = c->xmm[1].q[1] = 0; g_ymm_hi[1].q[0] = g_ymm_hi[1].q[1] = 0;
    ecx = (uint32_t)((uint32_t)(edx + ecx*2));
    goto L_57C0B6;
L_57C0A7:
    { for (int k_ = 0; k_ < 8; k_++) { c->xmm[0].w[k_] = (M16((uint32_t)(edx) + 2*k_) == c->xmm[1].w[k_]) ? 0xFFFF : 0; g_ymm_hi[0].w[k_] = (M16((uint32_t)(edx) + 16 + 2*k_) == g_ymm_hi[1].w[k_]) ? 0xFFFF : 0; } }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[0].b[k_] >> 7) << k_; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(g_ymm_hi[0].b[k_] >> 7) << (k_ + 16); m_; }));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57C0BA;
    goto L_57C0B3;
L_57C0B3:
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
L_57C0B6:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_57C0A7;
    goto L_57C0BA;
L_57C0BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    goto L_57C0CD;
L_57C0C5:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_57C0D1;
    goto L_57C0CA;
L_57C0CA:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_57C0CD:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_57C0C5;
    goto L_57C0D1;
L_57C0D1:
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    goto L_57C1B7;
L_57C0DD:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_57C199;
    goto L_57C0E6;
L_57C0E6:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57C112;
    goto L_57C0EB;
L_57C0EB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_57C1B3;
    goto L_57C0FB;
L_57C0FB:
    edi = (uint32_t)(logic32(0, &f));
L_57C0FD:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_57C1B3;
    goto L_57C106;
L_57C106:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_57C0FD;
    goto L_57C10D;
L_57C10D:
    goto L_57C1B3;
L_57C112:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_57C12D;
    goto L_57C12B;
L_57C12B:
    esi = (uint32_t)(eax);
L_57C12D:
    edx = (uint32_t)((uint32_t)(ecx + esi*2));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_57C149;
    goto L_57C13C;
L_57C13C:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_57C149;
    goto L_57C141;
L_57C141:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_57C13C;
    goto L_57C149;
L_57C149:
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_57C1B7;
    goto L_57C151;
L_57C151:
    edx = (uint32_t)((uint32_t)(ecx + edx*2));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*2));
    goto L_57C17A;
L_57C168:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 8; k_++) c->xmm[0].w[k_] = c->xmm[0].w[k_] == s_.w[k_] ? 0xFFFF : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[0].b[k_] >> 7) << k_; m_; }));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57C17E;
    goto L_57C177;
L_57C177:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
L_57C17A:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_57C168;
    goto L_57C17E;
L_57C17E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    goto L_57C191;
L_57C189:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_57C195;
    goto L_57C18E;
L_57C18E:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_57C191:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_57C189;
    goto L_57C195;
L_57C195:
    edx = (uint32_t)(sub32(edx, eax, &f));
    goto L_57C1B5;
L_57C199:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_57C1B3;
    goto L_57C1A5;
L_57C1A5:
    edi = (uint32_t)(logic32(0, &f));
L_57C1A7:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_57C1B3;
    goto L_57C1AC;
L_57C1AC:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_57C1A7;
    goto L_57C1B3;
L_57C1B3:
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_57C1B5:
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
L_57C1B7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57C1BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57C1BF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x7FFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_57C224;
    goto L_57C1E1;
L_57C1E1:
    (void)sub32(edx, edx, &f);
    if (!f.zf) goto L_57C224;
    goto L_57C1E5;
L_57C1E5:
    edi = (uint32_t)(esi);
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_57C1F6;
    goto L_57C1F3;
L_57C1F3:
    eax = (uint32_t)(inc32(eax, &f));
    goto L_57C226;
L_57C1F6:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)((uint32_t)0x80000u);
    if (f.zf) goto L_57C216;
    goto L_57C209;
L_57C209:
    (void)sub32(ebx, edx, &f);
    if (!f.zf) goto L_57C216;
    goto L_57C20D;
L_57C20D:
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_57C216;
    goto L_57C211;
L_57C211:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
L_57C213:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_57C226;
L_57C216:
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    if (f.zf) goto L_57C220;
    goto L_57C21C;
L_57C21C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_57C213;
L_57C220:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_57C213;
L_57C224:
    eax = (uint32_t)(logic32(0, &f));
L_57C226:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57C22B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57C22B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_57C245;
    goto L_57C244;
L_57C244:
    edx = (uint32_t)(inc32(edx, &f));
L_57C245:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57C249(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57C249:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_57C25F;
    goto L_57C25D;
L_57C25D:
    edi = (uint32_t)(ebx);
L_57C25F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x57C26Fu; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(edi + 0xBu));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_57C28B;
    goto L_57C277;
L_57C277:
    esp -= 4; M32(esp) = 0x57C27Cu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x57C286u; SPILL(); f_56B9BB(c); RELOAD();
    goto L_57C533;
L_57C28B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFu), &f));
    (void)sub32(eax, (uint32_t)0x7FFu, &f);
    if (!f.zf) goto L_57C2F9;
    goto L_57C2A7;
L_57C2A7:
    (void)sub32(ebx, ebx, &f);
    if (!f.zf) goto L_57C2F9;
    goto L_57C2AB;
L_57C2AB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C2C1u; SPILL(); f_57C54C(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57C2D1;
    goto L_57C2CA;
L_57C2CA:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    goto L_57C533;
L_57C2D1:
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C2D9u; SPILL(); f_588760(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57C2F2;
    goto L_57C2DF;
L_57C2DF:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), ((uint8_t)ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xE0u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x70u, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ebx)));
L_57C2F2:
    edi = (uint32_t)(ebx);
    goto L_57C533;
L_57C2F9:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_57C309;
    goto L_57C305;
L_57C305:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(inc32(esi, &f));
L_57C309:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), ((uint8_t)ebx), &f);
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3FFu);
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FF00000u), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x27u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    if (!f.zf) goto L_57C353;
    goto L_57C334;
L_57C334:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (!f.zf) goto L_57C34A;
    goto L_57C345;
L_57C345:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & ecx), &f));
    goto L_57C357;
L_57C34A:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3FEu);
    goto L_57C357;
L_57C353:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x31u));
    esi = (uint32_t)(inc32(esi, &f));
L_57C357:
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57C366;
    goto L_57C361;
L_57C361:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    goto L_57C375;
L_57C366:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_57C375:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    if ((!f.cf && !f.zf)) goto L_57C38B;
    goto L_57C382;
L_57C382:
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_57C450;
    goto L_57C38B;
L_57C38B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xF0000u);
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
L_57C39D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_57C3F4;
    goto L_57C3A1;
L_57C3A1:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    esp -= 4; M32(esp) = 0x57C3BCu; SPILL(); f_587FC0(c); RELOAD();
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), ((uint16_t)ecx), &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_57C3CC;
    goto L_57C3CA;
L_57C3CA:
    eax = (uint32_t)(add32(eax, ebx, &f));
L_57C3CC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(shrd32(eax, ecx, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.sf) goto L_57C39D;
    goto L_57C3F4;
L_57C3F4:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.sf) goto L_57C450;
    goto L_57C3F9;
L_57C3F9:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    esp -= 4; M32(esp) = 0x57C414u; SPILL(); f_587FC0(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_57C450;
    goto L_57C41A;
L_57C41A:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57C420:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x66u, &f);
    if (f.zf) goto L_57C42C;
    goto L_57C427;
L_57C427:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x46u, &f);
    if (!f.zf) goto L_57C431;
    goto L_57C42C;
L_57C42C:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(dec32(eax, &f));
    goto L_57C420;
L_57C431:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_57C44D;
    goto L_57C439;
L_57C439:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_57C447;
    goto L_57C440;
L_57C440:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), (uint8_t)0x3Au, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_57C450;
L_57C447:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    goto L_57C450;
L_57C44D:
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(inc8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), &f)));
L_57C450:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_57C464;
    goto L_57C454;
L_57C454:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C45Fu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
L_57C464:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_57C46E;
    goto L_57C46C;
L_57C46C:
    esi = (uint32_t)(eax);
L_57C46E:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x34u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x70u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp -= 4; M32(esp) = 0x57C48Cu; SPILL(); f_587FC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFu), &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ebx = (uint32_t)(sbb32(ebx, ebx, &f));
    if (f.sf) goto L_57C4AC;
    goto L_57C49D;
L_57C49D:
    if ((!f.zf && f.sf == f.of)) goto L_57C4A3;
    goto L_57C49F;
L_57C49F:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.cf) goto L_57C4AC;
    goto L_57C4A3;
L_57C4A3:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Bu));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_57C4BA;
L_57C4AC:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ebx = (uint32_t)(adc32(ebx, (uint32_t)0x0u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
L_57C4BA:
    edi = (uint32_t)(esi);
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.sf != f.of)) goto L_57C504;
    goto L_57C4C5;
L_57C4C5:
    eax = (uint32_t)((uint32_t)0x3E8u);
    if ((!f.zf && f.sf == f.of)) goto L_57C4D0;
    goto L_57C4CC;
L_57C4CC:
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_57C4E6;
    goto L_57C4D0;
L_57C4D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C4DAu; SPILL(); f_587E80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_57C4F1;
    goto L_57C4E6;
L_57C4E6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.sf != f.of)) goto L_57C504;
    goto L_57C4EA;
L_57C4EA:
    if ((!f.zf && f.sf == f.of)) goto L_57C4F1;
    goto L_57C4EC;
L_57C4EC:
    (void)sub32(ecx, (uint32_t)0x64u, &f);
    if (f.cf) goto L_57C504;
    goto L_57C4F1;
L_57C4F1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C4FCu; SPILL(); f_587E80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
L_57C504:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_57C513;
    goto L_57C508;
L_57C508:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.sf != f.of)) goto L_57C526;
    goto L_57C50C;
L_57C50C:
    if ((!f.zf && f.sf == f.of)) goto L_57C513;
    goto L_57C50E;
L_57C50E:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (f.cf) goto L_57C526;
    goto L_57C513;
L_57C513:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C51Eu; SPILL(); f_587E80(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
L_57C526:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)eax), &f));
    edi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x0u));
L_57C533:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57C543;
    goto L_57C539;
L_57C539:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57C543:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57C54C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57C54C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C574u; SPILL(); f_584972(c); RELOAD();
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if (f.zf) goto L_57C596;
    goto L_57C57F;
L_57C57F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_57C596:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x2Du, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C5B9u; SPILL(); f_58488C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57C5C5;
    goto L_57C5C0;
L_57C5C0:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_57C5E1;
L_57C5C5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C5DEu; SPILL(); f_57C5E7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_57C5E1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57C5E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57C5E7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_57C5FC;
    goto L_57C5F8;
L_57C5F8:
    eax = (uint32_t)(edi);
    goto L_57C5FE;
L_57C5FC:
    eax = (uint32_t)(logic32(0, &f));
L_57C5FE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x9u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_57C61D;
    goto L_57C606;
L_57C606:
    esp -= 4; M32(esp) = 0x57C60Bu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x57C615u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
L_57C617:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57C61D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x57C629u; SPILL(); f_56842F(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x20u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_57C658;
    goto L_57C633;
L_57C633:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C652u; SPILL(); f_57CA56(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_57C658:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    esi = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_57C668;
    goto L_57C662;
L_57C662:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_57C668:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_57C681;
    goto L_57C66C;
L_57C66C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_57C681:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, edi, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_57C69B;
    goto L_57C694;
L_57C694:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xCu)), &f));
L_57C69B:
    { uint32_t v_ = 0x5A8D5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C6A7u; SPILL(); f_57A430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57C725;
    goto L_57C6AF;
L_57C6AF:
    ecx = (uint32_t)((uint32_t)(esi + 0x2u));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_57C6BA;
    goto L_57C6B7;
L_57C6B7:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x45u));
L_57C6BA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_57C6F4;
    goto L_57C6C5;
L_57C6C5:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.sf) goto L_57C6D3;
    goto L_57C6CD;
L_57C6CD:
    edx = (uint32_t)(neg32(edx, &f));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x2Du));
L_57C6D3:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_57C6E2;
    goto L_57C6DA;
L_57C6DA:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x2u)), ((uint8_t)eax), &f)));
L_57C6E2:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_57C6F1;
    goto L_57C6E9;
L_57C6E9:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS8((uint32_t)(esi + 0x3u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x3u)), ((uint8_t)eax), &f)));
L_57C6F1:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x4u)), ((uint8_t)edx), &f)));
L_57C6F4:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_57C70E;
    goto L_57C6FA;
L_57C6FA:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_57C70E;
    goto L_57C6FF;
L_57C6FF:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C70Bu; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_57C70E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57C71E;
    goto L_57C714;
L_57C714:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57C71E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57C617;
L_57C725:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C731u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x57C731u);
    { SPILL(); f_57C732(c); return; }
}

void f_57C732(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57C732:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C75Fu; SPILL(); f_584972(c); RELOAD();
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if (f.zf) goto L_57C778;
    goto L_57C76A;
L_57C76A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_57C778:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x2Du, &f);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C797u; SPILL(); f_58488C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57C7A3;
    goto L_57C79E;
L_57C79E:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_57C7B9;
L_57C7A3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C7B6u; SPILL(); f_57C7BF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_57C7B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57C7BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57C7BF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C7D5u; SPILL(); f_56842F(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57C7FC;
    goto L_57C7E8;
L_57C7E8:
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_57C7FC;
    goto L_57C7EC;
L_57C7EC:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x2Du, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS16((uint32_t)(eax + ebx), (uint16_t)((uint16_t)0x30u));
L_57C7FC:
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x2Du, &f);
    esi = (uint32_t)(ebx);
    if (!f.zf) goto L_57C809;
    goto L_57C803;
L_57C803:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x2Du));
    esi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_57C809:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_57C825;
    goto L_57C810;
L_57C810:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C81Cu; SPILL(); f_57CA56(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_57C827;
L_57C825:
    esi = (uint32_t)(add32(esi, eax, &f));
L_57C827:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_57C87D;
    goto L_57C82B;
L_57C82B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C837u; SPILL(); f_57CA56(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_57C87D;
    goto L_57C854;
L_57C854:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_57C862;
    goto L_57C85A;
L_57C85A:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_57C866;
    goto L_57C862;
L_57C862:
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(neg32(edi, &f));
L_57C866:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C871u; SPILL(); f_57CA56(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C87Au; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_57C87D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_57C890;
    goto L_57C886;
L_57C886:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57C890:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57C896(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57C896:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C8C4u; SPILL(); f_584972(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x2Du, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)((uint32_t)(ecx + ebx));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.zf) goto L_57C8EA;
    goto L_57C8E5;
L_57C8E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_57C8EA:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C8F6u; SPILL(); f_58488C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57C902;
    goto L_57C8FD;
L_57C8FD:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x0u));
    goto L_57C957;
L_57C902:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    (void)sub32(eax, (uint32_t)0xFFFFFFFCu, &f);
    if ((f.sf != f.of)) goto L_57C93B;
    goto L_57C911;
L_57C911:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_57C93B;
    goto L_57C915;
L_57C915:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_57C923;
    goto L_57C919;
L_57C919:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57C919;
    goto L_57C920;
L_57C920:
    TS8((uint32_t)(esi + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
L_57C923:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C936u; SPILL(); f_57C7BF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_57C957;
L_57C93B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57C954u; SPILL(); f_57C5E7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_57C957:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57C95E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57C95E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_57C999;
    goto L_57C984;
L_57C984:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_57C98A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57C995u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57C999:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_57C9A5;
    goto L_57C99D;
L_57C99D:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x2Du));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
L_57C9A5:
    eax = (uint32_t)((uint32_t)0x5A8D1Cu);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x5A8D2Cu);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)ebx), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x5A8D20u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)((uint32_t)0x5A8D28u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x5A8D38u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x5A8D24u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x5A8D44u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(edi + ebx));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x5A8D50u);
    esi = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
L_57CA1E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57CA1E;
    goto L_57CA25;
L_57CA25:
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    (void)sub32(esi, edx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFBCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CA3Cu; SPILL(); f_57A430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57C98A;
    goto L_57CA49;
L_57CA49:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CA55u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x57CA55u);
    { SPILL(); f_57CA56(c); return; }
}

void f_57CA56(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CA56:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_57CA88;
    goto L_57CA62;
L_57CA62:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_57CA6C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57CA6C;
    goto L_57CA73;
L_57CA73:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + edx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CA83u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57CA88:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CA8A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CA8A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57CAB0;
    goto L_57CA9A;
L_57CA9A:
    esp -= 4; M32(esp) = 0x57CA9Fu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x57CAA9u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_57CBCE;
L_57CAB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57CAC4;
    goto L_57CAB8;
L_57CAB8:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57CAC4;
    goto L_57CABE;
L_57CABE:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_57CADA;
    goto L_57CAC4;
L_57CAC4:
    esp -= 4; M32(esp) = 0x57CAC9u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x57CAD3u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_57CBCD;
L_57CADA:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)sub32(esi, (uint32_t)0x41u, &f);
    if (f.zf) goto L_57CAF5;
    goto L_57CAE2;
L_57CAE2:
    (void)sub32(esi, (uint32_t)0x45u, &f);
    if (f.zf) goto L_57CAF5;
    goto L_57CAE7;
L_57CAE7:
    (void)sub32(esi, (uint32_t)0x46u, &f);
    if (f.zf) goto L_57CAF5;
    goto L_57CAEC;
L_57CAEC:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(esi, (uint32_t)0x47u, &f);
    if (!f.zf) goto L_57CAF9;
    goto L_57CAF5;
L_57CAF5:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
L_57CAF9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (!f.zf) goto L_57CB36;
    goto L_57CB04;
L_57CB04:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CB0Cu; SPILL(); f_57C1BF(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57CB36;
    goto L_57CB14;
L_57CB14:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CB21u; SPILL(); f_57C22B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CB2Eu; SPILL(); f_57C95E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_57CBCD;
L_57CB36:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (f.zf) goto L_57CB45;
    goto L_57CB41;
L_57CB41:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_57CB47;
L_57CB45:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_57CB47:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(esi, (uint32_t)0x61u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57CB75;
    goto L_57CB4D;
L_57CB4D:
    if (f.zf) goto L_57CB59;
    goto L_57CB4F;
L_57CB4F:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x41u, &f));
    if (f.zf) goto L_57CB59;
    goto L_57CB54;
L_57CB54:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    goto L_57CB78;
L_57CB59:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CB73u; SPILL(); f_57C249(c); RELOAD();
    goto L_57CBCA;
L_57CB75:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x65u, &f));
L_57CB78:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_57CBB3;
    goto L_57CB7D;
L_57CB7D:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57CB9B;
    goto L_57CB82;
L_57CB82:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CB99u; SPILL(); f_57C896(c); RELOAD();
    goto L_57CBCA;
L_57CB9B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CBAEu; SPILL(); f_57C732(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    goto L_57CBCD;
L_57CBB3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CBCAu; SPILL(); f_57C54C(c); RELOAD();
L_57CBCA:
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
L_57CBCD:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57CBCE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CBD4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CBD4:
    ecx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    (void)sub32(TL32((uint32_t)(0x660924u)), ecx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp += 4; SPILL(); return;
}

void f_57CBE9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CBE9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CBF8u; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CBFEu; SPILL(); f_5847F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57CC0B;
    goto L_57CC04;
L_57CC04:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_57CC9B;
L_57CC0B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CC14u; SPILL(); f_576037(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_57CC23;
    goto L_57CC1C;
L_57CC1C:
    edi = (uint32_t)((uint32_t)0x660928u);
    goto L_57CC33;
L_57CC23:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CC29u; SPILL(); f_576037(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_57CC97;
    goto L_57CC2E;
L_57CC2E:
    edi = (uint32_t)((uint32_t)0x66092Cu);
L_57CC33:
    TS32((uint32_t)(0x660584u), (uint32_t)(inc32(TL32((uint32_t)(0x660584u)), &f)));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4C0u), &f);
    if (!f.zf) goto L_57CC97;
    goto L_57CC45;
L_57CC45:
    eax = (uint32_t)((uint32_t)0x282u);
    { uint32_t la_ = (uint32_t)(ecx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | eax), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57CC7E;
    goto L_57CC53;
L_57CC53:
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CC5Du; SPILL(); f_57A4C4(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x57CC66u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57CC7E;
    goto L_57CC6E;
L_57CC6E:
    ecx = (uint32_t)((uint32_t)(esi + 0x14u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    goto L_57CC93;
L_57CC7E:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1000u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1000u));
L_57CC93:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_57CC99;
L_57CC97:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_57CC99:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57CC9B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CC9E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CC9E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57CCD5;
    goto L_57CCA9;
L_57CCA9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xCu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x9u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57CCD3;
    goto L_57CCBA;
L_57CCBA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CCC0u; SPILL(); f_5686FC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFFD7Fu);
    { uint32_t la_ = (uint32_t)(edi); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & eax), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_57CCD3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57CCD5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CCD7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CCD7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61C8u)); esp -= 4; M32(esp) = 0x57CCE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFEAu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_57CD89;
    goto L_57CCF4;
L_57CCF4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57CD89;
    goto L_57CCFF;
L_57CCFF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)((uint32_t)(ebx + esi));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x2000u);
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_57CD17;
    goto L_57CD15;
L_57CD15:
    esi = (uint32_t)(eax);
L_57CD17:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CD1Du; SPILL(); f_58064A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x660B30u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_57CD29;
    goto L_57CD27;
L_57CD27:
    esi = (uint32_t)(eax);
L_57CD29:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57CD86;
    goto L_57CD30;
L_57CD30:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_57CD33:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57CD7A;
    goto L_57CD3A;
L_57CD3A:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_57CD7A;
    goto L_57CD3F;
L_57CD3F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57CD7A;
    goto L_57CD46;
L_57CD46:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_57CD56;
    goto L_57CD4B;
L_57CD4B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60A8u)); esp -= 4; M32(esp) = 0x57CD52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57CD77;
    goto L_57CD56;
L_57CD56:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx*4 + 0x660930u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(edx + 0x28u), (uint8_t)(((uint8_t)eax)));
L_57CD77:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_57CD7A:
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_57CD33;
    goto L_57CD86;
L_57CD86:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57CD89:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CD8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CD8D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
L_57CD94:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ecx*4 + 0x660930u)), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57CDBA;
    goto L_57CDAE;
L_57CDAE:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_57CDBA;
    goto L_57CDB4;
L_57CDB4:
    TS8((uint32_t)(esi + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x28u)) | (uint8_t)0x80u), &f)));
    goto L_57CE35;
L_57CDBA:
    eax = (uint32_t)(edi);
    TS8((uint32_t)(esi + 0x28u), (uint8_t)((uint8_t)0x81u));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_57CDD5;
    goto L_57CDC5;
L_57CDC5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57CDD1;
    goto L_57CDCA;
L_57CDCA:
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    goto L_57CDD7;
L_57CDD1:
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_57CDD7;
L_57CDD5:
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_57CDD7:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6090u)); esp -= 4; M32(esp) = 0x57CDDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57CDF3;
    goto L_57CDE6;
L_57CDE6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57CDF3;
    goto L_57CDEA;
L_57CDEA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60A8u)); esp -= 4; M32(esp) = 0x57CDF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57CDF5;
L_57CDF3:
    eax = (uint32_t)(logic32(0, &f));
L_57CDF5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57CE17;
    goto L_57CDF9;
L_57CDF9:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_57CE0C;
    goto L_57CE06;
L_57CE06:
    TS8((uint32_t)(esi + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x28u)) | (uint8_t)0x40u), &f)));
    goto L_57CE35;
L_57CE0C:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_57CE35;
    goto L_57CE11;
L_57CE11:
    TS8((uint32_t)(esi + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x28u)) | (uint8_t)0x8u), &f)));
    goto L_57CE35;
L_57CE17:
    TS8((uint32_t)(esi + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x28u)) | (uint8_t)0x40u), &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(0x660580u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57CE35;
    goto L_57CE2B;
L_57CE2B:
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_57CE35:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_57CD94;
    goto L_57CE3F;
L_57CE3F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CE43(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CE43:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657120u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CE4Fu; SPILL(); f_566760(c); RELOAD();
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CE56u; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CE65u; SPILL(); f_58064A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57CE79;
    goto L_57CE6A;
L_57CE6A:
    esp -= 4; M32(esp) = 0x57CE6Fu; SPILL(); f_57CCD7(c); RELOAD();
    esp -= 4; M32(esp) = 0x57CE74u; SPILL(); f_57CD8D(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)ebx)));
L_57CE79:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57CE85u; SPILL(); f_57CE90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x57CE8Cu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_57CE8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CE8D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE7u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CE97u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CE90:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CE97u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CE99(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CE99:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_57CE9E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x660930u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57CEB6;
    goto L_57CEA8;
L_57CEA8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57CEAEu; SPILL(); f_580615(c); RELOAD();
    TS32((uint32_t)(esi + 0x660930u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x660930u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57CEB6:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x200u, &f);
    if (f.cf) goto L_57CE9E;
    goto L_57CEC1;
L_57CEC1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CEC5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CEC5:
    { uint32_t v_ = 0x7080u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x660B34u);
    esp -= 4; M32(esp) = 0x57CED4u; SPILL(); f_56B7C0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x660B38u);
    esp -= 4; M32(esp) = 0x57CEE0u; SPILL(); f_56B7C0(c); RELOAD();
    { uint32_t v_ = 0xFFFFF1F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x660B3Cu);
    esp -= 4; M32(esp) = 0x57CEEFu; SPILL(); f_56B7C0(c); RELOAD();
    TS32((uint32_t)(0x660B40u), (uint32_t)((uint32_t)0x659550u));
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_57CEFC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CEFC:
    eax = (uint32_t)((uint32_t)0x660B38u);
    esp += 4; SPILL(); return;
}

void f_57CF02(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CF02:
    eax = (uint32_t)((uint32_t)0x660B3Cu);
    esp += 4; SPILL(); return;
}

void f_57CF08(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CF08:
    eax = (uint32_t)((uint32_t)0x660B34u);
    esp += 4; SPILL(); return;
}

void f_57CF0E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CF0E:
    eax = (uint32_t)(TL32((uint32_t)(0x660B40u)));
    esp += 4; SPILL(); return;
}

void f_57CF14(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CF14:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57CF35;
    goto L_57CF20;
L_57CF20:
    esp -= 4; M32(esp) = 0x57CF25u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57CF30u; SPILL(); f_56B9BB(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57CF35:
    eax = (uint32_t)(TL32((uint32_t)(0x660B38u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CF40:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57CF61;
    goto L_57CF4C;
L_57CF4C:
    esp -= 4; M32(esp) = 0x57CF51u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57CF5Cu; SPILL(); f_56B9BB(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57CF61:
    eax = (uint32_t)(TL32((uint32_t)(0x660B3Cu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CF6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CF6C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57CF8D;
    goto L_57CF78;
L_57CF78:
    esp -= 4; M32(esp) = 0x57CF7Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57CF88u; SPILL(); f_56B9BB(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57CF8D:
    eax = (uint32_t)(TL32((uint32_t)(0x660B34u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57CF9B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57CF9B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x57CFB0u; SPILL(); f_57CF14(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D177;
    goto L_57CFB9;
L_57CFB9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.zf) goto L_57D130;
    goto L_57CFC2;
L_57CFC2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(0x659558u)), &f);
    if (!f.zf) goto L_57CFE1;
    goto L_57CFD5;
L_57CFD5:
    (void)sub32(ecx, TL32((uint32_t)(0x659564u)), &f);
    if (f.zf) goto L_57D108;
    goto L_57CFE1;
L_57CFE1:
    (void)sub32(TL32((uint32_t)(0x660B48u)), ebx, &f);
    if (f.zf) goto L_57D0B9;
    goto L_57CFED;
L_57CFED:
    eax = (uint32_t)(TL16((uint32_t)(0x660BF6u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660BF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660BF2u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660BF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub16(TL16((uint32_t)(0x660BE8u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_57D033;
    goto L_57D016;
L_57D016:
    eax = (uint32_t)(TL16((uint32_t)(0x660BECu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660BEEu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660BEAu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_57D047;
L_57D033:
    eax = (uint32_t)(TL16((uint32_t)(0x660BEEu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660BEAu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_57D047:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D04Du; SPILL(); f_57D182(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(0x660BA2u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660BA0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660B9Eu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660B9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub16(TL16((uint32_t)(0x660B94u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_57D098;
    goto L_57D079;
L_57D079:
    eax = (uint32_t)(TL16((uint32_t)(0x660B98u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660B9Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660B96u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_57D0AE;
L_57D098:
    eax = (uint32_t)(TL16((uint32_t)(0x660B9Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(0x660B96u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_57D0AE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D0B4u; SPILL(); f_57D182(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    goto L_57D108;
L_57D0B9:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(ecx, (uint32_t)0x6Bu, &f);
    if ((f.sf == f.of)) goto L_57D0D6;
    goto L_57D0CA;
L_57D0CA:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57D0D6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D0EEu; SPILL(); f_57D182(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D105u; SPILL(); f_57D182(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x58u, &f));
L_57D108:
    edx = (uint32_t)(TL32((uint32_t)(0x65955Cu)));
    edi = (uint32_t)(TL32((uint32_t)(0x659568u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(edx, edi, &f);
    if ((f.sf == f.of)) goto L_57D135;
    goto L_57D11B;
L_57D11B:
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_57D145;
    goto L_57D11F;
L_57D11F:
    (void)sub32(ecx, edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57D145;
    goto L_57D123;
L_57D123:
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_57D149;
    goto L_57D127;
L_57D127:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_57D149;
    goto L_57D12B;
L_57D12B:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_57D12E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57D130:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57D135:
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_57D12B;
    goto L_57D139;
L_57D139:
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57D12B;
    goto L_57D13D;
L_57D13D:
    (void)sub32(ecx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_57D149;
    goto L_57D141;
L_57D141:
    (void)sub32(ecx, edx, &f);
    if ((f.sf == f.of)) goto L_57D149;
    goto L_57D145;
L_57D145:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57D12E;
L_57D149:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(esi + 0x8u)) * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3E8u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_57D16C;
    goto L_57D161;
L_57D161:
    (void)sub32(esi, TL32((uint32_t)(0x659560u)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    goto L_57D12E;
L_57D16C:
    (void)sub32(esi, TL32((uint32_t)(0x65956Cu)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    goto L_57D12E;
L_57D177:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D181u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x57D181u);
    { SPILL(); f_57D182(c); return; }
}

void f_57D182(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D182:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if (!f.zf) goto L_57D211;
    goto L_57D198;
L_57D198:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D19Fu; SPILL(); f_576E2F(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x2u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57D1B5;
    goto L_57D1AD;
L_57D1AD:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x5A93A8u)));
    goto L_57D1BB;
L_57D1B5:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x5A9374u)));
L_57D1BB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(inc32(esi, &f));
    esp -= 4; M32(esp) = 0x57D1C2u; SPILL(); f_576DF5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x16Du; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFF9C36u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x7u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_57D1E9;
    goto L_57D1E6;
L_57D1E6:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF9u, &f));
L_57D1E9:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57D1FC;
    goto L_57D1F4;
L_57D1F4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5A93ACu)));
    goto L_57D202;
L_57D1FC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5A9378u)));
L_57D202:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_57D232;
    goto L_57D208;
L_57D208:
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_57D232;
    goto L_57D20C;
L_57D20C:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x7u, &f));
    goto L_57D232;
L_57D211:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D217u; SPILL(); f_576E2F(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_57D228;
    goto L_57D21F;
L_57D21F:
    esi = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5A93A8u)));
    goto L_57D22F;
L_57D228:
    esi = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5A9374u)));
L_57D22F:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x20u)), &f));
L_57D232:
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x24u)) * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x28u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x2Cu)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3E8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x30u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_57D265;
    goto L_57D24E;
L_57D24E:
    TS32((uint32_t)(0x65955Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x659560u), (uint32_t)(eax));
    TS32((uint32_t)(0x659558u), (uint32_t)(edi));
L_57D25F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57D265:
    TS32((uint32_t)(0x65956Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x659568u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x57D279u; SPILL(); f_57CF40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D2C2;
    goto L_57D27E;
L_57D27E:
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)) * (int32_t)(uint32_t)0x3E8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x65956Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(0x65956Cu), (uint32_t)(ecx));
    if (!f.sf) goto L_57D2A3;
    goto L_57D295;
L_57D295:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5265C00u, &f));
    TS32((uint32_t)(0x659568u), (uint32_t)(dec32(TL32((uint32_t)(0x659568u)), &f)));
    goto L_57D2B4;
L_57D2A3:
    eax = (uint32_t)((uint32_t)0x5265C00u);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_57D2BA;
    goto L_57D2AC;
L_57D2AC:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(0x659568u), (uint32_t)(inc32(TL32((uint32_t)(0x659568u)), &f)));
L_57D2B4:
    TS32((uint32_t)(0x65956Cu), (uint32_t)(ecx));
L_57D2BA:
    TS32((uint32_t)(0x659564u), (uint32_t)(edi));
    goto L_57D25F;
L_57D2C2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D2D1u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x57D2D1u);
    { SPILL(); f_57D2D2(c); return; }
}

void f_57D2D2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D2D2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D2E1u; SPILL(); f_57CF0E(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x57D2F7u; SPILL(); f_57CF6C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D49A;
    goto L_57D300;
L_57D300:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D309u; SPILL(); f_57CF14(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D49A;
    goto L_57D312;
L_57D312:
    edx = (uint32_t)(TL32((uint32_t)(0x660B44u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_57D353;
    goto L_57D31F;
L_57D31F:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(esi);
L_57D323:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_57D343;
    goto L_57D329;
L_57D329:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_57D33F;
    goto L_57D32D;
L_57D32D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_57D343;
    goto L_57D335;
L_57D335:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_57D323;
    goto L_57D33F;
L_57D33F:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57D348;
L_57D343:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
L_57D348:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57D494;
    goto L_57D350;
L_57D350:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_57D353:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D359u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_57D35F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57D35F;
    goto L_57D366;
L_57D366:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D371u; SPILL(); f_57A4C4(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x660B44u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x57D37Du; SPILL(); f_57A48A(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x660B44u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_57D494;
    goto L_57D38D;
L_57D38D:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_57D393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57D393;
    goto L_57D39A;
L_57D39A:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D3A7u; SPILL(); f_57A430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D49A;
    goto L_57D3B2;
L_57D3B2:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D3C0u; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D49A;
    goto L_57D3CB;
L_57D3CB:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57D3D6;
    goto L_57D3D0;
L_57D3D0:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57D3CB;
    goto L_57D3D6;
L_57D3D6:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x2Du, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_57D3E2;
    goto L_57D3E1;
L_57D3E1:
    esi = (uint32_t)(inc32(esi, &f));
L_57D3E2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D3E8u; SPILL(); f_5784B2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xE10u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_57D3F2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_57D400;
    goto L_57D3F8;
L_57D3F8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_57D403;
    goto L_57D3FC;
L_57D3FC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57D403;
    goto L_57D400;
L_57D400:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_57D3F2;
L_57D403:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_57D44A;
    goto L_57D408;
L_57D408:
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D40Fu; SPILL(); f_5784B2(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    goto L_57D422;
L_57D41D:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57D428;
    goto L_57D421;
L_57D421:
    esi = (uint32_t)(inc32(esi, &f));
L_57D422:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf == f.of)) goto L_57D41D;
    goto L_57D428;
L_57D428:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_57D44A;
    goto L_57D42D;
L_57D42D:
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D434u; SPILL(); f_5784B2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    goto L_57D444;
L_57D43F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57D44A;
    goto L_57D443;
L_57D443:
    esi = (uint32_t)(inc32(esi, &f));
L_57D444:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf == f.of)) goto L_57D43F;
    goto L_57D44A;
L_57D44A:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_57D453;
    goto L_57D44E;
L_57D44E:
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_57D453:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_57D47A;
    goto L_57D464;
L_57D464:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D471u; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57D480;
    goto L_57D478;
L_57D478:
    goto L_57D49A;
L_57D47A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_57D480:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x57D488u; SPILL(); f_57CF08(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x57D492u; SPILL(); f_57CEFC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_57D494:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57D49A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D4A6u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x57D4A6u);
    { SPILL(); f_57D4A7(c); return; }
}

void f_57D4A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D4A7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D4B6u; SPILL(); f_57CF0E(c); RELOAD();
    esi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x57D4CCu; SPILL(); f_57CF6C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D5F7;
    goto L_57D4D5;
L_57D4D5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D4DEu; SPILL(); f_57CF14(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D5F7;
    goto L_57D4E7;
L_57D4E7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D4F0u; SPILL(); f_57CF40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D5F7;
    goto L_57D4F9;
L_57D4F9:
    { uint32_t v_ = TL32((uint32_t)(0x660B44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D504u; SPILL(); f_57A48A(c); RELOAD();
    TS32((uint32_t)(0x660B44u), (uint32_t)(ebx));
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x660B50u);
    { uint32_t t_ = TL32((uint32_t)(0x5A6074u)); esp -= 4; M32(esp) = 0x57D517u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57D5D3;
    goto L_57D520;
L_57D520:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(0x660B50u)) * (int32_t)(uint32_t)0x3Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(0x660BA4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(0x660B48u), (uint32_t)(edi));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(0x660B96u)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_57D54B;
    goto L_57D543;
L_57D543:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_57D54B:
    (void)sub16(TL16((uint32_t)(0x660BEAu)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_57D56A;
    goto L_57D554;
L_57D554:
    eax = (uint32_t)(TL32((uint32_t)(0x660BF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57D56A;
    goto L_57D55D;
L_57D55D:
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x3Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_57D570;
L_57D56A:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_57D570:
    esp -= 4; M32(esp) = 0x57D575u; SPILL(); f_5831E1(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x660B54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A618Cu)); esp -= 4; M32(esp) = 0x57D58Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57D59F;
    goto L_57D593;
L_57D593:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_57D59F;
    goto L_57D598;
L_57D598:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax + 0x3Fu), (uint8_t)(((uint8_t)ebx)));
    goto L_57D5A3;
L_57D59F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_57D5A3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x660BA8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A618Cu)); esp -= 4; M32(esp) = 0x57D5BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57D5CE;
    goto L_57D5C1;
L_57D5C1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_57D5CE;
    goto L_57D5C6;
L_57D5C6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(eax + 0x3Fu), (uint8_t)(((uint8_t)ebx)));
    goto L_57D5D3;
L_57D5CE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_57D5D3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x57D5DBu; SPILL(); f_57CF08(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x57D5E5u; SPILL(); f_57CEFC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x57D5EFu; SPILL(); f_57CF02(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57D5F7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D601u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x57D601u);
    { SPILL(); f_57D602(c); return; }
}

void f_57D602(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D602:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    TS32((uint32_t)(0x659564u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x659564u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    TS32((uint32_t)(0x659558u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x659558u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x5A8D64u);
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    TS32((uint32_t)(0x660B48u), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D64Eu; SPILL(); f_585E7B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D65D;
    goto L_57D655;
L_57D655:
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    goto L_57D6A3;
L_57D65D:
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (!f.zf) goto L_57D6A3;
    goto L_57D662;
L_57D662:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D66Du; SPILL(); f_57A4C4(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57D67C;
    goto L_57D674;
L_57D674:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_57D675:
    esp -= 4; M32(esp) = 0x57D67Au; SPILL(); f_57A48A(c); RELOAD();
    goto L_57D6A2;
L_57D67C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D690u; SPILL(); f_585E7B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57D69A;
    goto L_57D697;
L_57D697:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_57D675;
L_57D69A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D6A0u; SPILL(); f_57A48A(c); RELOAD();
    edi = (uint32_t)(esi);
L_57D6A2:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57D6A3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_57D6C5;
    goto L_57D6B7;
L_57D6B7:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57D6C5;
    goto L_57D6BC;
L_57D6BC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D6C2u; SPILL(); f_57D2D2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57D6CA;
L_57D6C5:
    esp -= 4; M32(esp) = 0x57D6CAu; SPILL(); f_57D4A7(c); RELOAD();
L_57D6CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D6D0u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57D6DEu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57D6E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D6E2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657160u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D6EEu; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x660BFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D724;
    goto L_57D6F7;
L_57D6F7:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D6FEu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x660BFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D718;
    goto L_57D70C;
L_57D70C:
    esp -= 4; M32(esp) = 0x57D711u; SPILL(); f_57D602(c); RELOAD();
    { uint32_t la_ = (uint32_t)(0x660BFCu); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_57D718:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57D724u; SPILL(); f_57D72A(c); RELOAD();
L_57D724:
    esp -= 4; M32(esp) = 0x57D729u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_57D72A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D72A:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D731u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57D733(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D733:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657140u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D73Fu; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D74Au; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D757u; SPILL(); f_57CF9B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57D769u; SPILL(); f_57D774(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x57D770u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_57D771(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D771:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D77Bu; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57D774(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D774:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D77Bu; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57D77D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D77D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D794u; SPILL(); f_57D7CB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D7C2;
    goto L_57D79B;
L_57D79B:
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D7A2u; SPILL(); f_576E2F(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x16Du, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x7u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D7BDu; SPILL(); f_57D7CB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_57D7C7;
L_57D7C2:
    if ((!f.zf && f.sf == f.of)) goto L_57D7C7;
    goto L_57D7C4;
L_57D7C4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_57D7C7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57D7CB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D7CB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + 0x6u));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x57D7F3u; SPILL(); f_576E2F(c); RELOAD();
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x173u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(ecx + 0x16Du));
    esi = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)sub32(edi, (uint32_t)0x16Cu, &f);
    if ((f.sf != f.of)) goto L_57D828;
    goto L_57D823;
L_57D823:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_57D842;
    goto L_57D828;
L_57D828:
    (void)sub32(edi, (uint32_t)0x16Bu, &f);
    if ((f.sf != f.of)) goto L_57D835;
    goto L_57D830;
L_57D830:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_57D842;
    goto L_57D835;
L_57D835:
    (void)sub32(edi, (uint32_t)0x16Au, &f);
    if ((f.sf != f.of)) goto L_57D847;
    goto L_57D83D;
L_57D83D:
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_57D847;
    goto L_57D842;
L_57D842:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_57D85B;
L_57D847:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_57D858;
    goto L_57D84C;
L_57D84C:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (f.zf) goto L_57D858;
    goto L_57D851;
L_57D851:
    eax = (uint32_t)(ebx);
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_57D85B;
    goto L_57D858;
L_57D858:
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
L_57D85B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57D860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D860:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D875u; SPILL(); f_57D7CB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57D881;
    goto L_57D87C;
L_57D87C:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    goto L_57D888;
L_57D881:
    eax = (uint32_t)(esi);
    if ((!f.zf && f.sf == f.of)) goto L_57D888;
    goto L_57D885;
L_57D885:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
L_57D888:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57D88B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57D88B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint16_t)edx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((f.zf || f.sf != f.of)) goto L_57DE6A;
    goto L_57D8A4;
L_57D8A4:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DBE0;
    goto L_57D8AD;
L_57D8AD:
    if (f.zf) goto L_57DBD0;
    goto L_57D8B3;
L_57D8B3:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.zf || f.sf != f.of)) goto L_57D99F;
    goto L_57D8BC;
L_57D8BC:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x67u, &f));
    if (f.zf) goto L_57D956;
    goto L_57D8C5;
L_57D8C5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57D8D1;
    goto L_57D8CA;
L_57D8CA:
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_57D8A4;
L_57D8D1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57D921;
    goto L_57D8D7;
L_57D8D7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_57DB9A;
    goto L_57D8E0;
L_57D8E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57D8EE;
L_57D8EE:
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57D8F7;
L_57D8F7:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_57D910:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
L_57D913:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_57D914:
    esp -= 4; M32(esp) = 0x57D919u; SPILL(); f_57E387(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_57E354;
L_57D921:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57D92F;
L_57D92F:
    (void)sub32(ecx, (uint32_t)0x16Du, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57D93B;
L_57D93B:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_57D910;
L_57D956:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFF894u, &f);
    if ((f.sf != f.of)) goto L_57DB8A;
    goto L_57D966;
L_57D966:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x1FA3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57D973;
L_57D973:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57D98Bu; SPILL(); f_57D860(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x76Cu, &f));
L_57D993:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
L_57D999:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_57D914;
L_57D99F:
    if (f.zf) goto L_57DBA1;
    goto L_57D9A5;
L_57D9A5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x61u, &f));
    if (f.zf) goto L_57DB69;
    goto L_57D9AE;
L_57D9AE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57DB3D;
    goto L_57D9B7;
L_57D9B7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57DA00;
    goto L_57D9BC;
L_57D9BC:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57DB9A;
    goto L_57D9C5;
L_57D9C5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_57DB8A;
    goto L_57D9D2;
L_57D9D2:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x1Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57D9DC;
L_57D9DC:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x30u), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)((uint16_t)(int8_t)((uint8_t)ecx));
    ecx = (uint32_t)(((uint16_t)ecx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    goto L_57D914;
L_57DA00:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(ebx, (uint32_t)0x5A8BB8u, &f);
    if (!f.zf) goto L_57DAEF;
    goto L_57DA12;
L_57DA12:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_57DAEF;
    goto L_57DA1A;
L_57DA1A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x61u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DA33u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57DA4A;
    goto L_57DA3A;
L_57DA3A:
    esp -= 4; M32(esp) = 0x57DA3Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_57DB9A;
L_57DA4A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9B58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DA56u; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DA69u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57DA70;
L_57DA70:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9B58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DA7Cu; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DA8Fu; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57DA96;
L_57DA96:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9B58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DAA2u; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DAB5u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57DAC0;
L_57DAC0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9B58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DACCu; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59u; esp -= 4; M32(esp) = v_; }
L_57DAD7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DADFu; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_57DAE2:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57E354;
    goto L_57DAEA;
L_57DAEA:
    goto L_57DA3A;
L_57DAEF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DB09u; SPILL(); f_57E4C1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57DB14;
L_57DB14:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9B58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DB24u; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DB38u; SPILL(); f_57E4C1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    goto L_57DAE2;
L_57DB3D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57DB47;
L_57DB47:
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57DB4C;
L_57DB4C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + ecx*4 + 0xECu)); esp -= 4; M32(esp) = v_; }
L_57DB5C:
    esp -= 4; M32(esp) = 0x57DB61u; SPILL(); f_57E490(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_57E354;
L_57DB69:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57DB73;
L_57DB73:
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57DB78;
L_57DB78:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + ecx*4 + 0xB4u)); esp -= 4; M32(esp) = v_; }
    goto L_57DB5C;
L_57DB8A:
    esp -= 4; M32(esp) = 0x57DB8Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57DB9Au; SPILL(); f_56B9BB(c); RELOAD();
L_57DB9A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_57E356;
L_57DBA1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_57DB8A;
    goto L_57DBAC;
L_57DBAC:
    (void)sub32(ecx, (uint32_t)0x1Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57DBB1;
L_57DBB1:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
L_57DBBC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_57DBCA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_57D914;
L_57DBD0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A8D7Cu; esp -= 4; M32(esp) = v_; }
    goto L_57DB5C;
L_57DBE0:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DD4B;
    goto L_57DBE9;
L_57DBE9:
    if (f.zf) goto L_57DC05;
    goto L_57DBEB;
L_57DBEB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x70u, &f));
    if (f.zf) goto L_57DD12;
    goto L_57DBF4;
L_57DBF4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57DC54;
    goto L_57DBFA;
L_57DBFA:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57DC44;
    goto L_57DC00;
L_57DC00:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57DB9A;
    goto L_57DC05;
L_57DC05:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57DC13;
L_57DC13:
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57DC1C;
L_57DC1C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57DC29;
    goto L_57DC20;
L_57DC20:
    (void)sub16(((uint16_t)edx), (uint16_t)0x75u, &f);
    if (!f.zf) goto L_57DC29;
    goto L_57DC26;
L_57DC26:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57DC29:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_57DBCA;
L_57DC44:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A8D84u; esp -= 4; M32(esp) = v_; }
    goto L_57DB5C;
L_57DC54:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, (uint32_t)0x5A8BB8u, &f);
    if (!f.zf) goto L_57DCF7;
    goto L_57DC67;
L_57DC67:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x49u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DC7Cu; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57DC87;
L_57DC87:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A8D80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DC93u; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DCA6u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57DCB1;
L_57DCB1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A8D80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DCBDu; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DCD0u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57DCDB;
L_57DCDB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9B58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DCE7u; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    goto L_57DAD7;
L_57DCF7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DD0Au; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    goto L_57DAE2;
L_57DD12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57DD20;
L_57DD20:
    (void)sub32(eax, (uint32_t)0x17u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57DD29;
L_57DD29:
    (void)sub32(eax, (uint32_t)0xBu, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    if ((!f.zf && f.sf == f.of)) goto L_57DD39;
    goto L_57DD31;
L_57DD31:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14Cu)));
    goto L_57DD3F;
L_57DD39:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
L_57DD3F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_57DB5C;
L_57DD4B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x78u, &f));
    if (f.zf) goto L_57DE45;
    goto L_57DD54;
L_57DD54:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57DE03;
    goto L_57DD5D;
L_57DD5D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57DB9A;
    goto L_57DD66;
L_57DD66:
    esp -= 4; M32(esp) = 0x57DD6Bu; SPILL(); f_57D6E2(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x57DD79u; SPILL(); f_57CF6C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57DB8A;
    goto L_57DD82;
L_57DD82:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + 0x20u)), esi, &f);
    if (f.zf) goto L_57DDAA;
    goto L_57DD8A;
L_57DD8A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DD96u; SPILL(); f_57CF40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57DB8A;
    goto L_57DD9F;
L_57DD9F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    goto L_57DDAD;
L_57DDAA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_57DDAD:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ecx = (uint32_t)((uint32_t)0x5A8D88u);
    edi = (uint32_t)(edx);
    esi = (uint32_t)(eax);
    if (f.sf) goto L_57DDCF;
    goto L_57DDCA;
L_57DDCA:
    ecx = (uint32_t)((uint32_t)0x5FE994u);
L_57DDCF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DDDBu; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DDEBu; SPILL(); f_57E387(c); RELOAD();
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DDFBu; SPILL(); f_57E387(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x34u, &f));
    goto L_57E354;
L_57DE03:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFF894u, &f);
    if ((f.sf != f.of)) goto L_57DB8A;
    goto L_57DE15;
L_57DE15:
    (void)sub32(ecx, (uint32_t)0x1FA3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57DE21;
L_57DE21:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x76Cu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_57D993;
L_57DE45:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), ((uint8_t)eax), &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_57DE5A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DE62u; SPILL(); f_57E4C1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    goto L_57DAE2;
L_57DE6A:
    if (f.zf) goto L_57E2EB;
    goto L_57DE70;
L_57DE70:
    (void)sub32(eax, (uint32_t)0x4Du, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57E114;
    goto L_57DE79;
L_57DE79:
    if (f.zf) goto L_57E0FE;
    goto L_57DE7F;
L_57DE7F:
    (void)sub32(eax, (uint32_t)0x44u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DFCB;
    goto L_57DE88;
L_57DE88:
    if (f.zf) goto L_57DF5E;
    goto L_57DE8E;
L_57DE8E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x25u, &f));
    if (f.zf) goto L_57DF4E;
    goto L_57DE97;
L_57DE97:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1Cu, &f));
    if (f.zf) goto L_57DF22;
    goto L_57DEA0;
L_57DEA0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57DEF6;
    goto L_57DEA5;
L_57DEA5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57DB9A;
    goto L_57DEAE;
L_57DEAE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFF894u, &f);
    if ((f.sf != f.of)) goto L_57DB8A;
    goto L_57DEC0;
L_57DEC0:
    (void)sub32(ecx, (uint32_t)0x1FA3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57DECC;
L_57DECC:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x76Cu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    goto L_57D913;
L_57DEF6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57DF04;
L_57DF04:
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57DF0D;
L_57DF0D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + ecx*4 + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    goto L_57DB5C;
L_57DF22:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57DF30;
L_57DF30:
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57DF39;
L_57DF39:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + ecx*4 + 0xD0u)); esp -= 4; M32(esp) = v_; }
    goto L_57DB5C;
L_57DF4E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A8D8Cu; esp -= 4; M32(esp) = v_; }
    goto L_57DB5C;
L_57DF5E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DF79u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57DF84;
L_57DF84:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x5FE794u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DF91u; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DFA6u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57DFB1;
L_57DFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57DFB9u; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x79u; esp -= 4; M32(esp) = v_; }
    goto L_57DAD7;
L_57DFCB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x46u, &f));
    if (f.zf) goto L_57E091;
    goto L_57DFD4;
L_57DFD4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E04F;
    goto L_57DFD9;
L_57DFD9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E028;
    goto L_57DFDE;
L_57DFDE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57DB9A;
    goto L_57DFE7;
L_57DFE7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57DFF5;
L_57DFF5:
    (void)sub32(eax, (uint32_t)0x17u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57DFFE;
L_57DFFE:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_57E00A;
    goto L_57E008;
L_57E008:
    edx = (uint32_t)(ecx);
L_57E00A:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_57D999;
L_57E028:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57E036;
L_57E036:
    (void)sub32(ecx, (uint32_t)0x17u, &f);
L_57E039:
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57E03F;
L_57E03F:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f));
    goto L_57DBBC;
L_57E04F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFF894u, &f);
    if ((f.sf != f.of)) goto L_57DB8A;
    goto L_57E05F;
L_57E05F:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x1FA3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57E06C;
L_57E06C:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E084u; SPILL(); f_57D860(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x76Cu, &f));
    goto L_57D913;
L_57E091:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E0ACu; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57E0B7;
L_57E0B7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x5FE994u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E0C4u; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E0D9u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57E0E4;
L_57E0E4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E0ECu; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    goto L_57DAD7;
L_57E0FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57E10C;
L_57E10C:
    (void)sub32(ecx, (uint32_t)0x3Bu, &f);
    goto L_57E039;
L_57E114:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x52u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_57DB9A;
    goto L_57E122;
L_57E122:
    { jt_ = TL32((uint32_t)(eax*4 + 0x57E367u)); goto L_dispatch; }
L_57E129:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E142u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57E14D;
L_57E14D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A8D80u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E15Du; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Du; esp -= 4; M32(esp) = v_; }
    goto L_57DAD7;
L_57E173:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57E180;
L_57E180:
    (void)sub32(ecx, (uint32_t)0x3Cu, &f);
    goto L_57E039;
L_57E188:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E1A3u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57E1AE;
L_57E1AE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x5A8D80u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E1BBu; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E1D0u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57DA3A;
    goto L_57E1DB;
L_57E1DB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E1E3u; SPILL(); f_57E490(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    goto L_57DAD7;
L_57E1F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57E203;
L_57E203:
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57E20C;
L_57E20C:
    (void)sub16(((uint16_t)edx), (uint16_t)0x57u, &f);
    if (!f.zf) goto L_57E21C;
    goto L_57E212;
L_57E212:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_57E21B;
    goto L_57E216;
L_57E216:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57E21C;
L_57E21B:
    ecx = (uint32_t)(dec32(ecx, &f));
L_57E21C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_57DB8A;
    goto L_57E227;
L_57E227:
    (void)sub32(eax, (uint32_t)0x16Du, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57E232;
L_57E232:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_57E242;
    goto L_57E238;
L_57E238:
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_57E242;
    goto L_57E241;
L_57E241:
    esi = (uint32_t)(inc32(esi, &f));
L_57E242:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x30u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((uint16_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_57D914;
L_57E264:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E28Eu; SPILL(); f_57D77D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_57D913;
L_57E296:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_57DE5A;
L_57E2A9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFF894u, &f);
    if ((f.sf != f.of)) goto L_57DB8A;
    goto L_57E2BB;
L_57E2BB:
    (void)sub32(ecx, (uint32_t)0x1FA3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57DB8A;
    goto L_57E2C7;
L_57E2C7:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x30u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)((int16_t)(int8_t)eax);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x76Cu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_57D913;
L_57E2EB:
    esp -= 4; M32(esp) = 0x57E2F0u; SPILL(); f_57D6E2(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x57E2FAu; SPILL(); f_57CF0E(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), esi, &f);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E321u; SPILL(); f_5738E3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57E332;
    goto L_57E328;
L_57E328:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_57E35D;
    goto L_57E32D;
L_57E32D:
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (f.zf) goto L_57E35D;
    goto L_57E332;
L_57E332:
    (void)sub32(eax, (uint32_t)0x50u, &f);
    if (!f.zf) goto L_57E341;
    goto L_57E337;
L_57E337:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
    TS32((uint32_t)(edi), (uint32_t)(esi));
    goto L_57E354;
L_57E341:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    eax = (uint32_t)((uint32_t)(ecx*2 + 0xFFFFFFFEu));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), eax, &f)));
L_57E354:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_57E356:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57E35D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E367u; SPILL(); f_56B9E8(c); RELOAD();
    ecx = (uint32_t)(sub32(ecx, esp, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xFFFFFFE1u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xFFFFFFE1u)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xF50057E1u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xF50057E1u)), ((uint8_t)ecx), &f)));
    if (--ecx && f.zf) { SPILL(); f_57E3CD(c); return; }
    { SPILL(); rt_call(c, 0x57E376u); return; }
    TS8((uint32_t)(edx + 0x57u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x57u)), ((uint8_t)(eax >> 8)), &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    if (--ecx && f.zf) goto L_57E3D5;
    { SPILL(); rt_call(c, 0x57E37Eu); return; }
    TS8((uint32_t)(esi + 0xA90057E2u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xA90057E2u)), ((uint8_t)edx), &f)));
    if (--ecx) { SPILL(); f_57E3DD(c); return; }
    { SPILL(); rt_call(c, 0x57E386u); return; }
    TS8((uint32_t)(ebx + 0xEC8B55FFu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xEC8B55FFu)), ((uint8_t)ecx), &f)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub16(M16((uint32_t)(ebp + 0x18u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_57E3A9;
    goto L_57E396;
L_57E396:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E3A4u; SPILL(); f_57E429(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_57E425;
L_57E3A9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if (!f.cf) goto L_57E421;
    goto L_57E3B4;
L_57E3B4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57E416;
    goto L_57E3C6;
L_57E3C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_57E3D5:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57E3EF;
    goto L_57E3D9;
L_57E3D9:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    TS16((uint32_t)(ecx + eax), (uint16_t)(((uint16_t)edx)));
    goto L_57E3F5;
L_57E3EF:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(eax + ecx), (uint16_t)(((uint16_t)esi)));
L_57E3F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_57E3D5;
    goto L_57E413;
L_57E413:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_57E416:
    eax = (uint32_t)((uint32_t)(ebx + ebx));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    TS32((uint32_t)(esi), (uint32_t)(sub32(TL32((uint32_t)(esi)), ebx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_57E424;
L_57E421:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
L_57E424:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57E425:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x57D88Bu: goto L_57D88B; case 0x57D8A4u: goto L_57D8A4; case 0x57D8ADu: goto L_57D8AD; case 0x57D8B3u: goto L_57D8B3; case 0x57D8BCu: goto L_57D8BC; case 0x57D8C5u: goto L_57D8C5; case 0x57D8CAu: goto L_57D8CA; case 0x57D8D1u: goto L_57D8D1; case 0x57D8D7u: goto L_57D8D7; case 0x57D8E0u: goto L_57D8E0; case 0x57D8EEu: goto L_57D8EE; case 0x57D8F7u: goto L_57D8F7; case 0x57D910u: goto L_57D910; case 0x57D913u: goto L_57D913; case 0x57D914u: goto L_57D914; case 0x57D921u: goto L_57D921; case 0x57D92Fu: goto L_57D92F; case 0x57D93Bu: goto L_57D93B; case 0x57D956u: goto L_57D956; case 0x57D966u: goto L_57D966; case 0x57D973u: goto L_57D973; case 0x57D993u: goto L_57D993; case 0x57D999u: goto L_57D999; case 0x57D99Fu: goto L_57D99F; case 0x57D9A5u: goto L_57D9A5; case 0x57D9AEu: goto L_57D9AE; case 0x57D9B7u: goto L_57D9B7; case 0x57D9BCu: goto L_57D9BC; case 0x57D9C5u: goto L_57D9C5; case 0x57D9D2u: goto L_57D9D2; case 0x57D9DCu: goto L_57D9DC; case 0x57DA00u: goto L_57DA00; case 0x57DA12u: goto L_57DA12; case 0x57DA1Au: goto L_57DA1A; case 0x57DA3Au: goto L_57DA3A; case 0x57DA4Au: goto L_57DA4A; case 0x57DA70u: goto L_57DA70; case 0x57DA96u: goto L_57DA96; case 0x57DAC0u: goto L_57DAC0; case 0x57DAD7u: goto L_57DAD7; case 0x57DAE2u: goto L_57DAE2; case 0x57DAEAu: goto L_57DAEA; case 0x57DAEFu: goto L_57DAEF; case 0x57DB14u: goto L_57DB14; case 0x57DB3Du: goto L_57DB3D; case 0x57DB47u: goto L_57DB47; case 0x57DB4Cu: goto L_57DB4C; case 0x57DB5Cu: goto L_57DB5C; case 0x57DB69u: goto L_57DB69; case 0x57DB73u: goto L_57DB73; case 0x57DB78u: goto L_57DB78; case 0x57DB8Au: goto L_57DB8A; case 0x57DB9Au: goto L_57DB9A; case 0x57DBA1u: goto L_57DBA1; case 0x57DBACu: goto L_57DBAC; case 0x57DBB1u: goto L_57DBB1; case 0x57DBBCu: goto L_57DBBC; case 0x57DBCAu: goto L_57DBCA; case 0x57DBD0u: goto L_57DBD0; case 0x57DBE0u: goto L_57DBE0; case 0x57DBE9u: goto L_57DBE9; case 0x57DBEBu: goto L_57DBEB; case 0x57DBF4u: goto L_57DBF4; case 0x57DBFAu: goto L_57DBFA; case 0x57DC00u: goto L_57DC00; case 0x57DC05u: goto L_57DC05; case 0x57DC13u: goto L_57DC13; case 0x57DC1Cu: goto L_57DC1C; case 0x57DC20u: goto L_57DC20; case 0x57DC26u: goto L_57DC26; case 0x57DC29u: goto L_57DC29; case 0x57DC44u: goto L_57DC44; case 0x57DC54u: goto L_57DC54; case 0x57DC67u: goto L_57DC67; case 0x57DC87u: goto L_57DC87; case 0x57DCB1u: goto L_57DCB1; case 0x57DCDBu: goto L_57DCDB; case 0x57DCF7u: goto L_57DCF7; case 0x57DD12u: goto L_57DD12; case 0x57DD20u: goto L_57DD20; case 0x57DD29u: goto L_57DD29; case 0x57DD31u: goto L_57DD31; case 0x57DD39u: goto L_57DD39; case 0x57DD3Fu: goto L_57DD3F; case 0x57DD4Bu: goto L_57DD4B; case 0x57DD54u: goto L_57DD54; case 0x57DD5Du: goto L_57DD5D; case 0x57DD66u: goto L_57DD66; case 0x57DD82u: goto L_57DD82; case 0x57DD8Au: goto L_57DD8A; case 0x57DD9Fu: goto L_57DD9F; case 0x57DDAAu: goto L_57DDAA; case 0x57DDADu: goto L_57DDAD; case 0x57DDCAu: goto L_57DDCA; case 0x57DDCFu: goto L_57DDCF; case 0x57DE03u: goto L_57DE03; case 0x57DE15u: goto L_57DE15; case 0x57DE21u: goto L_57DE21; case 0x57DE45u: goto L_57DE45; case 0x57DE5Au: goto L_57DE5A; case 0x57DE6Au: goto L_57DE6A; case 0x57DE70u: goto L_57DE70; case 0x57DE79u: goto L_57DE79; case 0x57DE7Fu: goto L_57DE7F; case 0x57DE88u: goto L_57DE88; case 0x57DE8Eu: goto L_57DE8E; case 0x57DE97u: goto L_57DE97; case 0x57DEA0u: goto L_57DEA0; case 0x57DEA5u: goto L_57DEA5; case 0x57DEAEu: goto L_57DEAE; case 0x57DEC0u: goto L_57DEC0; case 0x57DECCu: goto L_57DECC; case 0x57DEF6u: goto L_57DEF6; case 0x57DF04u: goto L_57DF04; case 0x57DF0Du: goto L_57DF0D; case 0x57DF22u: goto L_57DF22; case 0x57DF30u: goto L_57DF30; case 0x57DF39u: goto L_57DF39; case 0x57DF4Eu: goto L_57DF4E; case 0x57DF5Eu: goto L_57DF5E; case 0x57DF84u: goto L_57DF84; case 0x57DFB1u: goto L_57DFB1; case 0x57DFCBu: goto L_57DFCB; case 0x57DFD4u: goto L_57DFD4; case 0x57DFD9u: goto L_57DFD9; case 0x57DFDEu: goto L_57DFDE; case 0x57DFE7u: goto L_57DFE7; case 0x57DFF5u: goto L_57DFF5; case 0x57DFFEu: goto L_57DFFE; case 0x57E008u: goto L_57E008; case 0x57E00Au: goto L_57E00A; case 0x57E028u: goto L_57E028; case 0x57E036u: goto L_57E036; case 0x57E039u: goto L_57E039; case 0x57E03Fu: goto L_57E03F; case 0x57E04Fu: goto L_57E04F; case 0x57E05Fu: goto L_57E05F; case 0x57E06Cu: goto L_57E06C; case 0x57E091u: goto L_57E091; case 0x57E0B7u: goto L_57E0B7; case 0x57E0E4u: goto L_57E0E4; case 0x57E0FEu: goto L_57E0FE; case 0x57E10Cu: goto L_57E10C; case 0x57E114u: goto L_57E114; case 0x57E122u: goto L_57E122; case 0x57E129u: goto L_57E129; case 0x57E14Du: goto L_57E14D; case 0x57E173u: goto L_57E173; case 0x57E180u: goto L_57E180; case 0x57E188u: goto L_57E188; case 0x57E1AEu: goto L_57E1AE; case 0x57E1DBu: goto L_57E1DB; case 0x57E1F5u: goto L_57E1F5; case 0x57E203u: goto L_57E203; case 0x57E20Cu: goto L_57E20C; case 0x57E212u: goto L_57E212; case 0x57E216u: goto L_57E216; case 0x57E21Bu: goto L_57E21B; case 0x57E21Cu: goto L_57E21C; case 0x57E227u: goto L_57E227; case 0x57E232u: goto L_57E232; case 0x57E238u: goto L_57E238; case 0x57E241u: goto L_57E241; case 0x57E242u: goto L_57E242; case 0x57E264u: goto L_57E264; case 0x57E296u: goto L_57E296; case 0x57E2A9u: goto L_57E2A9; case 0x57E2BBu: goto L_57E2BB; case 0x57E2C7u: goto L_57E2C7; case 0x57E2EBu: goto L_57E2EB; case 0x57E328u: goto L_57E328; case 0x57E32Du: goto L_57E32D; case 0x57E332u: goto L_57E332; case 0x57E337u: goto L_57E337; case 0x57E341u: goto L_57E341; case 0x57E354u: goto L_57E354; case 0x57E356u: goto L_57E356; case 0x57E35Du: goto L_57E35D; case 0x57E396u: goto L_57E396; case 0x57E3A9u: goto L_57E3A9; case 0x57E3B4u: goto L_57E3B4; case 0x57E3C6u: goto L_57E3C6; case 0x57E3D5u: goto L_57E3D5; case 0x57E3D9u: goto L_57E3D9; case 0x57E3EFu: goto L_57E3EF; case 0x57E3F5u: goto L_57E3F5; case 0x57E413u: goto L_57E413; case 0x57E416u: goto L_57E416; case 0x57E421u: goto L_57E421; case 0x57E424u: goto L_57E424; case 0x57E425u: goto L_57E425; default: SPILL(); rt_call(c, jt_); return; }
}


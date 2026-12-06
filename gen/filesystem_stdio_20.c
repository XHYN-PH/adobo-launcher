#include "funcs_filesystem_stdio.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1A3A5A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3A5A8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x1A3A5BCu; SPILL(); f_1A339C6(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFu, &f);
    if ((f.cf || f.zf)) goto L_1A3A628;
    goto L_1A3A5C7;
L_1A3A5C7:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x1Du)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1A3A5F0;
    goto L_1A3A5DF;
L_1A3A5DF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3A5EC;
    goto L_1A3A5E5;
L_1A3A5E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3A5EC:
    eax = (uint32_t)(ebx);
    goto L_1A3A64B;
L_1A3A5F0:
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
    esp -= 4; M32(esp) = 0x1A3A612u; SPILL(); f_1A3CE29(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3A5DF;
    goto L_1A3A619;
L_1A3A619:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    goto L_1A3A63E;
L_1A3A628:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ebx + 0x1Du)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1A3A63C;
    goto L_1A3A632;
L_1A3A632:
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx + 0x11Du)));
    goto L_1A3A63E;
L_1A3A63C:
    eax = (uint32_t)(ebx);
L_1A3A63E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3A64B;
    goto L_1A3A644;
L_1A3A644:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3A64B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3A64E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3A64E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A65Du; SPILL(); f_1A3A5A8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3A661(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3A661:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A3A676u; SPILL(); f_1A339C6(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1A3A692;
    goto L_1A3A680;
L_1A3A680:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A68Bu; SPILL(); f_1A425B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A3A716;
L_1A3A692:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1A3A6B9;
    goto L_1A3A699;
L_1A3A699:
    esp -= 4; M32(esp) = 0x1A3A69Eu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3A6A9u; SPILL(); f_1A33E08(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3A6B5;
    goto L_1A3A6AE;
L_1A3A6AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3A6B5:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3A722;
L_1A3A6B9:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_1A3A699;
    goto L_1A3A6BE;
L_1A3A6BE:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3A70D;
    goto L_1A3A6C2;
L_1A3A6C2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A3A6C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_1A3A6F0;
L_1A3A6C8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(((uint8_t)edx));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + esi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A3A6EB;
    goto L_1A3A6D4;
L_1A3A6D4:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1A3A6E0;
    goto L_1A3A6D8;
L_1A3A6D8:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (f.zf) goto L_1A3A6F4;
    goto L_1A3A6E0;
L_1A3A6E0:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub8(TL8((uint32_t)(edx)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3A6F4;
    goto L_1A3A6E7;
L_1A3A6E7:
    eax = (uint32_t)(edx);
    goto L_1A3A6EF;
L_1A3A6EB:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_1A3A6F4;
    goto L_1A3A6EF;
L_1A3A6EF:
    eax = (uint32_t)(inc32(eax, &f));
L_1A3A6F0:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1A3A6C8;
    goto L_1A3A6F4;
L_1A3A6F4:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1A3A70C;
    goto L_1A3A6F8;
L_1A3A6F8:
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x1Du)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A3A707;
    goto L_1A3A702;
L_1A3A702:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3A70C;
    goto L_1A3A707;
L_1A3A707:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1A3A6C3;
    goto L_1A3A70C;
L_1A3A70C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A3A70D:
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_1A3A716:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3A722;
    goto L_1A3A71B;
L_1A3A71B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3A722:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3A726(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3A726:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A738u; SPILL(); f_1A3A661(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3A73D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3A73D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A74Cu; SPILL(); f_1A3B9A2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3A762;
    goto L_1A3A752;
L_1A3A752:
    esp -= 4; M32(esp) = 0x1A3A757u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3A7AF;
L_1A3A762:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A3A772u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3A781;
    goto L_1A3A779;
L_1A3A779:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A3A77Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A3A783;
L_1A3A781:
    eax = (uint32_t)(logic32(0, &f));
L_1A3A783:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3A793;
    goto L_1A3A787;
L_1A3A787:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A78Du; SPILL(); f_1A35CD7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3A7AE;
L_1A3A793:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1A557A0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFDu), &f)));
    eax = (uint32_t)(edi);
L_1A3A7AE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A3A7AF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3A7B2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3A7B2:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D450u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A7BEu; SPILL(); f_1A37F60(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1A3A7E1;
    goto L_1A3A7C6;
L_1A3A7C6:
    esp -= 4; M32(esp) = 0x1A3A7CBu; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3A7D3u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1A3A7D9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3A875;
L_1A3A7E1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1A3A7ED;
    goto L_1A3A7E5;
L_1A3A7E5:
    (void)sub32(ebx, TL32((uint32_t)(0x1A55790u)), &f);
    if (f.cf) goto L_1A3A807;
    goto L_1A3A7ED;
L_1A3A7ED:
    esp -= 4; M32(esp) = 0x1A3A7F2u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3A7FAu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3A805u; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A3A7D9;
L_1A3A807:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1A557A0u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1A3A7ED;
    goto L_1A3A827;
L_1A3A827:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A82Du; SPILL(); f_1A3BA0B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3A84F;
    goto L_1A3A83B;
L_1A3A83B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A847u; SPILL(); f_1A3A73D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1A3A866;
L_1A3A84F:
    esp -= 4; M32(esp) = 0x1A3A854u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3A85Fu; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1A3A866:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3A872u; SPILL(); f_1A3A87E(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1A3A875:
    esp -= 4; M32(esp) = 0x1A3A87Au; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A3A87B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3A87B:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A884u; SPILL(); f_1A3BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3A87E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3A87E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A884u; SPILL(); f_1A3BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3A886(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3A886:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A3A8A8;
    goto L_1A3A893;
L_1A3A893:
    esp -= 4; M32(esp) = 0x1A3A898u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3A8A3u; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A3A9A2;
L_1A3A8A8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1A3A9A2;
    goto L_1A3A8B3;
L_1A3A8B3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1A3A9A2;
    goto L_1A3A8BB;
L_1A3A8BB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A3A8CA;
    goto L_1A3A8BF;
L_1A3A8BF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_1A3A9A2;
L_1A3A8CA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_1A3A8E0;
    goto L_1A3A8D7;
L_1A3A8D7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A8DDu; SPILL(); f_1A41DA1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A3A8E5;
L_1A3A8E0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1A3A8E5:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A8F1u; SPILL(); f_1A33558(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A8F8u; SPILL(); f_1A3AF5F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3A991;
    goto L_1A3A906;
L_1A3A906:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3A991;
    goto L_1A3A90F;
L_1A3A90F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_1A3A966;
    goto L_1A3A915;
L_1A3A915:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A91Bu; SPILL(); f_1A33558(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3A951;
    goto L_1A3A921;
L_1A3A921:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A927u; SPILL(); f_1A33558(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1A3A951;
    goto L_1A3A92D;
L_1A3A92D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3A934u; SPILL(); f_1A33558(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1A557A0u));
    esp -= 4; M32(esp) = 0x1A3A944u; SPILL(); f_1A33558(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_1A3A956;
L_1A3A951:
    eax = (uint32_t)((uint32_t)0x1A511F0u);
L_1A3A956:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x82u, &f);
    if (!f.zf) goto L_1A3A966;
    goto L_1A3A95F;
L_1A3A95F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x2000u), &f)));
L_1A3A966:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x200u, &f);
    if (!f.zf) goto L_1A3A984;
    goto L_1A3A96F;
L_1A3A96F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1A3A984;
    goto L_1A3A976;
L_1A3A976:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (!f.zf) goto L_1A3A984;
    goto L_1A3A97D;
L_1A3A97D:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1000u));
L_1A3A984:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_1A3A9A5;
L_1A3A991:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | eax), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_1A3A9A2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A3A9A5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3A9A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3A9A8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1A3A9DF;
    goto L_1A3A9C4;
L_1A3A9C4:
    esp -= 4; M32(esp) = 0x1A3A9C9u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3A9D1u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3AF5C;
L_1A3A9DF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1A3A9EE;
    goto L_1A3A9E6;
L_1A3A9E6:
    (void)sub32(esi, TL32((uint32_t)(0x1A55790u)), &f);
    if (f.cf) goto L_1A3AA0D;
    goto L_1A3A9EE;
L_1A3A9EE:
    esp -= 4; M32(esp) = 0x1A3A9F3u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1A3A9FAu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3AA05u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3AF5B;
L_1A3AA0D:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1A557A0u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A3AA3F;
    goto L_1A3AA2B;
L_1A3AA2B:
    esp -= 4; M32(esp) = 0x1A3AA30u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1A3AA37u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_1A3AAA7;
L_1A3AA3F:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_1A3AA95;
    goto L_1A3AA47;
L_1A3AA47:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1A3AF58;
    goto L_1A3AA52;
L_1A3AA52:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A3AF58;
    goto L_1A3AA5B;
L_1A3AA5B:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_1A3AA95;
    goto L_1A3AA60;
L_1A3AA60:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1A3AA8D;
    goto L_1A3AA74;
L_1A3AA74:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A3AA85;
    goto L_1A3AA77;
L_1A3AA77:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3AA95;
    goto L_1A3AA7F;
L_1A3AA7F:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
L_1A3AA85:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    goto L_1A3AB07;
L_1A3AA8D:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A3AAAE;
    goto L_1A3AA95;
L_1A3AA95:
    esp -= 4; M32(esp) = 0x1A3AA9Au; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1A3AAA1u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_1A3AAA7:
    esp -= 4; M32(esp) = 0x1A3AAACu; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A3AAE4;
L_1A3AAAE:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1A3AABC;
    goto L_1A3AAB9;
L_1A3AAB9:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_1A3AABC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3AAC4u; SPILL(); f_1A1AAD0(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A3AAEC;
    goto L_1A3AACE;
L_1A3AACE:
    esp -= 4; M32(esp) = 0x1A3AAD3u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x1A3AADEu; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
L_1A3AAE4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3AF5A;
L_1A3AAEC:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3AAFAu; SPILL(); f_1A41C32(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + ecx + 0x28u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + ecx + 0x2Cu), (uint32_t)(edx));
L_1A3AB07:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x48u), &f);
    eax = (uint32_t)(ebx);
    if (f.zf) goto L_1A3AB8D;
    goto L_1A3AB13;
L_1A3AB13:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1A3AB8D;
    goto L_1A3AB1B;
L_1A3AB1B:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3AB8D;
    goto L_1A3AB21;
L_1A3AB21:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(esi + ecx + 0x5u), (uint8_t)((uint8_t)0xAu));
    if (f.zf) goto L_1A3AB8D;
    goto L_1A3AB3D;
L_1A3AB3D:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x25u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1A3AB8D;
    goto L_1A3AB48;
L_1A3AB48:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3AB8D;
    goto L_1A3AB4E;
L_1A3AB4E:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2u);
    TS8((uint32_t)(esi + ecx + 0x25u), (uint8_t)((uint8_t)0xAu));
    if (!f.zf) goto L_1A3AB8D;
    goto L_1A3AB68;
L_1A3AB68:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x26u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1A3AB8D;
    goto L_1A3AB73;
L_1A3AB73:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3AB8D;
    goto L_1A3AB79;
L_1A3AB79:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3u);
    TS8((uint32_t)(esi + ecx + 0x26u), (uint8_t)((uint8_t)0xAu));
L_1A3AB8D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460FCu)); esp -= 4; M32(esp) = 0x1A3ABA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3AF22;
    goto L_1A3ABAA;
L_1A3ABAA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A3AF22;
    goto L_1A3ABB5;
L_1A3ABB5:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_1A3AF22;
    goto L_1A3ABBE;
L_1A3ABBE:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ecx, &f));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_1A3ADB4;
    goto L_1A3ABD0;
L_1A3ABD0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x2u, &f);
    if (f.zf) goto L_1A3ADEE;
    goto L_1A3ABDA;
L_1A3ABDA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A3ABE8;
    goto L_1A3ABDE;
L_1A3ABDE:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_1A3ABE8;
    goto L_1A3ABE3;
L_1A3ABE3:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x4u), &f)));
    goto L_1A3ABEB;
L_1A3ABE8:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFBu), &f)));
L_1A3ABEB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_1A3ACD2;
    goto L_1A3AC01;
L_1A3AC01:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1Au, &f);
    if (f.zf) goto L_1A3ACBD;
    goto L_1A3AC0E;
L_1A3AC0E:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (f.zf) goto L_1A3AC1E;
    goto L_1A3AC12;
L_1A3AC12:
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_1A3ACAF;
L_1A3AC1E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_1A3AC3E;
    goto L_1A3AC26;
L_1A3AC26:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_1A3AC39;
    goto L_1A3AC2E;
L_1A3AC2E:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
L_1A3AC34:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xAu));
    goto L_1A3ACAE;
L_1A3AC39:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_1A3ACAB;
L_1A3AC3E:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460FCu)); esp -= 4; M32(esp) = 0x1A3AC58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3AC66;
    goto L_1A3AC5C;
L_1A3AC5C:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A3AC62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3ACAB;
    goto L_1A3AC66;
L_1A3AC66:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3ACAB;
    goto L_1A3AC6C;
L_1A3AC6C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_1A3AC89;
    goto L_1A3AC75;
L_1A3AC75:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1A3AC34;
    goto L_1A3AC7B;
L_1A3AC7B:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    TS8((uint32_t)(esi + eax + 0x5u), (uint8_t)(((uint8_t)ecx)));
    goto L_1A3ACAE;
L_1A3AC89:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.zf) goto L_1A3AC94;
    goto L_1A3AC8E;
L_1A3AC8E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1A3AC34;
    goto L_1A3AC94;
L_1A3AC94:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3ACA2u; SPILL(); f_1A41C32(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_1A3ACAF;
    goto L_1A3ACAB;
L_1A3ACAB:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xDu));
L_1A3ACAE:
    ebx = (uint32_t)(inc32(ebx, &f));
L_1A3ACAF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.cf) goto L_1A3AC01;
    goto L_1A3ACBB;
L_1A3ACBB:
    goto L_1A3ACD2;
L_1A3ACBD:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1A3ACCD;
    goto L_1A3ACC8;
L_1A3ACC8:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x2u), &f)));
    goto L_1A3ACD2;
L_1A3ACCD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1A3ACD2:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1A3ADB4;
    goto L_1A3ACE4;
L_1A3ACE4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3ADB4;
    goto L_1A3ACEC;
L_1A3ACEC:
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.sf) goto L_1A3ACF9;
    goto L_1A3ACF3;
L_1A3ACF3:
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_1A3AD7F;
L_1A3ACF9:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_1A3AD10;
L_1A3AD01:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3AD19;
    goto L_1A3AD06;
L_1A3AD06:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.cf) goto L_1A3AD19;
    goto L_1A3AD0B;
L_1A3AD0B:
    ebx = (uint32_t)(dec32(ebx, &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebx)));
    eax = (uint32_t)(inc32(eax, &f));
L_1A3AD10:
    (void)sub8(TL8((uint32_t)(ecx + 0x1A51350u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3AD01;
    goto L_1A3AD19;
L_1A3AD19:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x1A51350u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A3AD36;
    goto L_1A3AD29;
L_1A3AD29:
    esp -= 4; M32(esp) = 0x1A3AD2Eu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    goto L_1A3ADB0;
L_1A3AD36:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1A3AD3F;
    goto L_1A3AD3B;
L_1A3AD3B:
    ebx = (uint32_t)(add32(ebx, eax, &f));
    goto L_1A3AD7F;
L_1A3AD3F:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + esi + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_1A3AD6D;
    goto L_1A3AD48;
L_1A3AD48:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ecx + esi + 0x5u), (uint8_t)(((uint8_t)edx)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1A3AD5B;
    goto L_1A3AD52;
L_1A3AD52:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + ecx + 0x25u), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1A3AD5B:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1A3AD69;
    goto L_1A3AD60;
L_1A3AD60:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + ecx + 0x26u), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
L_1A3AD69:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    goto L_1A3AD7F;
L_1A3AD6D:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3AD7Cu; SPILL(); f_1A41C32(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1A3AD7F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D0u)); esp -= 4; M32(esp) = 0x1A3AD9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3ADD7;
    goto L_1A3ADA3;
L_1A3ADA3:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A3ADA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3ADA9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3ADAFu; SPILL(); f_1A35CD7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3ADB0:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0xFFFFFFFFu), &f));
L_1A3ADB4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_1A3ADC3;
    goto L_1A3ADBC;
L_1A3ADBC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3ADC2u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3ADC3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1A3AF5A;
    goto L_1A3ADCF;
L_1A3ADCF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_1A3AF5A;
L_1A3ADD7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    TS32((uint32_t)(esi + edx + 0x30u), (uint32_t)(ecx));
    goto L_1A3ADB4;
L_1A3ADEE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A3ADFD;
    goto L_1A3ADF2;
L_1A3ADF2:
    (void)sub16(TL16((uint32_t)(ebx)), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_1A3ADFD;
    goto L_1A3ADF8;
L_1A3ADF8:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x4u), &f)));
    goto L_1A3AE00;
L_1A3ADFD:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFBu), &f)));
L_1A3AE00:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_1A3AF17;
    goto L_1A3AE16;
L_1A3AE16:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0x1Au, &f);
    if (f.zf) goto L_1A3AEFE;
    goto L_1A3AE25;
L_1A3AE25:
    (void)sub32(ecx, (uint32_t)0xDu, &f);
    if (f.zf) goto L_1A3AE3B;
    goto L_1A3AE2A;
L_1A3AE2A:
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)ecx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    goto L_1A3AEF0;
L_1A3AE3B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1A3AE63;
    goto L_1A3AE45;
L_1A3AE45:
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0xAu, &f);
    if (!f.zf) goto L_1A3AE5B;
    goto L_1A3AE4E;
L_1A3AE4E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_1A3AE54:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    goto L_1A3AEE9;
L_1A3AE5B:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    goto L_1A3AEE7;
L_1A3AE63:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(esi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460FCu)); esp -= 4; M32(esp) = 0x1A3AE7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3AE8C;
    goto L_1A3AE82;
L_1A3AE82:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A3AE88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3AEE7;
    goto L_1A3AE8C;
L_1A3AE8C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3AEE7;
    goto L_1A3AE92;
L_1A3AE92:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_1A3AEC3;
    goto L_1A3AE9B;
L_1A3AE9B:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_1A3AE54;
    goto L_1A3AEA2;
L_1A3AEA2:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS8((uint32_t)(esi + eax + 0x5u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    TS8((uint32_t)(esi + eax + 0x25u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(esi + eax + 0x26u), (uint8_t)((uint8_t)0xAu));
    goto L_1A3AEED;
L_1A3AEC3:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.zf) goto L_1A3AECF;
    goto L_1A3AEC8;
L_1A3AEC8:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_1A3AE54;
    goto L_1A3AECF;
L_1A3AECF:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3AEDDu; SPILL(); f_1A41C32(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0xAu, &f);
    if (f.zf) goto L_1A3AEF0;
    goto L_1A3AEE7;
L_1A3AEE7:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
L_1A3AEE9:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
L_1A3AEED:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_1A3AEF0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (f.cf) goto L_1A3AE16;
    goto L_1A3AEFC;
L_1A3AEFC:
    goto L_1A3AF17;
L_1A3AEFE:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(esi + ecx + 0x4u));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1A3AF0E;
    goto L_1A3AF09;
L_1A3AF09:
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | (uint8_t)0x2u), &f)));
    goto L_1A3AF17;
L_1A3AF0E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
L_1A3AF17:
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_1A3ADB4;
L_1A3AF22:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A3AF28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1A3AF46;
    goto L_1A3AF2F;
L_1A3AF2F:
    esp -= 4; M32(esp) = 0x1A3AF34u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3AF3Fu; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_1A3ADB0;
L_1A3AF46:
    (void)sub32(eax, (uint32_t)0x6Du, &f);
    if (!f.zf) goto L_1A3ADA9;
    goto L_1A3AF4F;
L_1A3AF4F:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    goto L_1A3ADB4;
L_1A3AF58:
    eax = (uint32_t)(logic32(0, &f));
L_1A3AF5A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A3AF5B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A3AF5C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3AF5F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3AF5F:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D470u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3AF6Bu; SPILL(); f_1A37F60(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1A3AF8E;
    goto L_1A3AF73;
L_1A3AF73:
    esp -= 4; M32(esp) = 0x1A3AF78u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3AF80u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1A3AF86:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3B044;
L_1A3AF8E:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1A3AF9A;
    goto L_1A3AF92;
L_1A3AF92:
    (void)sub32(ebx, TL32((uint32_t)(0x1A55790u)), &f);
    if (f.cf) goto L_1A3AFB4;
    goto L_1A3AF9A;
L_1A3AF9A:
    esp -= 4; M32(esp) = 0x1A3AF9Fu; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3AFA7u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1A3AFAD:
    esp -= 4; M32(esp) = 0x1A3AFB2u; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A3AF86;
L_1A3AFB4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1A557A0u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1A3AF9A;
    goto L_1A3AFD4;
L_1A3AFD4:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x10u)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    if (!f.zf) goto L_1A3AFF6;
    goto L_1A3AFE1;
L_1A3AFE1:
    esp -= 4; M32(esp) = 0x1A3AFE6u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3AFEEu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_1A3AFAD;
L_1A3AFF6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3AFFCu; SPILL(); f_1A3BA0B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3B01E;
    goto L_1A3B00A;
L_1A3B00A:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B016u; SPILL(); f_1A3A9A8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1A3B035;
L_1A3B01E:
    esp -= 4; M32(esp) = 0x1A3B023u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3B02Eu; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1A3B035:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3B041u; SPILL(); f_1A3B04D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1A3B044:
    esp -= 4; M32(esp) = 0x1A3B049u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A3B04A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3B04A:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B053u; SPILL(); f_1A3BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3B04D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3B04D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B053u; SPILL(); f_1A3BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3B055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3B055:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A3B066;
    goto L_1A3B062;
L_1A3B062:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3B0C7;
L_1A3B066:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3B07F;
    goto L_1A3B06C;
L_1A3B06C:
    esp -= 4; M32(esp) = 0x1A3B071u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1A3B076:
    esp -= 4; M32(esp) = 0x1A3B07Bu; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1A3B0C7;
L_1A3B07F:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3B09B;
    goto L_1A3B085;
L_1A3B085:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (f.cf) goto L_1A3B09B;
    goto L_1A3B08A;
L_1A3B08A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B096u; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1A3B062;
L_1A3B09B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B0A8u; SPILL(); f_1A31670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3B06C;
    goto L_1A3B0B1;
L_1A3B0B1:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (!f.cf) goto L_1A3B0C4;
    goto L_1A3B0B6;
L_1A3B0B6:
    esp -= 4; M32(esp) = 0x1A3B0BBu; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1A3B076;
L_1A3B0C4:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_1A3B0C7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3B0CA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3B0CA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1AE4u);
    esp -= 4; M32(esp) = 0x1A3B0D9u; SPILL(); f_1A315F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE534u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_1A3B10B;
    goto L_1A3B104;
L_1A3B104:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3B7B9;
L_1A3B10B:
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1A3B12E;
    goto L_1A3B10F;
L_1A3B10F:
    esp -= 4; M32(esp) = 0x1A3B114u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1A3B11Bu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3B126u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3B7B9;
L_1A3B12E:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*4 + 0x1A557A0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFE524u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFE53Fu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_1A3B163;
    goto L_1A3B15E;
L_1A3B15E:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_1A3B18A;
    goto L_1A3B163;
L_1A3B163:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(~ecx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A3B18A;
    goto L_1A3B16D;
L_1A3B16D:
    esp -= 4; M32(esp) = 0x1A3B172u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3B17Au; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3B185u; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A3B7A7;
L_1A3B18A:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1A3B1A0;
    goto L_1A3B191;
L_1A3B191:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B19Du; SPILL(); f_1A41C32(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1A3B1A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B1A6u; SPILL(); f_1A4117A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3B448;
    goto L_1A3B1AF;
L_1A3B1AF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_1A3B448;
    goto L_1A3B1BC;
L_1A3B1BC:
    esp -= 4; M32(esp) = 0x1A3B1C1u; SPILL(); f_1A3C910(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ecx, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE520u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1A4607Cu)); esp -= 4; M32(esp) = 0x1A3B1E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1A3B44A;
    goto L_1A3B1EA;
L_1A3B1EA:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1A3B1FA;
    goto L_1A3B1EE;
L_1A3B1EE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1A3B44A;
    goto L_1A3B1FA;
L_1A3B1FA:
    { uint32_t t_ = TL32((uint32_t)(0x1A46080u)); esp -= 4; M32(esp) = 0x1A3B200u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((f.cf || f.zf)) goto L_1A3B740;
    goto L_1A3B21D;
L_1A3B21D:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(eax);
L_1A3B223:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFE53Fu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A3B398;
    goto L_1A3B231;
L_1A3B231:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3B266;
    goto L_1A3B251;
L_1A3B251:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x34u)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_1A3B2B1;
L_1A3B266:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B26Fu; SPILL(); f_1A3CEA7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3B2AE;
    goto L_1A3B274;
L_1A3B274:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_1A3B42F;
    goto L_1A3B28A;
L_1A3B28A:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B299u; SPILL(); f_1A42748(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3B737;
    goto L_1A3B2A5;
L_1A3B2A5:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    goto L_1A3B2C9;
L_1A3B2AE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1A3B2B1:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B2BDu; SPILL(); f_1A42748(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3B737;
    goto L_1A3B2C9;
L_1A3B2C9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE520u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    { uint32_t t_ = TL32((uint32_t)(0x1A46114u)); esp -= 4; M32(esp) = 0x1A3B2F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A3B737;
    goto L_1A3B2FA;
L_1A3B2FA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46108u)); esp -= 4; M32(esp) = 0x1A3B319u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3B72B;
    goto L_1A3B321;
L_1A3B321:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE530u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f);
    if ((f.sf != f.of)) goto L_1A3B737;
    goto L_1A3B341;
L_1A3B341:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3B41B;
    goto L_1A3B34E;
L_1A3B34E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0xDu);
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46108u)); esp -= 4; M32(esp) = 0x1A3B372u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3B72B;
    goto L_1A3B37A;
L_1A3B37A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1A3B737;
    goto L_1A3B387;
L_1A3B387:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    goto L_1A3B41B;
L_1A3B398:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1A3B3A0;
    goto L_1A3B39C;
L_1A3B39C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1A3B3C1;
    goto L_1A3B3A0;
L_1A3B3A0:
    esi = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0xAu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(ecx);
L_1A3B3C1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_1A3B3C9;
    goto L_1A3B3C5;
L_1A3B3C5:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1A3B41B;
    goto L_1A3B3C9;
L_1A3B3C9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B3D4u; SPILL(); f_1A425F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_1A3B72B;
    goto L_1A3B3E2;
L_1A3B3E2:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3B41B;
    goto L_1A3B3F2;
L_1A3B3F2:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A3B401u; SPILL(); f_1A425F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_1A3B72B;
    goto L_1A3B40F;
L_1A3B40F:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_1A3B41B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), eax, &f);
    if (f.cf) goto L_1A3B223;
    goto L_1A3B42A;
L_1A3B42A:
    goto L_1A3B737;
L_1A3B42F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    TS8((uint32_t)(edi + ecx + 0x34u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + ecx + 0x38u), (uint32_t)(eax));
    goto L_1A3B737;
L_1A3B448:
    ecx = (uint32_t)(logic32(0, &f));
L_1A3B44A:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_1A3B6F8;
    goto L_1A3B457;
L_1A3B457:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1A3B512;
    goto L_1A3B46A;
L_1A3B46A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1A3B776;
    goto L_1A3B479;
L_1A3B479:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
L_1A3B489:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_1A3B4B4;
    goto L_1A3B48E;
L_1A3B48E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)edx), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_1A3B4A8;
    goto L_1A3B49D;
L_1A3B49D:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_1A3B4A8:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x13FFu, &f);
    if (f.cf) goto L_1A3B489;
    goto L_1A3B4B4;
L_1A3B4B4:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46108u)); esp -= 4; M32(esp) = 0x1A3B4E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3B72B;
    goto L_1A3B4E8;
L_1A3B4E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1A3B737;
    goto L_1A3B4FC;
L_1A3B4FC:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_1A3B479;
    goto L_1A3B50D;
L_1A3B50D:
    goto L_1A3B737;
L_1A3B512:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_1A3B5EC;
    goto L_1A3B51F;
L_1A3B51F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1A3B776;
    goto L_1A3B52E;
L_1A3B52E:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A3B546:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_1A3B58E;
    goto L_1A3B54B;
L_1A3B54B:
    edx = (uint32_t)(TL16((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_1A3B577;
    goto L_1A3B55D;
L_1A3B55D:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE530u)), esi, &f));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE520u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_1A3B577:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x13FEu, &f);
    if (f.cf) goto L_1A3B546;
    goto L_1A3B58E;
L_1A3B58E:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46108u)); esp -= 4; M32(esp) = 0x1A3B5BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3B72B;
    goto L_1A3B5C2;
L_1A3B5C2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1A3B737;
    goto L_1A3B5D6;
L_1A3B5D6:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_1A3B52E;
    goto L_1A3B5E7;
L_1A3B5E7:
    goto L_1A3B737;
L_1A3B5EC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_1A3B776;
    goto L_1A3B601;
L_1A3B601:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A3B61D:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_1A3B65D;
    goto L_1A3B622;
L_1A3B622:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_1A3B646;
    goto L_1A3B638;
L_1A3B638:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_1A3B646:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x6A8u, &f);
    if (f.cf) goto L_1A3B61D;
    goto L_1A3B65D;
L_1A3B65D:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD55u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46114u)); esp -= 4; M32(esp) = 0x1A3B68Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_1A3B72B;
    goto L_1A3B694;
L_1A3B694:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFEBF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46108u)); esp -= 4; M32(esp) = 0x1A3B6BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3B6CB;
    goto L_1A3B6BF;
L_1A3B6BF:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFE528u)), &f));
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3B694;
    goto L_1A3B6C9;
L_1A3B6C9:
    goto L_1A3B6D7;
L_1A3B6CB:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A3B6D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_1A3B6D7:
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3B737;
    goto L_1A3B6DB;
L_1A3B6DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_1A3B601;
    goto L_1A3B6F6;
L_1A3B6F6:
    goto L_1A3B737;
L_1A3B6F8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE534u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46108u)); esp -= 4; M32(esp) = 0x1A3B712u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3B72B;
    goto L_1A3B716;
L_1A3B716:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE544u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    goto L_1A3B737;
L_1A3B72B:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A3B731u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_1A3B737:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3B7AC;
    goto L_1A3B740;
L_1A3B740:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3B776;
    goto L_1A3B749;
L_1A3B749:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), esi, &f);
    if (!f.zf) goto L_1A3B768;
    goto L_1A3B754;
L_1A3B754:
    esp -= 4; M32(esp) = 0x1A3B759u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3B764u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_1A3B7A7;
L_1A3B768:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B773u; SPILL(); f_1A35CD7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A3B7A7;
L_1A3B776:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1A3B794;
    goto L_1A3B785;
L_1A3B785:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x1Au, &f);
    if (!f.zf) goto L_1A3B794;
    goto L_1A3B790;
L_1A3B790:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3B7B8;
L_1A3B794:
    esp -= 4; M32(esp) = 0x1A3B799u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Cu));
    esp -= 4; M32(esp) = 0x1A3B7A4u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_1A3B7A7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3B7B8;
L_1A3B7AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE538u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_1A3B7B8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A3B7B9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A3B7C5u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3B7C7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3B7C7:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D490u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B7D3u; SPILL(); f_1A37F60(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1A3B7F6;
    goto L_1A3B7DB;
L_1A3B7DB:
    esp -= 4; M32(esp) = 0x1A3B7E0u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3B7E8u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1A3B7EE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3B88A;
L_1A3B7F6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1A3B802;
    goto L_1A3B7FA;
L_1A3B7FA:
    (void)sub32(ebx, TL32((uint32_t)(0x1A55790u)), &f);
    if (f.cf) goto L_1A3B81C;
    goto L_1A3B802;
L_1A3B802:
    esp -= 4; M32(esp) = 0x1A3B807u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3B80Fu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3B81Au; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A3B7EE;
L_1A3B81C:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1A557A0u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1A3B802;
    goto L_1A3B83C;
L_1A3B83C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B842u; SPILL(); f_1A3BA0B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3B864;
    goto L_1A3B850;
L_1A3B850:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B85Cu; SPILL(); f_1A3B0CA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1A3B87B;
L_1A3B864:
    esp -= 4; M32(esp) = 0x1A3B869u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3B874u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1A3B87B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3B887u; SPILL(); f_1A3B893(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1A3B88A:
    esp -= 4; M32(esp) = 0x1A3B88Fu; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A3B890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3B890:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B899u; SPILL(); f_1A3BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3B893(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3B893:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3B899u; SPILL(); f_1A3BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3B89B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3B89B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A3B902;
    goto L_1A3B8A9;
L_1A3B8A9:
    (void)sub32(eax, TL32((uint32_t)(0x1A55790u)), &f);
    if (!f.cf) goto L_1A3B902;
    goto L_1A3B8B1;
L_1A3B8B1:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(ecx*4 + 0x1A557A0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)sub32(TL32((uint32_t)(esi + ecx)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3B902;
    goto L_1A3B8CD;
L_1A3B8CD:
    (void)sub32(TL32((uint32_t)(0x1A549E8u)), (uint32_t)0x1u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (!f.zf) goto L_1A3B8F8;
    goto L_1A3B8DA;
L_1A3B8DA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1A3B8EF;
    goto L_1A3B8DF;
L_1A3B8DF:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1A3B8EA;
    goto L_1A3B8E2;
L_1A3B8E2:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A3B8F8;
    goto L_1A3B8E5;
L_1A3B8E5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_1A3B8F2;
L_1A3B8EA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_1A3B8F2;
L_1A3B8EF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_1A3B8F2:
    { uint32_t t_ = TL32((uint32_t)(0x1A46078u)); esp -= 4; M32(esp) = 0x1A3B8F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3B8F8:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_1A3B918;
L_1A3B902:
    esp -= 4; M32(esp) = 0x1A3B907u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3B912u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A3B918:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3B91C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3B91C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1A3B988;
    goto L_1A3B92D;
L_1A3B92D:
    (void)sub32(ecx, TL32((uint32_t)(0x1A55790u)), &f);
    if (!f.cf) goto L_1A3B988;
    goto L_1A3B935;
L_1A3B935:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1A557A0u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3B988;
    goto L_1A3B952;
L_1A3B952:
    (void)sub32(TL32((uint32_t)(eax + esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3B988;
    goto L_1A3B958;
L_1A3B958:
    (void)sub32(TL32((uint32_t)(0x1A549E8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A3B97E;
    goto L_1A3B961;
L_1A3B961:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    if (f.zf) goto L_1A3B975;
    goto L_1A3B965;
L_1A3B965:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_1A3B970;
    goto L_1A3B968;
L_1A3B968:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1A3B97E;
    goto L_1A3B96B;
L_1A3B96B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_1A3B978;
L_1A3B970:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_1A3B978;
L_1A3B975:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_1A3B978:
    { uint32_t t_ = TL32((uint32_t)(0x1A46078u)); esp -= 4; M32(esp) = 0x1A3B97Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3B97E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3B99D;
L_1A3B988:
    esp -= 4; M32(esp) = 0x1A3B98Du; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3B998u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A3B99D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3B9A2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3B9A2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1A3B9C7;
    goto L_1A3B9AF;
L_1A3B9AF:
    esp -= 4; M32(esp) = 0x1A3B9B4u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3B9BCu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1A3B9C2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3B9C7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A3B9D3;
    goto L_1A3B9CB;
L_1A3B9CB:
    (void)sub32(eax, TL32((uint32_t)(0x1A55790u)), &f);
    if (f.cf) goto L_1A3B9ED;
    goto L_1A3B9D3;
L_1A3B9D3:
    esp -= 4; M32(esp) = 0x1A3B9D8u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3B9E0u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3B9EBu; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A3B9C2;
L_1A3B9ED:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1A557A0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3B9D3;
    goto L_1A3BA06;
L_1A3BA06:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3BA0B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BA0B:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D4B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BA17u; SPILL(); f_1A37F60(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0x1A557A0u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1A3BA71;
    goto L_1A3BA3C;
L_1A3BA3C:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BA43u; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1A3BA65;
    goto L_1A3BA4C;
L_1A3BA4C:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460ACu)); esp -= 4; M32(esp) = 0x1A3BA5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3BA62;
    goto L_1A3BA5F;
L_1A3BA5F:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
L_1A3BA62:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_1A3BA65:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3BA71u; SPILL(); f_1A3BAA1(c); RELOAD();
L_1A3BA71:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f);
    if (f.zf) goto L_1A3BA93;
    goto L_1A3BA76;
L_1A3BA76:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1A557A0u)));
    eax = (uint32_t)((uint32_t)(eax + edi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460B4u)); esp -= 4; M32(esp) = 0x1A3BA93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3BA93:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1A3BA9Bu; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A3BA9C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BA9C:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BAA8u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3BAA1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BAA1:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BAA8u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3BAAA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BAAA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1A557A0u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D4u)); esp -= 4; M32(esp) = 0x1A3BACFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3BAD1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BAD1:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D4D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BADDu; SPILL(); f_1A37F60(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BAEDu; SPILL(); f_1A3899F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3BAFA;
    goto L_1A3BAF2;
L_1A3BAF2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3BC5B;
L_1A3BAFA:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BB01u; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
L_1A3BB05:
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_1A3BC4C;
    goto L_1A3BB11;
L_1A3BB11:
    esi = (uint32_t)(TL32((uint32_t)(edi*4 + 0x1A557A0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A3BBD9;
    goto L_1A3BB20;
L_1A3BB20:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x1A557A0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x800u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_1A3BBCD;
    goto L_1A3BB37;
L_1A3BB37:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A3BB98;
    goto L_1A3BB3D;
L_1A3BB3D:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3BB7B;
    goto L_1A3BB43;
L_1A3BB43:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BB4Au; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3BB72;
    goto L_1A3BB57;
L_1A3BB57:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460ACu)); esp -= 4; M32(esp) = 0x1A3BB66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3BB6F;
    goto L_1A3BB6A;
L_1A3BB6A:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    goto L_1A3BB72;
L_1A3BB6F:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_1A3BB72:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x1A3BB7Bu; SPILL(); f_1A3BBA3(c); RELOAD();
L_1A3BB7B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3BB98;
    goto L_1A3BB81;
L_1A3BB81:
    ebx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460B4u)); esp -= 4; M32(esp) = 0x1A3BB8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3BBAC;
    goto L_1A3BB91;
L_1A3BB91:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D4u)); esp -= 4; M32(esp) = 0x1A3BB98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3BB98:
    esi = (uint32_t)(add32(esi, (uint32_t)0x40u, &f));
    goto L_1A3BB20;
L_1A3BBAC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3BB98;
    goto L_1A3BBB2;
L_1A3BBB2:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(edi*4 + 0x1A557A0u)), &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
L_1A3BBCD:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3BC4C;
    goto L_1A3BBD3;
L_1A3BBD3:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1A3BB05;
L_1A3BBD9:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BBE2u; SPILL(); f_1A1AAF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3BC4C;
    goto L_1A3BBEB;
L_1A3BBEB:
    ecx = (uint32_t)((uint32_t)(edi*4 + 0x1A557A0u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(0x1A55790u), (uint32_t)(add32(TL32((uint32_t)(0x1A55790u)), (uint32_t)0x20u, &f)));
L_1A3BBFB:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x800u, &f));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_1A3BC1E;
    goto L_1A3BC07;
L_1A3BC07:
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)((uint8_t)0xAu));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    goto L_1A3BBFB;
L_1A3BC1E:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x1A557A0u)));
    TS8((uint32_t)(eax + ecx + 0x4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BC43u; SPILL(); f_1A3BA0B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3BC4C;
    goto L_1A3BC48;
L_1A3BC48:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1A3BC4C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3BC58u; SPILL(); f_1A3BC61(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1A3BC5B:
    esp -= 4; M32(esp) = 0x1A3BC60u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A3BB9D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BB9D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BBAAu; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3BBA3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BBA3:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BBAAu; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3BC61(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BC61:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BC68u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3BC6A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BC6A:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D4F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BC76u; SPILL(); f_1A37F60(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1A3BC91;
    goto L_1A3BC7E;
L_1A3BC7E:
    esp -= 4; M32(esp) = 0x1A3BC83u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_1A3BC89:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3BD32;
L_1A3BC91:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1A3BC9D;
    goto L_1A3BC95;
L_1A3BC95:
    (void)sub32(ebx, TL32((uint32_t)(0x1A55790u)), &f);
    if (f.cf) goto L_1A3BCAF;
    goto L_1A3BC9D;
L_1A3BC9D:
    esp -= 4; M32(esp) = 0x1A3BCA2u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x1A3BCADu; SPILL(); f_1A33E08(c); RELOAD();
    goto L_1A3BC89;
L_1A3BCAF:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x1A557A0u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_1A3BC9D;
    goto L_1A3BCCF;
L_1A3BCCF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BCD5u; SPILL(); f_1A3BA0B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3BD14;
    goto L_1A3BCE3;
L_1A3BCE3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BCE9u; SPILL(); f_1A3B9A2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46110u)); esp -= 4; M32(esp) = 0x1A3BCF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3BD00;
    goto L_1A3BCF5;
L_1A3BCF5:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A3BCFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_1A3BD04;
L_1A3BD00:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
L_1A3BD04:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3BD23;
    goto L_1A3BD0A;
L_1A3BD0A:
    esp -= 4; M32(esp) = 0x1A3BD0Fu; SPILL(); f_1A35CC4(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_1A3BD14:
    esp -= 4; M32(esp) = 0x1A3BD19u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1A3BD23:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3BD2Fu; SPILL(); f_1A3BD3B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1A3BD32:
    esp -= 4; M32(esp) = 0x1A3BD37u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A3BD38(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BD38:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BD41u; SPILL(); f_1A3BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3BD3B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BD3B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BD41u; SPILL(); f_1A3BAAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3BD43(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BD43:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3A4u, &f));
    if (f.zf) goto L_1A3BD6C;
    goto L_1A3BD4A;
L_1A3BD4A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (f.zf) goto L_1A3BD66;
    goto L_1A3BD4F;
L_1A3BD4F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xDu, &f));
    if (f.zf) goto L_1A3BD60;
    goto L_1A3BD54;
L_1A3BD54:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1A3BD5A;
    goto L_1A3BD57;
L_1A3BD57:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1A3BD5A:
    eax = (uint32_t)((uint32_t)0x404u);
    esp += 4; SPILL(); return;
L_1A3BD60:
    eax = (uint32_t)((uint32_t)0x412u);
    esp += 4; SPILL(); return;
L_1A3BD66:
    eax = (uint32_t)((uint32_t)0x804u);
    esp += 4; SPILL(); return;
L_1A3BD6C:
    eax = (uint32_t)((uint32_t)0x411u);
    esp += 4; SPILL(); return;
}

void f_1A3BD72(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BD72:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BD89u; SPILL(); f_1A31670(c); RELOAD();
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
    ecx = (uint32_t)((uint32_t)0x1A51450u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)((uint32_t)0x101u);
L_1A3BDB6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A3BDB6;
    goto L_1A3BDBF;
L_1A3BDBF:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    esi = (uint32_t)((uint32_t)0x100u);
L_1A3BDCA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1A3BDCA;
    goto L_1A3BDD3;
L_1A3BDD3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3BDD6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BDD6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x51Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46074u)); esp -= 4; M32(esp) = 0x1A3BDFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3BF06;
    goto L_1A3BE0A;
L_1A3BE0A:
    eax = (uint32_t)(logic32(0, &f));
L_1A3BE0C:
    M8((uint32_t)(ebp + eax + 0xFFFFFEFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1A3BE0C;
    goto L_1A3BE18;
L_1A3BE18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFAEEu)));
    M8((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x20u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A3BE59;
    goto L_1A3BE29;
L_1A3BE29:
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAEFu));
L_1A3BE2F:
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_1A3BE4F;
    goto L_1A3BE39;
L_1A3BE39:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFEFCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BE4Cu; SPILL(); f_1A31670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A3BE4F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A3BE2F;
    goto L_1A3BE59;
L_1A3BE59:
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
    esp -= 4; M32(esp) = 0x1A3BE79u; SPILL(); f_1A42849(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x1A3BE99u; SPILL(); f_1A3CE29(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x1A3BEBEu; SPILL(); f_1A3CE29(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_1A3BEC3:
    ecx = (uint32_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFAFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3BEDE;
    goto L_1A3BED0;
L_1A3BED0:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x10u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFDFCu)));
    goto L_1A3BEEF;
L_1A3BEDE:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A3BEF8;
    goto L_1A3BEE3;
L_1A3BEE3:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x20u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFCFCu)));
L_1A3BEEF:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ecx)));
    goto L_1A3BEFF;
L_1A3BEF8:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ebx)));
L_1A3BEFF:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_1A3BEC3;
    goto L_1A3BF04;
L_1A3BF04:
    goto L_1A3BF58;
L_1A3BF06:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)((uint32_t)0xFFFFFF9Fu);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFAE4u)), eax, &f));
L_1A3BF1E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAE4u)));
    eax = (uint32_t)((uint32_t)(esi + ecx + 0x11Du));
    edx = (uint32_t)(add32(edx, eax, &f));
    ebx = (uint32_t)((uint32_t)(edx + 0x20u));
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A3BF3F;
    goto L_1A3BF35;
L_1A3BF35:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x10u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0x20u));
    goto L_1A3BF4C;
L_1A3BF3F:
    (void)sub32(edx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A3BF50;
    goto L_1A3BF44;
L_1A3BF44:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x20u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
L_1A3BF4C:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_1A3BF53;
L_1A3BF50:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_1A3BF53:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_1A3BF1E;
    goto L_1A3BF58;
L_1A3BF58:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A3BF64u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3BF66(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BF66:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D518u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BF72u; SPILL(); f_1A37F60(c); RELOAD();
    esp -= 4; M32(esp) = 0x1A3BF77u; SPILL(); f_1A3C910(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1A51970u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x70u)) & eax), &f);
    if (f.zf) goto L_1A3BFA0;
    goto L_1A3BF83;
L_1A3BF83:
    (void)sub32(TL32((uint32_t)(edi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3BFA0;
    goto L_1A3BF89;
L_1A3BF89:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
L_1A3BF8C:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A3BF98;
    goto L_1A3BF90;
L_1A3BF90:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BF97u; SPILL(); f_1A3886A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3BF98:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A3BF9Fu; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
L_1A3BFA0:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BFA7u; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x1A51878u)), &f);
    if (f.zf) goto L_1A3BFF0;
    goto L_1A3BFBA;
L_1A3BFBA:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A3BFD8;
    goto L_1A3BFBE;
L_1A3BFBE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4606Cu)); esp -= 4; M32(esp) = 0x1A3BFC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3BFD8;
    goto L_1A3BFC9;
L_1A3BFC9:
    (void)sub32(esi, (uint32_t)0x1A51450u, &f);
    if (f.zf) goto L_1A3BFD8;
    goto L_1A3BFD1;
L_1A3BFD1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3BFD7u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3BFD8:
    eax = (uint32_t)(TL32((uint32_t)(0x1A51878u)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(0x1A51878u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46070u)); esp -= 4; M32(esp) = 0x1A3BFF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3BFF0:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3BFFCu; SPILL(); f_1A3C001(c); RELOAD();
    goto L_1A3BF8C;
}

void f_1A3BFFE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3BFFE:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C008u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C001(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C001:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C008u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C00A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C00A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A3C01Eu; SPILL(); f_1A339C6(c); RELOAD();
    TS32((uint32_t)(0x1A554FCu), (uint32_t)(ebx));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1A3C047;
    goto L_1A3C029;
L_1A3C029:
    TS32((uint32_t)(0x1A554FCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1A46064u)); esp -= 4; M32(esp) = 0x1A3C039u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C039:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3C083;
    goto L_1A3C03E;
L_1A3C03E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1A3C083;
L_1A3C047:
    (void)sub32(esi, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_1A3C05E;
    goto L_1A3C04C;
L_1A3C04C:
    TS32((uint32_t)(0x1A554FCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1A46068u)); esp -= 4; M32(esp) = 0x1A3C05Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A3C039;
L_1A3C05E:
    (void)sub32(esi, (uint32_t)0xFFFFFFFCu, &f);
    if (!f.zf) goto L_1A3C075;
    goto L_1A3C063;
L_1A3C063:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(0x1A554FCu), (uint32_t)((uint32_t)0x1u));
    goto L_1A3C039;
L_1A3C075:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3C081;
    goto L_1A3C07A;
L_1A3C07A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3C081:
    eax = (uint32_t)(esi);
L_1A3C083:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3C086(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C086:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C0A6u; SPILL(); f_1A3C00A(c); RELOAD();
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_1A3C0BF;
    goto L_1A3C0B1;
L_1A3C0B1:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A3C0B8u; SPILL(); f_1A3BD72(c); RELOAD();
L_1A3C0B8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3C260;
L_1A3C0BF:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
L_1A3C0C4:
    (void)sub32(TL32((uint32_t)(eax + 0x1A51880u)), edi, &f);
    if (f.zf) goto L_1A3C161;
    goto L_1A3C0D0;
L_1A3C0D0:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    (void)sub32(eax, (uint32_t)0xF0u, &f);
    if (f.cf) goto L_1A3C0C4;
    goto L_1A3C0DD;
L_1A3C0DD:
    (void)sub32(edi, (uint32_t)0xFDE8u, &f);
    if (f.zf) goto L_1A3C25D;
    goto L_1A3C0E9;
L_1A3C0E9:
    (void)sub32(edi, (uint32_t)0xFDE9u, &f);
    if (f.zf) goto L_1A3C25D;
    goto L_1A3C0F5;
L_1A3C0F5:
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46060u)); esp -= 4; M32(esp) = 0x1A3C0FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C25D;
    goto L_1A3C107;
L_1A3C107:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46074u)); esp -= 4; M32(esp) = 0x1A3C112u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C251;
    goto L_1A3C11A;
L_1A3C11A:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C129u; SPILL(); f_1A31670(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edx, &f);
    if ((f.cf || f.zf)) goto L_1A3C23A;
    goto L_1A3C13E;
L_1A3C13E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3C21B;
    goto L_1A3C148;
L_1A3C148:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEFu));
L_1A3C14B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1A3C21B;
    goto L_1A3C155;
L_1A3C155:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_1A3C20A;
L_1A3C161:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C170u; SPILL(); f_1A31670(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ecx + 0x1A51890u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    goto L_1A3C1B2;
L_1A3C187:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A3C1B7;
    goto L_1A3C18E;
L_1A3C18E:
    edi = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_1A3C1A8;
L_1A3C196:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1A5187Cu)));
    TS8((uint32_t)(ebx + edi + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + edi + 0x1Du)) | ((uint8_t)eax)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edi = (uint32_t)(inc32(edi, &f));
L_1A3C1A8:
    (void)sub32(edi, eax, &f);
    if ((f.cf || f.zf)) goto L_1A3C196;
    goto L_1A3C1AC;
L_1A3C1AC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_1A3C1B2:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A3C187;
    goto L_1A3C1B7;
L_1A3C1B7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    if (f.cf) goto L_1A3C1B2;
    goto L_1A3C1C9;
L_1A3C1C9:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x1A3C1DAu; SPILL(); f_1A3BD43(c); RELOAD();
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1A51884u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_1A3C1E9:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1A3C1E9;
    goto L_1A3C1F8;
L_1A3C1F8:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A3C1FFu; SPILL(); f_1A3BDD6(c); RELOAD();
    goto L_1A3C0B8;
L_1A3C204:
    TS8((uint32_t)(ebx + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + eax + 0x1Du)) | (uint8_t)0x4u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
L_1A3C20A:
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_1A3C204;
    goto L_1A3C20E;
L_1A3C20E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A3C14B;
    goto L_1A3C21B;
L_1A3C21B:
    eax = (uint32_t)((uint32_t)(ebx + 0x1Eu));
    ecx = (uint32_t)((uint32_t)0xFEu);
L_1A3C223:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x8u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1A3C223;
    goto L_1A3C22A;
L_1A3C22A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0x1A3C232u; SPILL(); f_1A3BD43(c); RELOAD();
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edx));
    goto L_1A3C23D;
L_1A3C23A:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
L_1A3C23D:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_1A3C1F8;
L_1A3C251:
    (void)sub32(TL32((uint32_t)(0x1A554FCu)), esi, &f);
    if (!f.zf) goto L_1A3C0B1;
    goto L_1A3C25D;
L_1A3C25D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A3C260:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A3C26Du; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3C26F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C26F:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D538u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C27Bu; SPILL(); f_1A37F60(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0x1A3C284u; SPILL(); f_1A3C910(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1A3C28Eu; SPILL(); f_1A3BF66(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x1A3C299u; SPILL(); f_1A3C00A(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (f.zf) goto L_1A3C3FC;
    goto L_1A3C2A5;
L_1A3C2A5:
    { uint32_t v_ = 0x220u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C2AFu; SPILL(); f_1A1AAD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A3C400;
    goto L_1A3C2BA;
L_1A3C2BA:
    ecx = (uint32_t)((uint32_t)0x88u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C2D2u; SPILL(); f_1A3C086(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3C3DB;
    goto L_1A3C2DF;
L_1A3C2DF:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4606Cu)); esp -= 4; M32(esp) = 0x1A3C2EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3C300;
    goto L_1A3C2EF;
L_1A3C2EF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)sub32(eax, (uint32_t)0x1A51450u, &f);
    if (f.zf) goto L_1A3C300;
    goto L_1A3C2F9;
L_1A3C2F9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C2FFu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C300:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1A46070u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A3C30Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A3C400;
    goto L_1A3C316;
L_1A3C316:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A51970u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A3C400;
    goto L_1A3C323;
L_1A3C323:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C32Au; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(0x1A5550Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(0x1A55510u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(0x1A55514u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
L_1A3C349:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1A3C361;
    goto L_1A3C351;
L_1A3C351:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + eax*2 + 0x10u)));
    TS16((uint32_t)(eax*2 + 0x1A55500u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1A3C349;
L_1A3C361:
    eax = (uint32_t)(logic32(0, &f));
L_1A3C363:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x101u, &f);
    if ((f.sf == f.of)) goto L_1A3C37A;
    goto L_1A3C36D;
L_1A3C36D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx + 0x1Cu)));
    TS8((uint32_t)(eax + 0x1A51670u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1A3C363;
L_1A3C37A:
    eax = (uint32_t)(logic32(0, &f));
L_1A3C37C:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_1A3C396;
    goto L_1A3C386;
L_1A3C386:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx + 0x11Du)));
    TS8((uint32_t)(eax + 0x1A51778u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1A3C37C;
L_1A3C396:
    { uint32_t v_ = TL32((uint32_t)(0x1A51878u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4606Cu)); esp -= 4; M32(esp) = 0x1A3C3A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3C3B9;
    goto L_1A3C3A6;
L_1A3C3A6:
    eax = (uint32_t)(TL32((uint32_t)(0x1A51878u)));
    (void)sub32(eax, (uint32_t)0x1A51450u, &f);
    if (f.zf) goto L_1A3C3B9;
    goto L_1A3C3B2;
L_1A3C3B2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C3B8u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C3B9:
    TS32((uint32_t)(0x1A51878u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A3C3C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3C3CEu; SPILL(); f_1A3C3D0(c); RELOAD();
    goto L_1A3C400;
L_1A3C3DB:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3C400;
    goto L_1A3C3E0;
L_1A3C3E0:
    (void)sub32(ebx, (uint32_t)0x1A51450u, &f);
    if (f.zf) goto L_1A3C3EF;
    goto L_1A3C3E8;
L_1A3C3E8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C3EEu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C3EF:
    esp -= 4; M32(esp) = 0x1A3C3F4u; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_1A3C400;
L_1A3C3FC:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
L_1A3C400:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x1A3C408u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A3C3D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C3D0:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C3D7u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C3D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C3D9:
    goto L_1A3C400;
L_1A3C400:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x1A3C408u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A3C409(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C409:
    (void)sub32(TL32((uint32_t)(0x1A55784u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3C424;
    goto L_1A3C412;
L_1A3C412:
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C419u; SPILL(); f_1A3C26F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x1A55784u), (uint32_t)((uint32_t)0x1u));
L_1A3C424:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1A3C427(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C427:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1A46070u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C43Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C448;
    goto L_1A3C445;
L_1A3C445:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C448u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C448:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C455;
    goto L_1A3C452;
L_1A3C452:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C455u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C455:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C462;
    goto L_1A3C45F;
L_1A3C45F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C462u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C462:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C46F;
    goto L_1A3C46C;
L_1A3C46C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C46Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C46F:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_1A3C479:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0x1A51974u, &f);
    if (f.zf) goto L_1A3C48B;
    goto L_1A3C482;
L_1A3C482:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C48B;
    goto L_1A3C488;
L_1A3C488:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C48Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C48B:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3C49B;
    goto L_1A3C491;
L_1A3C491:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C49B;
    goto L_1A3C498;
L_1A3C498:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C49Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C49B:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_1A3C479;
    goto L_1A3C4A3;
L_1A3C4A3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C4B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C4B6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C4B6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A3C54A;
    goto L_1A3C4C7;
L_1A3C4C7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1A4606Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C4D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C4DF;
    goto L_1A3C4DC;
L_1A3C4DC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C4DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C4DF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C4EC;
    goto L_1A3C4E9;
L_1A3C4E9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C4ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C4EC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C4F9;
    goto L_1A3C4F6;
L_1A3C4F6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C4F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C4F9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C506;
    goto L_1A3C503;
L_1A3C503:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C506u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C506:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_1A3C510:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0x1A51974u, &f);
    if (f.zf) goto L_1A3C522;
    goto L_1A3C519;
L_1A3C519:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C522;
    goto L_1A3C51F;
L_1A3C51F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C522u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C522:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3C532;
    goto L_1A3C528;
L_1A3C528:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C532;
    goto L_1A3C52F;
L_1A3C52F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C532:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_1A3C510;
    goto L_1A3C53A;
L_1A3C53A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3C548u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A3C54A:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C54F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C54F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3C5D5;
    goto L_1A3C566;
L_1A3C566:
    (void)sub32(eax, (uint32_t)0x1A51D18u, &f);
    if (f.zf) goto L_1A3C5D5;
    goto L_1A3C56D;
L_1A3C56D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3C5D5;
    goto L_1A3C577;
L_1A3C577:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1A3C5D5;
    goto L_1A3C57B;
L_1A3C57B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3C59C;
    goto L_1A3C585;
L_1A3C585:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1A3C59C;
    goto L_1A3C589;
L_1A3C589:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C58Fu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C59Au; SPILL(); f_1A42C69(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C59C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3C5BD;
    goto L_1A3C5A6;
L_1A3C5A6:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1A3C5BD;
    goto L_1A3C5AA;
L_1A3C5AA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C5B0u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C5BBu; SPILL(); f_1A42C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C5BD:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C5C8u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C5D3u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C5D5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3C623;
    goto L_1A3C5DF;
L_1A3C5DF:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1A3C623;
    goto L_1A3C5E3;
L_1A3C5E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C5F4u; SPILL(); f_1A1AA80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    edi = (uint32_t)((uint32_t)0x80u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C607u; SPILL(); f_1A1AA80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C615u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C620u; SPILL(); f_1A1AA80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1A3C623:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD4u)));
    (void)sub32(eax, (uint32_t)0x1A51978u, &f);
    if (f.zf) goto L_1A3C64B;
    goto L_1A3C630;
L_1A3C630:
    (void)sub32(TL32((uint32_t)(eax + 0xB4u)), ebx, &f);
    if (!f.zf) goto L_1A3C64B;
    goto L_1A3C638;
L_1A3C638:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C63Eu; SPILL(); f_1A42889(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C649u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C64B:
    edi = (uint32_t)((uint32_t)(esi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_1A3C655:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFF8u)), (uint32_t)0x1A51974u, &f);
    if (f.zf) goto L_1A3C66F;
    goto L_1A3C65E;
L_1A3C65E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3C66F;
    goto L_1A3C664;
L_1A3C664:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1A3C66F;
    goto L_1A3C668;
L_1A3C668:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C66Eu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C66F:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFFCu)), ebx, &f);
    if (f.zf) goto L_1A3C686;
    goto L_1A3C674;
L_1A3C674:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3C686;
    goto L_1A3C67B;
L_1A3C67B:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_1A3C686;
    goto L_1A3C67F;
L_1A3C67F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C685u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C686:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_1A3C655;
    goto L_1A3C68E;
L_1A3C68E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C694u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C69A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C69A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A3C6E2;
    goto L_1A3C6A7;
L_1A3C6A7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C6E2;
    goto L_1A3C6AE;
L_1A3C6AE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1A3C6DD;
    goto L_1A3C6B5;
L_1A3C6B5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1A3C6BDu; SPILL(); f_1A3C427(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A3C6DD;
    goto L_1A3C6C2;
L_1A3C6C2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C6C8u; SPILL(); f_1A3C4B6(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1A3C6DD;
    goto L_1A3C6CE;
L_1A3C6CE:
    (void)sub32(esi, (uint32_t)0x1A51AE0u, &f);
    if (f.zf) goto L_1A3C6DD;
    goto L_1A3C6D6;
L_1A3C6D6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C6DCu; SPILL(); f_1A3C54F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C6DD:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1A3C6E4;
L_1A3C6E2:
    eax = (uint32_t)(logic32(0, &f));
L_1A3C6E4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C6E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C6E7:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D558u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C6F3u; SPILL(); f_1A37F60(c); RELOAD();
    esp -= 4; M32(esp) = 0x1A3C6F8u; SPILL(); f_1A3C910(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1A51970u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x70u)) & eax), &f);
    if (f.zf) goto L_1A3C726;
    goto L_1A3C704;
L_1A3C704:
    (void)sub32(TL32((uint32_t)(esi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3C726;
    goto L_1A3C70A;
L_1A3C70A:
    esp -= 4; M32(esp) = 0x1A3C70Fu; SPILL(); f_1A3C910(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
L_1A3C712:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A3C71E;
    goto L_1A3C716;
L_1A3C716:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C71Du; SPILL(); f_1A3886A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C71E:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A3C725u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
L_1A3C726:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C72Du; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(0x1A51BB8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x6Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C741u; SPILL(); f_1A3C69A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3C752u; SPILL(); f_1A3C754(c); RELOAD();
    goto L_1A3C712;
}

void f_1A3C754(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C754:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C75Bu; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp += 4; SPILL(); return;
}

void f_1A3C760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C760:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46134u)); esp -= 4; M32(esp) = 0x1A3C768u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1A3C769(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C769:
    { uint32_t t_ = TL32((uint32_t)(0x1A4605Cu)); esp -= 4; M32(esp) = 0x1A3C76Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 8; SPILL(); return;
}

void f_1A3C772(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C772:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A51BC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46058u)); esp -= 4; M32(esp) = 0x1A3C781u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A3C7A2;
    goto L_1A3C787;
L_1A3C787:
    { uint32_t v_ = TL32((uint32_t)(0x1A5551Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46130u)); esp -= 4; M32(esp) = 0x1A3C793u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A51BC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46054u)); esp -= 4; M32(esp) = 0x1A3C7A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3C7A2:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C7A6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A3C7A6;
L_1A38931:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1A460A0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1A51230u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A38941:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A3895A;
    goto L_1A38947;
L_1A38947:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1A3895A;
    goto L_1A3894D;
L_1A3894D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A38950u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A38956u; SPILL(); f_1A1AA80(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3895A:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x1A51350u, &f);
    if ((f.sf != f.of)) goto L_1A38941;
    goto L_1A38965;
L_1A38965:
    esi = (uint32_t)((uint32_t)0x1A51230u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A3896B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3897A;
    goto L_1A38971;
L_1A38971:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A3897A;
    goto L_1A38977;
L_1A38977:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A3897Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3897A:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x1A51350u, &f);
    if ((f.sf != f.of)) goto L_1A3896B;
    goto L_1A38985;
L_1A38985:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3C7A6:
    eax = (uint32_t)(TL32((uint32_t)(0x1A51BC4u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3C7C6;
    goto L_1A3C7B0;
L_1A3C7B0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A55524u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46130u)); esp -= 4; M32(esp) = 0x1A3C7BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3C7BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A51BC4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A51BC4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1A3C7C6:
    eax = (uint32_t)(TL32((uint32_t)(0x1A51BC8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3C7DE;
    goto L_1A3C7D0;
L_1A3C7D0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46050u)); esp -= 4; M32(esp) = 0x1A3C7D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A51BC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A51BC8u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_1A3C7DE:
    goto L_1A38931;
}

void f_1A3C7E3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C7E3:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D578u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C7EFu; SPILL(); f_1A37F60(c); RELOAD();
    { uint32_t v_ = 0x1A4A8BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4609Cu)); esp -= 4; M32(esp) = 0x1A3C7FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x1A4A990u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0xC8u), (uint8_t)((uint8_t)0x43u));
    TS8((uint32_t)(esi + 0x14Bu), (uint8_t)((uint8_t)0x43u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x1A51450u));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C82Du; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46070u)); esp -= 4; M32(esp) = 0x1A3C83Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3C847u; SPILL(); f_1A3C885(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C84Eu; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3C864;
    goto L_1A3C85C;
L_1A3C85C:
    eax = (uint32_t)(TL32((uint32_t)(0x1A51BB8u)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
L_1A3C864:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C86Cu; SPILL(); f_1A3C427(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3C879u; SPILL(); f_1A3C88E(c); RELOAD();
    esp -= 4; M32(esp) = 0x1A3C87Eu; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A3C87F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C87F:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C88Cu; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C885(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C885:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C88Cu; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C88E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C88E:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C895u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C897(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C897:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A3C8A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1A51BC4u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A3C8AEu; SPILL(); f_1A3C772(c); RELOAD();
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3C8B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A3C904;
    goto L_1A3C8B6;
L_1A3C8B6:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C8C2u; SPILL(); f_1A1AAF0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A3C904;
    goto L_1A3C8CA;
L_1A3C8CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A51BC4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A55520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46130u)); esp -= 4; M32(esp) = 0x1A3C8DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3C8DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C8FB;
    goto L_1A3C8E3;
L_1A3C8E3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C8EBu; SPILL(); f_1A3C7E3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A3C8F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1A3C904;
L_1A3C8FB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C901u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32(0, &f));
L_1A3C904:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4604Cu)); esp -= 4; M32(esp) = 0x1A3C90Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C910:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C918u; SPILL(); f_1A3C897(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A3C926;
    goto L_1A3C91E;
L_1A3C91E:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C925u; SPILL(); f_1A3886A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C926:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3C92A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3C92A:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D5A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C936u; SPILL(); f_1A37F60(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A3CA39;
    goto L_1A3C941;
L_1A3C941:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C94F;
    goto L_1A3C948;
L_1A3C948:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C94Eu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C94F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C95D;
    goto L_1A3C956;
L_1A3C956:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C95Cu; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C95D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C96B;
    goto L_1A3C964;
L_1A3C964:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C96Au; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C96B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C979;
    goto L_1A3C972;
L_1A3C972:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C978u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C979:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C987;
    goto L_1A3C980;
L_1A3C980:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C986u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C987:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C995;
    goto L_1A3C98E;
L_1A3C98E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C994u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C995:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3C9A3;
    goto L_1A3C99C;
L_1A3C99C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C9A2u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C9A3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)sub32(eax, (uint32_t)0x1A4A990u, &f);
    if (f.zf) goto L_1A3C9B4;
    goto L_1A3C9AD;
L_1A3C9AD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C9B3u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C9B4:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C9BBu; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A3C9E1;
    goto L_1A3C9C7;
L_1A3C9C7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4606Cu)); esp -= 4; M32(esp) = 0x1A3C9CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3C9E1;
    goto L_1A3C9D2;
L_1A3C9D2:
    (void)sub32(edi, (uint32_t)0x1A51450u, &f);
    if (f.zf) goto L_1A3C9E1;
    goto L_1A3C9DA;
L_1A3C9DA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C9E0u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3C9E1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3C9EDu; SPILL(); f_1A3CA44(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3C9F4u; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A3CA26;
    goto L_1A3CA03;
L_1A3CA03:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CA09u; SPILL(); f_1A3C4B6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, TL32((uint32_t)(0x1A51BB8u)), &f);
    if (f.zf) goto L_1A3CA26;
    goto L_1A3CA12;
L_1A3CA12:
    (void)sub32(edi, (uint32_t)0x1A51AE0u, &f);
    if (f.zf) goto L_1A3CA26;
    goto L_1A3CA1A;
L_1A3CA1A:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3CA26;
    goto L_1A3CA1F;
L_1A3CA1F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CA25u; SPILL(); f_1A3C54F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3CA26:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3CA32u; SPILL(); f_1A3CA50(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CA38u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3CA39:
    esp -= 4; M32(esp) = 0x1A3CA3Eu; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_1A3CA41(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CA41:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CA4Bu; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3CA44(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CA44:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CA4Bu; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3CA4D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CA4D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CA57u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3CA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CA50:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CA57u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3CA59(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CA59:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x1A51BC4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3CAB2;
    goto L_1A3CA67;
L_1A3CA67:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3CA94;
    goto L_1A3CA6D;
L_1A3CA6D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A51BC8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1A46058u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CA7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3CA93;
    goto L_1A3CA80;
L_1A3CA80:
    { uint32_t v_ = TL32((uint32_t)(0x1A51BC4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A51BC8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CA8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3CA90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_1A3CA93:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A3CA94:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A51BC4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A55520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46130u)); esp -= 4; M32(esp) = 0x1A3CAA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3CAAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CAB2u; SPILL(); f_1A3C92A(c); RELOAD();
L_1A3CAB2:
    eax = (uint32_t)(TL32((uint32_t)(0x1A51BC8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3CAC5;
    goto L_1A3CABC;
L_1A3CABC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46054u)); esp -= 4; M32(esp) = 0x1A3CAC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A3CAC5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3CAC7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CAC7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4A8BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4609Cu)); esp -= 4; M32(esp) = 0x1A3CAD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A3CAE4;
    goto L_1A3CADB;
L_1A3CADB:
    esp -= 4; M32(esp) = 0x1A3CAE0u; SPILL(); f_1A3C7A6(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3CAE4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1A46118u)));
    { uint32_t v_ = 0x1A4A8F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CAF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1A4A8ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A55518u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CB00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1A4A8E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A5551Cu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CB0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1A4A8D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A55520u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CB1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x1A55518u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x1A46054u)));
    TS32((uint32_t)(0x1A55524u), (uint32_t)(eax));
    if (f.zf) goto L_1A3CB44;
    goto L_1A3CB2E;
L_1A3CB2E:
    (void)sub32(TL32((uint32_t)(0x1A5551Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3CB44;
    goto L_1A3CB37;
L_1A3CB37:
    (void)sub32(TL32((uint32_t)(0x1A55520u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3CB44;
    goto L_1A3CB40;
L_1A3CB40:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3CB68;
    goto L_1A3CB44;
L_1A3CB44:
    eax = (uint32_t)(TL32((uint32_t)(0x1A46058u)));
    TS32((uint32_t)(0x1A5551Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1A46050u)));
    TS32((uint32_t)(0x1A55518u), (uint32_t)((uint32_t)0x1A3C769u));
    TS32((uint32_t)(0x1A55520u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A55524u), (uint32_t)(eax));
L_1A3CB68:
    { uint32_t t_ = TL32((uint32_t)(0x1A4605Cu)); esp -= 4; M32(esp) = 0x1A3CB6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A51BC8u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3CC3D;
    goto L_1A3CB7C;
L_1A3CB7C:
    { uint32_t v_ = TL32((uint32_t)(0x1A5551Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CB85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3CC3D;
    goto L_1A3CB8D;
L_1A3CB8D:
    esp -= 4; M32(esp) = 0x1A3CB92u; SPILL(); f_1A38617(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x1A55518u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1A46134u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CBA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1A5551Cu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A55518u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CBADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1A55520u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A5551Cu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CBBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x1A55524u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A55520u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CBC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A55524u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1A3CBD1u; SPILL(); f_1A388E7(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3CC38;
    goto L_1A3CBD5;
L_1A3CBD5:
    edi = (uint32_t)(TL32((uint32_t)(0x1A46130u)));
    { uint32_t v_ = 0x1A3C92Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A55518u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A3CBE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3CBEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1A51BC4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3CC38;
    goto L_1A3CBF4;
L_1A3CBF4:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CC00u; SPILL(); f_1A1AAF0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A3CC38;
    goto L_1A3CC08;
L_1A3CC08:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A51BC4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A55520u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A3CC17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3CC19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3CC38;
    goto L_1A3CC1D;
L_1A3CC1D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CC25u; SPILL(); f_1A3C7E3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A3CC2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_1A3CC3F;
L_1A3CC38:
    esp -= 4; M32(esp) = 0x1A3CC3Du; SPILL(); f_1A3C7A6(c); RELOAD();
L_1A3CC3D:
    eax = (uint32_t)(logic32(0, &f));
L_1A3CC3F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3CC42(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CC42:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3CC7F;
    goto L_1A3CC60;
L_1A3CC60:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(edx);
L_1A3CC65:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A3CC72;
    goto L_1A3CC6A;
L_1A3CC6A:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1A3CC65;
    goto L_1A3CC6F;
L_1A3CC6F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1A3CC72:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1A3CC7C;
    goto L_1A3CC7B;
L_1A3CC7B:
    eax = (uint32_t)(inc32(eax, &f));
L_1A3CC7C:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
L_1A3CC7F:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ebx, &f);
    if (!f.zf) goto L_1A3CC92;
    goto L_1A3CC87;
L_1A3CC87:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(eax);
L_1A3CC92:
    esi = (uint32_t)(TL32((uint32_t)(0x1A460D0u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x28u)), ebx, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CCB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1A3CCC5;
    goto L_1A3CCBE;
L_1A3CCBE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3CE17;
L_1A3CCC5:
    if ((f.zf || f.sf != f.of)) goto L_1A3CD0A;
    goto L_1A3CCC7;
L_1A3CCC7:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1A3CD0A;
    goto L_1A3CCD3;
L_1A3CCD3:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_1A3CCF1;
    goto L_1A3CCDE;
L_1A3CCDE:
    esp -= 4; M32(esp) = 0x1A3CCE3u; SPILL(); f_1A34D50(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3CD05;
    goto L_1A3CCE9;
L_1A3CCE9:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_1A3CD02;
L_1A3CCF1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CCF7u; SPILL(); f_1A1AA60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3CD05;
    goto L_1A3CCFC;
L_1A3CCFC:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_1A3CD02:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1A3CD05:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1A3CD0D;
L_1A3CD0A:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_1A3CD0D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f);
    if (f.zf) goto L_1A3CCBE;
    goto L_1A3CD12;
L_1A3CD12:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CD23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3CE0B;
    goto L_1A3CD2B;
L_1A3CD2B:
    esi = (uint32_t)(TL32((uint32_t)(0x1A46048u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CD3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3CE0B;
    goto L_1A3CD4A;
L_1A3CD4A:
    ecx = (uint32_t)((uint32_t)0x400u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & ecx), &f);
    if (f.zf) goto L_1A3CD7D;
    goto L_1A3CD54;
L_1A3CD54:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3CE0B;
    goto L_1A3CD5F;
L_1A3CD5F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3CE0B;
    goto L_1A3CD68;
L_1A3CD68:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CD78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A3CE0B;
L_1A3CD7D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3CDC6;
    goto L_1A3CD84;
L_1A3CD84:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1A3CDC6;
    goto L_1A3CD90;
L_1A3CD90:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1A3CDAE;
    goto L_1A3CD98;
L_1A3CD98:
    esp -= 4; M32(esp) = 0x1A3CD9Du; SPILL(); f_1A34D50(c); RELOAD();
    edi = (uint32_t)(esp);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A3CE0B;
    goto L_1A3CDA3;
L_1A3CDA3:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xCCCCu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1A3CDC8;
L_1A3CDAE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CDB4u; SPILL(); f_1A1AA60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A3CDC2;
    goto L_1A3CDB9;
L_1A3CDB9:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_1A3CDC2:
    edi = (uint32_t)(eax);
    goto L_1A3CDC8;
L_1A3CDC6:
    edi = (uint32_t)(logic32(0, &f));
L_1A3CDC8:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A3CE0B;
    goto L_1A3CDCC;
L_1A3CDCC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1A3CDDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3CE04;
    goto L_1A3CDE2;
L_1A3CDE2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (!f.zf) goto L_1A3CDED;
    goto L_1A3CDE9;
L_1A3CDE9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1A3CDF3;
L_1A3CDED:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
L_1A3CDF3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46114u)); esp -= 4; M32(esp) = 0x1A3CE01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1A3CE04:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CE0Au; SPILL(); f_1A34731(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3CE0B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CE13u; SPILL(); f_1A34731(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3CE17:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A3CE27u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3CE29(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CE29:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A3CE3Cu; SPILL(); f_1A339C6(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CE5Du; SPILL(); f_1A3CC42(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3CE6D;
    goto L_1A3CE66;
L_1A3CE66:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3CE6D:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3CE6F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CE6F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x1A3CE82u; SPILL(); f_1A339C6(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3CEA5;
    goto L_1A3CE9E;
L_1A3CE9E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3CEA5:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3CEA7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CEA7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CEB6u; SPILL(); f_1A3CE6F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3CEBA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CEBA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x1A3CECEu; SPILL(); f_1A339C6(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((!f.cf && !f.zf)) goto L_1A3CEEA;
    goto L_1A3CEDB;
L_1A3CEDB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    goto L_1A3CF5F;
L_1A3CEEA:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CF03u; SPILL(); f_1A3CE6F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3CF1B;
    goto L_1A3CF09;
L_1A3CF09:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A3CF25;
L_1A3CF1B:
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_1A3CF25:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3CF44u; SPILL(); f_1A42849(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3CF5B;
    goto L_1A3CF4B;
L_1A3CF4B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1A3CF57;
    goto L_1A3CF50;
L_1A3CF50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3CF57:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A3CF6F;
L_1A3CF5B:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1A3CF5F:
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xCu))), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3CF6F;
    goto L_1A3CF68;
L_1A3CF68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3CF6F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1A3CF72(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CF72:
    TS32((uint32_t)(0x1A55774u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A55774u)) & (uint32_t)0x0u), &f)));
    esp += 4; SPILL(); return;
}

void f_1A3CF7A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CF7A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A3CF8F;
    goto L_1A3CF88;
L_1A3CF88:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A3CFA2;
    goto L_1A3CF8F;
L_1A3CF8F:
    esp -= 4; M32(esp) = 0x1A3CF94u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1A3CF99:
    esp -= 4; M32(esp) = 0x1A3CF9Eu; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1A3CFE3;
L_1A3CFA2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A3CFAE;
    goto L_1A3CFA9;
L_1A3CFA9:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    goto L_1A3CF8F;
L_1A3CFAE:
    esi = (uint32_t)(ecx);
L_1A3CFB0:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3CFB9;
    goto L_1A3CFB5;
L_1A3CFB5:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A3CFB0;
    goto L_1A3CFB9;
L_1A3CFB9:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A3CFA9;
    goto L_1A3CFBD;
L_1A3CFBD:
    esi = (uint32_t)(sub32(esi, edx, &f));
L_1A3CFBF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A3CFCC;
    goto L_1A3CFC9;
L_1A3CFC9:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1A3CFBF;
    goto L_1A3CFCC;
L_1A3CFCC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A3CFE1;
    goto L_1A3CFD0;
L_1A3CFD0:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1A3CFD8u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_1A3CF99;
L_1A3CFE1:
    eax = (uint32_t)(logic32(0, &f));
L_1A3CFE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3CFE7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3CFE7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1A3D00C;
    goto L_1A3CFF6;
L_1A3CFF6:
    esp -= 4; M32(esp) = 0x1A3CFFBu; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A3D005u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1A3D09B;
L_1A3D00C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if ((!f.cf && !f.zf)) goto L_1A3D025;
    goto L_1A3D012;
L_1A3D012:
    esp -= 4; M32(esp) = 0x1A3D017u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_1A3D019:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A3D021u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1A3D09A;
L_1A3D025:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1A3D03E;
    goto L_1A3D035;
L_1A3D035:
    esp -= 4; M32(esp) = 0x1A3D03Au; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_1A3D019;
L_1A3D03E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(ecx, (uint32_t)0x22u, &f);
    if ((!f.cf && !f.zf)) goto L_1A3D012;
    goto L_1A3D049;
L_1A3D049:
    ecx = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (f.zf) goto L_1A3D05B;
    goto L_1A3D050;
L_1A3D050:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x2Du));
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    eax = (uint32_t)(neg32(eax, &f));
L_1A3D05B:
    edi = (uint32_t)(ecx);
L_1A3D05D:
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xCu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(edx, (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_1A3D06C;
    goto L_1A3D067;
L_1A3D067:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x57u, &f));
    goto L_1A3D06F;
L_1A3D06C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x30u, &f));
L_1A3D06F:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3D07C;
    goto L_1A3D077;
L_1A3D077:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_1A3D05D;
    goto L_1A3D07C;
L_1A3D07C:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.cf) goto L_1A3D086;
    goto L_1A3D081;
L_1A3D081:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_1A3D035;
L_1A3D086:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(dec32(ecx, &f));
L_1A3D08A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1A3D08A;
    goto L_1A3D098;
L_1A3D098:
    eax = (uint32_t)(logic32(0, &f));
L_1A3D09A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A3D09B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A3D0A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D0A1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D0B9u; SPILL(); f_1A3CFE7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3D0BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D0BB:
    { SPILL(); rt_call(c, M32(0x1A46124u)); return; }
}

void f_1A3D0C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D0C1:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4D5C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D0CDu; SPILL(); f_1A37F60(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D0D9u; SPILL(); f_1A38A61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esi = (uint32_t)(logic32(0, &f));
L_1A3D0DF:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x1A568C0u)), &f);
    if ((f.sf == f.of)) goto L_1A3D14C;
    goto L_1A3D0EA;
L_1A3D0EA:
    eax = (uint32_t)(TL32((uint32_t)(0x1A558A0u)));
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (f.zf) goto L_1A3D133;
    goto L_1A3D0F6;
L_1A3D0F6:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1A3D133;
    goto L_1A3D0FE;
L_1A3D0FE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D105u; SPILL(); f_1A36EB1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0x1A558A0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_1A3D12B;
    goto L_1A3D11C;
L_1A3D11C:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), edi, &f);
    if (f.zf) goto L_1A3D12B;
    goto L_1A3D121;
L_1A3D121:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D127u; SPILL(); f_1A31A3F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
L_1A3D12B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1A3D133u; SPILL(); f_1A3D13B(c); RELOAD();
L_1A3D133:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1A3D0DF;
L_1A3D14C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x1A3D158u; SPILL(); f_1A3D161(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x1A3D160u; SPILL(); f_1A37FA5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1A3D136(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D136:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1A558A0u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D149u; SPILL(); f_1A36F1F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3D13B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D13B:
    eax = (uint32_t)(TL32((uint32_t)(0x1A558A0u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D149u; SPILL(); f_1A36F1F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3D161(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D161:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D168u; SPILL(); f_1A38988(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3D16A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D16A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    if (!f.zf) goto L_1A3D191;
    goto L_1A3D177;
L_1A3D177:
    esp -= 4; M32(esp) = 0x1A3D17Cu; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A3D183u; SPILL(); f_1A35CB1(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A3D18Du; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_1A3D1E6;
L_1A3D191:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0xFFFFFFF9u), &f);
    if (!f.zf) goto L_1A3D177;
    goto L_1A3D19A;
L_1A3D19A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46144u)); esp -= 4; M32(esp) = 0x1A3D1A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3D1BE;
    goto L_1A3D1A8;
L_1A3D1A8:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A3D1AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D1B4u; SPILL(); f_1A35CD7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3D1B5:
    esp -= 4; M32(esp) = 0x1A3D1BAu; SPILL(); f_1A35CB1(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A3D1E6;
L_1A3D1BE:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_1A3D1E4;
    goto L_1A3D1C2;
L_1A3D1C2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A3D1E4;
    goto L_1A3D1C6;
L_1A3D1C6:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xCu)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A3D1E4;
    goto L_1A3D1CC;
L_1A3D1CC:
    esp -= 4; M32(esp) = 0x1A3D1D1u; SPILL(); f_1A35CC4(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5u));
    esp -= 4; M32(esp) = 0x1A3D1DCu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    goto L_1A3D1B5;
L_1A3D1E4:
    eax = (uint32_t)(logic32(0, &f));
L_1A3D1E6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3D1E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D1E9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_1A3D23B;
    goto L_1A3D1F5;
L_1A3D1F5:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_1A3D22A;
    goto L_1A3D1FF;
L_1A3D1FF:
    esp -= 4; M32(esp) = 0x1A3D204u; SPILL(); f_1A1AAF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3D210;
    goto L_1A3D20C;
L_1A3D20C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A3D210:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D225u; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1A3D239;
L_1A3D22A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D230u; SPILL(); f_1A1AB40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3D20C;
    goto L_1A3D237;
L_1A3D237:
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A3D239:
    TS32((uint32_t)(esi), (uint32_t)(shl32(TL32((uint32_t)(esi)), (uint8_t)0x1u, &f)));
L_1A3D23B:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3D240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D240:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D24Fu; SPILL(); f_1A3537E(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_1A3D25E;
    goto L_1A3D258;
L_1A3D258:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFDFu), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
L_1A3D25E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3D260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D260:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x4u)), &f)));
    if (f.sf) goto L_1A3D26E;
    goto L_1A3D265;
L_1A3D265:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
L_1A3D26E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D274u; SPILL(); f_1A3A886(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3D276(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D276:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1A3D27C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp -= 4; M32(esp) = 0x1A3D286u; SPILL(); f_1A3D260(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3D29B;
    goto L_1A3D28D;
L_1A3D28D:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D296u; SPILL(); f_1A35483(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3D27C;
    goto L_1A3D29B;
L_1A3D29B:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A3D2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A3D2A0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x200u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    M32((uint32_t)(ebp + 0xFFFFFE5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE50u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)((uint32_t)0x15Eu);
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(edi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1A3D312;
    goto L_1A3D2FA;
L_1A3D2FA:
    esp -= 4; M32(esp) = 0x1A3D2FFu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3D30Au; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3E296;
L_1A3D312:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A3D2FA;
    goto L_1A3D316;
L_1A3D316:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1A3D38F;
    goto L_1A3D31D;
L_1A3D31D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D323u; SPILL(); f_1A33558(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x1A511F0u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3D349;
    goto L_1A3D32E;
L_1A3D32E:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1A3D349;
    goto L_1A3D333;
L_1A3D333:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx*4 + 0x1A557A0u)), &f));
    goto L_1A3D34B;
L_1A3D349:
    ecx = (uint32_t)(edx);
L_1A3D34B:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_1A3D377;
    goto L_1A3D351;
L_1A3D351:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3D36F;
    goto L_1A3D356;
L_1A3D356:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_1A3D36F;
    goto L_1A3D35B;
L_1A3D35B:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x1A557A0u)), &f));
    goto L_1A3D371;
L_1A3D36F:
    eax = (uint32_t)(edx);
L_1A3D371:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_1A3D38F;
    goto L_1A3D377;
L_1A3D377:
    esp -= 4; M32(esp) = 0x1A3D37Cu; SPILL(); f_1A35CB1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1A3D387u; SPILL(); f_1A33E08(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A3E295;
L_1A3D38F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    esp -= 4; M32(esp) = 0x1A3D39Du; SPILL(); f_1A339C6(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A3E27C;
    goto L_1A3D3BA;
L_1A3D3BA:
    edi = (uint32_t)(esi);
L_1A3D3BC:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D3C5u; SPILL(); f_1A35483(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3D409;
    goto L_1A3D3CA;
L_1A3D3CA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x1A3D3E1u; SPILL(); f_1A3D276(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3D3F5;
    goto L_1A3D3E7;
L_1A3D3E7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D3F3u; SPILL(); f_1A42E96(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3D3F5:
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D3FFu; SPILL(); f_1A35483(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3D3F5;
    goto L_1A3D404;
L_1A3D404:
    goto L_1A3E1F4;
L_1A3D409:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_1A3E17E;
    goto L_1A3D413;
L_1A3D413:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1A3E174;
    goto L_1A3D41C;
L_1A3D41C:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFE2Fu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE63u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
L_1A3D46F:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D47Cu; SPILL(); f_1A3537E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3D49F;
    goto L_1A3D481;
L_1A3D481:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE48u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    goto L_1A3D564;
L_1A3D49F:
    (void)sub32(ebx, (uint32_t)0x4Eu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3D52B;
    goto L_1A3D4A8;
L_1A3D4A8:
    if (f.zf) goto L_1A3D564;
    goto L_1A3D4AE;
L_1A3D4AE:
    (void)sub32(ebx, (uint32_t)0x2Au, &f);
    if (f.zf) goto L_1A3D523;
    goto L_1A3D4B3;
L_1A3D4B3:
    (void)sub32(ebx, (uint32_t)0x46u, &f);
    if (f.zf) goto L_1A3D564;
    goto L_1A3D4BC;
L_1A3D4BC:
    (void)sub32(ebx, (uint32_t)0x49u, &f);
    if (f.zf) goto L_1A3D4D1;
    goto L_1A3D4C1;
L_1A3D4C1:
    (void)sub32(ebx, (uint32_t)0x4Cu, &f);
    if (!f.zf) goto L_1A3D53A;
    goto L_1A3D4C6;
L_1A3D4C6:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
    goto L_1A3D564;
L_1A3D4D1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_1A3D4F7;
    goto L_1A3D4D9;
L_1A3D4D9:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_1A3D4F7;
    goto L_1A3D4E1;
L_1A3D4E1:
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE28u)), &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(esi);
    goto L_1A3D564;
L_1A3D4F7:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1A3D508;
    goto L_1A3D4FC;
L_1A3D4FC:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_1A3D508;
    goto L_1A3D504;
L_1A3D504:
    edi = (uint32_t)(eax);
    goto L_1A3D564;
L_1A3D508:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x64u, &f);
    if (f.zf) goto L_1A3D564;
    goto L_1A3D50D;
L_1A3D50D:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x69u, &f);
    if (f.zf) goto L_1A3D564;
    goto L_1A3D512;
L_1A3D512:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_1A3D564;
    goto L_1A3D517;
L_1A3D517:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1A3D564;
    goto L_1A3D51C;
L_1A3D51C:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_1A3D53A;
    goto L_1A3D521;
L_1A3D521:
    goto L_1A3D564;
L_1A3D523:
    M8((uint32_t)(ebp + 0xFFFFFE63u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE63u)), &f));
    goto L_1A3D564;
L_1A3D52B:
    (void)sub32(ebx, (uint32_t)0x68u, &f);
    if (f.zf) goto L_1A3D558;
    goto L_1A3D530;
L_1A3D530:
    (void)sub32(ebx, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_1A3D542;
    goto L_1A3D535;
L_1A3D535:
    (void)sub32(ebx, (uint32_t)0x77u, &f);
    if (f.zf) goto L_1A3D550;
    goto L_1A3D53A;
L_1A3D53A:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
    goto L_1A3D564;
L_1A3D542:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_1A3D4E1;
    goto L_1A3D54A;
L_1A3D54A:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
L_1A3D550:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), &f));
    goto L_1A3D564;
L_1A3D558:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), &f));
L_1A3D564:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3D46F;
    goto L_1A3D571;
L_1A3D571:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    if (!f.zf) goto L_1A3D599;
    goto L_1A3D580;
L_1A3D580:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE18u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    goto L_1A3D59B;
L_1A3D599:
    esi = (uint32_t)(logic32(0, &f));
L_1A3D59B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_1A3D5C9;
    goto L_1A3D5B1;
L_1A3D5B1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x53u, &f);
    if (f.zf) goto L_1A3D5C2;
    goto L_1A3D5B7;
L_1A3D5B7:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)((uint8_t)0xFFu);
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if (!f.zf) goto L_1A3D5C9;
    goto L_1A3D5C2;
L_1A3D5C2:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)((uint8_t)0x1u);
L_1A3D5C9:
    ebx = (uint32_t)(TL8((uint32_t)(edi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20u), &f));
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_1A3D624;
    goto L_1A3D5DA;
L_1A3D5DA:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_1A3D5F8;
    goto L_1A3D5DF;
L_1A3D5DF:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (f.zf) goto L_1A3D5F8;
    goto L_1A3D5E4;
L_1A3D5E4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x1A3D5F5u; SPILL(); f_1A3D276(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1A3D609;
L_1A3D5F8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3D609u; SPILL(); f_1A3D260(c); RELOAD();
L_1A3D609:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3D618;
L_1A3D618:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
L_1A3D624:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE48u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A3D63B;
    goto L_1A3D62E;
L_1A3D62E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3E200;
    goto L_1A3D63B;
L_1A3D63B:
    (void)sub32(ebx, (uint32_t)0x6Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A3DBC8;
    goto L_1A3D644;
L_1A3D644:
    if (f.zf) goto L_1A3DEA9;
    goto L_1A3D64A;
L_1A3D64A:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_1A3DA68;
    goto L_1A3D653;
L_1A3D653:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1A3DEA9;
    goto L_1A3D65E;
L_1A3D65E:
    if ((f.zf || f.sf != f.of)) goto L_1A3DBF2;
    goto L_1A3D664;
L_1A3D664:
    (void)sub32(ebx, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3D6B0;
    goto L_1A3D669;
L_1A3D669:
    (void)sub32(ebx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_1A3D68F;
    goto L_1A3D66E;
L_1A3D66E:
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (!f.zf) goto L_1A3DBF2;
    goto L_1A3D677;
L_1A3D677:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    if (f.zf) goto L_1A3E133;
    goto L_1A3D68A;
L_1A3D68A:
    goto L_1A3E15F;
L_1A3D68F:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(eax);
L_1A3D695:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    (void)sub32(ebx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_1A3DD2A;
    goto L_1A3D6A4;
L_1A3D6A4:
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)((uint8_t)0x1u);
    goto L_1A3DD2F;
L_1A3D6B0:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_1A3D6C7;
    goto L_1A3D6BB;
L_1A3D6BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x2Du));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_1A3D6D0;
L_1A3D6C7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_1A3D6ED;
    goto L_1A3D6D0;
L_1A3D6D0:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3D6E7u; SPILL(); f_1A3D260(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
L_1A3D6ED:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A3D6FD;
    goto L_1A3D6F6;
L_1A3D6F6:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)) | (uint32_t)0xFFFFFFFFu), &f));
L_1A3D6FD:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_1A3D771;
L_1A3D706:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3D77C;
    goto L_1A3D716;
L_1A3D716:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x1A3D74Cu; SPILL(); f_1A3D1E9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3D757;
L_1A3D757:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3D768u; SPILL(); f_1A3D260(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_1A3D771:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D777u; SPILL(); f_1A3537E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3D706;
    goto L_1A3D77C;
L_1A3D77C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    if (!f.zf) goto L_1A3D883;
    goto L_1A3D79E;
L_1A3D79E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3D883;
    goto L_1A3D7B2;
L_1A3D7B2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3D7C3u; SPILL(); f_1A3D260(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE58u)));
    TS8((uint32_t)(ebx + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x1A3D7F9u; SPILL(); f_1A3D1E9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3D804;
L_1A3D804:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_1A3D878;
L_1A3D80D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3D883;
    goto L_1A3D81D;
L_1A3D81D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x1A3D853u; SPILL(); f_1A3D1E9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3D85E;
L_1A3D85E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3D86Fu; SPILL(); f_1A3D260(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_1A3D878:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D87Eu; SPILL(); f_1A3537E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3D80D;
    goto L_1A3D883;
L_1A3D883:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3D9EF;
    goto L_1A3D890;
L_1A3D890:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x65u, &f);
    if (f.zf) goto L_1A3D8A6;
    goto L_1A3D899;
L_1A3D899:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x45u, &f);
    if (!f.zf) goto L_1A3D9EF;
    goto L_1A3D8A6;
L_1A3D8A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3D9EF;
    goto L_1A3D8BA;
L_1A3D8BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x65u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x1A3D8E5u; SPILL(); f_1A3D1E9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3D8F0;
L_1A3D8F0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3D901u; SPILL(); f_1A3D260(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_1A3D938;
    goto L_1A3D90C;
L_1A3D90C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x2Du));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D92Bu; SPILL(); f_1A3D1E9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3D936;
L_1A3D936:
    goto L_1A3D941;
L_1A3D938:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_1A3D970;
    goto L_1A3D941;
L_1A3D941:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3D959;
    goto L_1A3D951;
L_1A3D951:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)) & eax), &f));
    goto L_1A3D970;
L_1A3D959:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3D96Au; SPILL(); f_1A3D260(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
L_1A3D970:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_1A3D9E4;
L_1A3D979:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3D9EF;
    goto L_1A3D989;
L_1A3D989:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x1A3D9BFu; SPILL(); f_1A3D1E9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3D9CA;
L_1A3D9CA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3D9DBu; SPILL(); f_1A3D260(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_1A3D9E4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3D9EAu; SPILL(); f_1A3537E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3D979;
    goto L_1A3D9EF;
L_1A3D9EF:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3DA11;
    goto L_1A3D9FE;
L_1A3D9FE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3DA0Fu; SPILL(); f_1A42E96(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3DA11:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3DA1E;
L_1A3DA1E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A3E15F;
    goto L_1A3DA2B;
L_1A3DA2B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE40u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x1A50F4Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46130u)); esp -= 4; M32(esp) = 0x1A3DA5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A3DA60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1A3E15F;
L_1A3DA68:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A3DA7C;
    goto L_1A3DA6C;
L_1A3DA6C:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)((uint32_t)0x1u);
L_1A3DA7C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3DA8C;
    goto L_1A3DA85;
L_1A3DA85:
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)((uint8_t)0x1u);
L_1A3DA8C:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    edi = (uint32_t)(esi);
    if (f.zf) goto L_1A3DAB0;
    goto L_1A3DA9D;
L_1A3DA9D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3DAAEu; SPILL(); f_1A42E96(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3DAB0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3DACD;
    goto L_1A3DAB9;
L_1A3DAB9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3DE57;
    goto L_1A3DACD;
L_1A3DACD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3DADEu; SPILL(); f_1A3D260(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3DE3E;
    goto L_1A3DAED;
L_1A3DAED:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_1A3DB3E;
    goto L_1A3DAF2;
L_1A3DAF2:
    (void)sub32(ebx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_1A3DB0A;
    goto L_1A3DAF7;
L_1A3DAF7:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_1A3DB05;
    goto L_1A3DAFC;
L_1A3DAFC:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3DE3E;
    goto L_1A3DB05;
L_1A3DB05:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_1A3DB3E;
    goto L_1A3DB0A;
L_1A3DB0A:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (!f.zf) goto L_1A3DE3E;
    goto L_1A3DB13;
L_1A3DB13:
    ebx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFE58u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + ecx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
    (void)logic32((uint32_t)(ecx & edx), &f);
    if (f.zf) goto L_1A3DE3E;
    goto L_1A3DB3E;
L_1A3DB3E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A3DE38;
    goto L_1A3DB4B;
L_1A3DB4B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3DE2A;
    goto L_1A3DB58;
L_1A3DB58:
    M8((uint32_t)(ebp + 0xFFFFFE20u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3DB67u; SPILL(); f_1A3CEA7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3DB83;
    goto L_1A3DB6C;
L_1A3DB6C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3DB7Du; SPILL(); f_1A3D260(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFE21u)) = (uint8_t)(((uint8_t)eax));
L_1A3DB83:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)((uint32_t)0x3Fu);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3DBB3u; SPILL(); f_1A42632(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_1A3DE2D;
L_1A3DBC8:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x70u, &f));
    if (f.zf) goto L_1A3DEA2;
    goto L_1A3DBD3;
L_1A3DBD3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1A3DA7C;
    goto L_1A3DBDC;
L_1A3DBDC:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1A3DEA9;
    goto L_1A3DBE4;
L_1A3DBE4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1A3D695;
    goto L_1A3DBED;
L_1A3DBED:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_1A3DC25;
    goto L_1A3DBF2;
L_1A3DBF2:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    if (!f.zf) goto L_1A3E200;
    goto L_1A3DC01;
L_1A3DC01:
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A3E15F;
    goto L_1A3DC14;
L_1A3DC14:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    goto L_1A3E15F;
L_1A3DC25:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A3DC35;
    goto L_1A3DC2E;
L_1A3DC2E:
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)((uint8_t)0x1u);
L_1A3DC35:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0x5Eu, &f);
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    if (!f.zf) goto L_1A3DC48;
    goto L_1A3DC3E;
L_1A3DC3E:
    esi = (uint32_t)((uint32_t)(edi + 0x2u));
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)((uint8_t)0xFFu);
L_1A3DC48:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3DC55u; SPILL(); f_1A31670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_1A3DC69;
    goto L_1A3DC5D;
L_1A3DC5D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Du);
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)((uint8_t)0x20u);
    goto L_1A3DD07;
L_1A3DC69:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE2Fu)));
    goto L_1A3DD07;
L_1A3DC74:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1A3DCEA;
    goto L_1A3DC79;
L_1A3DC79:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A3DCEA;
    goto L_1A3DC7D;
L_1A3DC7D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Du, &f);
    if (f.zf) goto L_1A3DCEA;
    goto L_1A3DC84;
L_1A3DC84:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ecx), &f);
    if (!f.cf) goto L_1A3DC91;
    goto L_1A3DC89;
L_1A3DC89:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(((uint8_t)ecx));
    goto L_1A3DC99;
L_1A3DC91:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(((uint8_t)edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
L_1A3DC99:
    (void)sub8(((uint8_t)edx), M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f);
    if (!f.cf) goto L_1A3DCCD;
    goto L_1A3DCA1;
L_1A3DCA1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)edx), &f));
    edi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(((uint8_t)eax));
L_1A3DCAF:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(edi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ebx)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1A3DCAF;
    goto L_1A3DCC7;
L_1A3DCC7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
L_1A3DCCD:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)edx)), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1A3DD07;
L_1A3DCEA:
    ecx = (uint32_t)(((uint8_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ebx)), &f)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
L_1A3DD07:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_1A3DC74;
    goto L_1A3DD11;
L_1A3DD11:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3DD19;
L_1A3DD19:
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    goto L_1A3DA8C;
L_1A3DD2A:
    (void)sub32(ebx, (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_1A3DD5D;
    goto L_1A3DD2F;
L_1A3DD2F:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_1A3DD44;
    goto L_1A3DD37;
L_1A3DD37:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A3DD44;
    goto L_1A3DD3B;
L_1A3DD3B:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    goto L_1A3DD5D;
L_1A3DD44:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3DD55u; SPILL(); f_1A3D260(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_1A3DD5D:
    (void)sub32(ebx, (uint32_t)0x30u, &f);
    if (!f.zf) goto L_1A3DEF0;
    goto L_1A3DD66;
L_1A3DD66:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3DD77u; SPILL(); f_1A3D260(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)ebx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1A3DDE3;
    goto L_1A3DD84;
L_1A3DD84:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1A3DDE3;
    goto L_1A3DD89;
L_1A3DD89:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1A3DDC2;
    goto L_1A3DD9C;
L_1A3DD9C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3DDB3;
    goto L_1A3DDA5;
L_1A3DDA5:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_1A3DDB3;
    goto L_1A3DDAD;
L_1A3DDAD:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
L_1A3DDB3:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)((uint32_t)0x6Fu);
    goto L_1A3DEF0;
L_1A3DDC2:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3DDDB;
    goto L_1A3DDCD;
L_1A3DDCD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3DDD9u; SPILL(); f_1A42E96(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3DDDB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_1A3DEEA;
L_1A3DDE3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3DDF4u; SPILL(); f_1A3D260(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    if (f.zf) goto L_1A3DE1B;
    goto L_1A3DE05;
L_1A3DE05:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1A3DE1B;
    goto L_1A3DE15;
L_1A3DE15:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
L_1A3DE1B:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)((uint32_t)0x78u);
    goto L_1A3DEF0;
L_1A3DE2A:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
L_1A3DE2D:
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    goto L_1A3DAB0;
L_1A3DE38:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1A3DAB0;
L_1A3DE3E:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3DE57;
    goto L_1A3DE49;
L_1A3DE49:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3DE55u; SPILL(); f_1A42E96(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3DE57:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3DE5F;
L_1A3DE5F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A3E15F;
    goto L_1A3DE6C;
L_1A3DE6C:
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_1A3E15F;
    goto L_1A3DE7B;
L_1A3DE7B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3DE94;
    goto L_1A3DE84;
L_1A3DE84:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_1A3E15F;
L_1A3DE94:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_1A3E15F;
L_1A3DEA2:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)((uint8_t)0x1u);
L_1A3DEA9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    (void)sub32(ebx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_1A3DEBD;
    goto L_1A3DEB4;
L_1A3DEB4:
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)((uint8_t)0x1u);
    goto L_1A3DEC2;
L_1A3DEBD:
    (void)sub32(ebx, (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_1A3DEF0;
    goto L_1A3DEC2;
L_1A3DEC2:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_1A3DED7;
    goto L_1A3DECA;
L_1A3DECA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A3DED7;
    goto L_1A3DECE;
L_1A3DECE:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    goto L_1A3DEF0;
L_1A3DED7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3DEE8u; SPILL(); f_1A3D260(c); RELOAD();
    ebx = (uint32_t)(eax);
L_1A3DEEA:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_1A3DEF0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3E039;
    goto L_1A3DEFD;
L_1A3DEFD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A3E002;
    goto L_1A3DF0A;
L_1A3DF0A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_1A3DF70;
    goto L_1A3DF13;
L_1A3DF13:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_1A3DF70;
    goto L_1A3DF1C;
L_1A3DF1C:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3DF25u; SPILL(); f_1A3537E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3DFE9;
    goto L_1A3DF2E;
L_1A3DF2E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1A3DF55;
    goto L_1A3DF37;
L_1A3DF37:
    (void)sub32(ebx, (uint32_t)0x38u, &f);
    if ((f.sf == f.of)) goto L_1A3DFE9;
    goto L_1A3DF40;
L_1A3DF40:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x3u, &f));
    goto L_1A3DFA0;
L_1A3DF55:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3DF6Au; SPILL(); f_1A34760(c); RELOAD();
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    goto L_1A3DFA0;
L_1A3DF70:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3DF79u; SPILL(); f_1A35402(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3DFE9;
    goto L_1A3DF7E;
L_1A3DF7E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1A3DF97u; SPILL(); f_1A3D240(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_1A3DFA0:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFD0u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(adc32(edi, edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(edi);
    if (f.zf) goto L_1A3DFCB;
    goto L_1A3DFC3;
L_1A3DFC3:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (f.zf) goto L_1A3E002;
    goto L_1A3DFCB;
L_1A3DFCB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3DFDCu; SPILL(); f_1A3D260(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    goto L_1A3DF0A;
L_1A3DFE9:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3E002;
    goto L_1A3DFF4;
L_1A3DFF4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E000u; SPILL(); f_1A42E96(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3E002:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE59u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    if (f.zf) goto L_1A3E101;
    goto L_1A3E015;
L_1A3E015:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(ecx);
    goto L_1A3E101;
L_1A3E039:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    if (!f.zf) goto L_1A3E0F6;
    goto L_1A3E04C;
L_1A3E04C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_1A3E084;
    goto L_1A3E055;
L_1A3E055:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_1A3E084;
    goto L_1A3E05E;
L_1A3E05E:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E067u; SPILL(); f_1A3537E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E0DD;
    goto L_1A3E06C;
L_1A3E06C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_1A3E07F;
    goto L_1A3E075;
L_1A3E075:
    (void)sub32(ebx, (uint32_t)0x38u, &f);
    if ((f.sf == f.of)) goto L_1A3E0DD;
    goto L_1A3E07A;
L_1A3E07A:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x3u, &f));
    goto L_1A3E0A4;
L_1A3E07F:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xAu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1A3E0A4;
L_1A3E084:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E08Du; SPILL(); f_1A35402(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E0DD;
    goto L_1A3E092;
L_1A3E092:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x1A3E09Bu; SPILL(); f_1A3D240(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_1A3E0A4:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(edi + ebx + 0xFFFFFFD0u));
    if (f.zf) goto L_1A3E0BF;
    goto L_1A3E0B7;
L_1A3E0B7:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (f.zf) goto L_1A3E0F6;
    goto L_1A3E0BF;
L_1A3E0BF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3E0D0u; SPILL(); f_1A3D260(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    goto L_1A3E04C;
L_1A3E0DD:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3E0F6;
    goto L_1A3E0E8;
L_1A3E0E8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E0F4u; SPILL(); f_1A42E96(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3E0F6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE59u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3E101;
    goto L_1A3E0FF;
L_1A3E0FF:
    edi = (uint32_t)(neg32(edi, &f));
L_1A3E101:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x46u, &f);
    if (!f.zf) goto L_1A3E111;
    goto L_1A3E10A;
L_1A3E10A:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE54u)) & (uint32_t)0x0u), &f));
L_1A3E111:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3E234;
    goto L_1A3E11E;
L_1A3E11E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A3E15F;
    goto L_1A3E127;
L_1A3E127:
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
L_1A3E133:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A3E14F;
    goto L_1A3E13C;
L_1A3E13C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_1A3E15F;
L_1A3E14F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3E15C;
    goto L_1A3E158;
L_1A3E158:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_1A3E15F;
L_1A3E15C:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edi)));
L_1A3E15F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    goto L_1A3E1D8;
L_1A3E174:
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_1A3E17E;
    goto L_1A3E178;
L_1A3E178:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1A3E17E;
    goto L_1A3E17D;
L_1A3E17D:
    edi = (uint32_t)(inc32(edi, &f));
L_1A3E17E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3E18Fu; SPILL(); f_1A3D260(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1A3E21C;
    goto L_1A3E1A5;
L_1A3E1A5:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E1AEu; SPILL(); f_1A3CEA7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A3E1D8;
    goto L_1A3E1B3;
L_1A3E1B3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x1A3E1C4u; SPILL(); f_1A3D260(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1A3E209;
    goto L_1A3E1D2;
L_1A3E1D2:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
L_1A3E1D8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3E1F4;
    goto L_1A3E1E1;
L_1A3E1E1:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_1A3E234;
    goto L_1A3E1E6;
L_1A3E1E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x6Eu, &f);
    if (!f.zf) goto L_1A3E234;
    goto L_1A3E1F2;
L_1A3E1F2:
    edi = (uint32_t)(eax);
L_1A3E1F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A3D3BC;
    goto L_1A3E1FE;
L_1A3E1FE:
    goto L_1A3E234;
L_1A3E200:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    goto L_1A3E21F;
L_1A3E209:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A3E21C;
    goto L_1A3E20E;
L_1A3E20E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E21Au; SPILL(); f_1A42E96(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3E21C:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
L_1A3E21F:
    if (f.zf) goto L_1A3E234;
    goto L_1A3E221;
L_1A3E221:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E232u; SPILL(); f_1A42E96(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3E234:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE30u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A3E249;
    goto L_1A3E23D;
L_1A3E23D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A3E248u; SPILL(); f_1A1AA80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1A3E249:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A3E27C;
    goto L_1A3E252;
L_1A3E252:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A3E267;
    goto L_1A3E25C;
L_1A3E25C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_1A3E267;
    goto L_1A3E264;
L_1A3E264:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A3E267:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3E295;
    goto L_1A3E270;
L_1A3E270:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_1A3E295;
L_1A3E27C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A3E28F;
    goto L_1A3E285;
L_1A3E285:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1A3E28F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
L_1A3E295:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A3E296:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A3E2A2u; SPILL(); f_1A3102C(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


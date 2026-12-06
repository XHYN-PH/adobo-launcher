#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_4BF810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BF810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x544u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    TS8((uint32_t)(edi + 0x544u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BF83Bu; SPILL(); f_4BF850(c); RELOAD();
    TS32((uint32_t)(edi + 0x54u), (uint32_t)(esi));
    TS8((uint32_t)(edi + 0x544u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4BF850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4BF850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599C22u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x214u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    M8((uint32_t)(ebp + 0xFFFFFDEBu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(ecx, (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4BF8AC;
    goto L_4BF899;
L_4BF899:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BF8AC;
    goto L_4BF8A3;
L_4BF8A3:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4BF8E2;
    goto L_4BF8AC;
L_4BF8AC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0xCCu))), &f));
    if (!f.zf) goto L_4BF8C8;
    goto L_4BF8BA;
L_4BF8BA:
    (void)sub32(TL32((uint32_t)(edi + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BF8CE;
    goto L_4BF8C8;
L_4BF8C8:
    (void)sub32(TL32((uint32_t)(edi + 0x54u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4BF8E2;
    goto L_4BF8CE;
L_4BF8CE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BF8DB;
    goto L_4BF8D2;
L_4BF8D2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BF8DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BF8DB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4BF8E2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BF8EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(edi + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C0197;
    goto L_4BF8F5;
L_4BF8F5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C0197;
    goto L_4BF903;
L_4BF903:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0197;
    goto L_4BF910;
L_4BF910:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    edx = (uint32_t)((uint32_t)0x9u);
    esi = (uint32_t)(edx);
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_4BF928;
    goto L_4BF926;
L_4BF926:
    edx = (uint32_t)(eax);
L_4BF928:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BF935u; SPILL(); f_51A300(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFF24u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BFA64;
    goto L_4BF98C;
L_4BF98C:
    esi = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, (uint32_t)0x366u, &f);
    if ((f.cf || f.zf)) goto L_4BF9AE;
    goto L_4BF99C;
L_4BF99C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD98u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_4BF9B0;
L_4BF9AE:
    edx = (uint32_t)(logic32(0, &f));
L_4BF9B0:
    ecx = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
L_4BF9C0:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4BF9C0;
    goto L_4BF9CB;
L_4BF9CB:
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFDF0u)), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    esp -= 4; M32(esp) = 0x4BF9E5u; SPILL(); f_4FDCA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ebx, (uint32_t)0x367u, &f);
    if ((f.cf || f.zf)) goto L_4BFA02;
    goto L_4BF9F0;
L_4BF9F0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD9Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_4BFA04;
L_4BFA02:
    edx = (uint32_t)(logic32(0, &f));
L_4BFA04:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ecx + 0x2u));
L_4BFA10:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4BFA10;
    goto L_4BFA1B;
L_4BFA1B:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    esp -= 4; M32(esp) = 0x4BFA31u; SPILL(); f_4FDCA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x268u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    { uint32_t v_ = 0x5CB3F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFA61u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_4BFA64:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF20u)), &f);
    if ((f.sf == f.of)) goto L_4BFA7A;
    goto L_4BFA72;
L_4BFA72:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    goto L_4BFA8D;
L_4BFA7A:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF1Cu)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u))); }
L_4BFA8D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BFA96u; SPILL(); f_554370(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M8((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BFB5A;
    goto L_4BFAE3;
L_4BFAE3:
    eax = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x368u, &f);
    if ((f.cf || f.zf)) goto L_4BFB02;
    goto L_4BFAF0;
L_4BFAF0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDA0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    goto L_4BFB04;
L_4BFB02:
    edx = (uint32_t)(logic32(0, &f));
L_4BFB04:
    ecx = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(ecx + 0x2u));
L_4BFB10:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4BFB10;
    goto L_4BFB1B;
L_4BFB1B:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    esp -= 4; M32(esp) = 0x4BFB31u; SPILL(); f_4FDCA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x234u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    { uint32_t v_ = 0x5CB3FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFB57u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_4BFB5A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF78u)), &f);
    if ((f.sf == f.of)) goto L_4BFB70;
    goto L_4BFB68;
L_4BFB68:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    goto L_4BFB83;
L_4BFB70:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF74u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u))); }
L_4BFB83:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x170u));
    esp -= 4; M32(esp) = 0x4BFB90u; SPILL(); f_554370(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x5CB334u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BFC3E;
    goto L_4BFBAC;
L_4BFBAC:
    { uint32_t v_ = 0x5CB334u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFBB8u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB334u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFBC7u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFBD3;
    goto L_4BFBCF;
L_4BFBCF:
    edx = (uint32_t)(eax);
    goto L_4BFBE3;
L_4BFBD3:
    { uint32_t v_ = 0x5CB334u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFBE0u; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
L_4BFBE3:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_4BFC3E;
    goto L_4BFBE8;
L_4BFBE8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BFC3E;
    goto L_4BFBF5;
L_4BFBF5:
L_4BFC00:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFC18;
    goto L_4BFC0C;
L_4BFC0C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BFC00;
    goto L_4BFC16;
L_4BFC16:
    goto L_4BFC3E;
L_4BFC18:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BFC3E;
    goto L_4BFC1C;
L_4BFC1C:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BFC31;
    goto L_4BFC2F;
L_4BFC2F:
    eax = (uint32_t)(edx);
L_4BFC31:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFC3Eu; SPILL(); f_51A300(c); RELOAD();
L_4BFC3E:
    (void)sub8(TL8((uint32_t)(0x5CB384u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BFCC3;
    goto L_4BFC56;
L_4BFC56:
    { uint32_t v_ = 0x5CB384u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFC62u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB384u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFC71u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFC7D;
    goto L_4BFC79;
L_4BFC79:
    edx = (uint32_t)(eax);
    goto L_4BFC8D;
L_4BFC7D:
    { uint32_t v_ = 0x5CB384u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFC8Au; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
L_4BFC8D:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_4BFCC3;
    goto L_4BFC92;
L_4BFC92:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BFCC3;
    goto L_4BFC9F;
L_4BFC9F:
L_4BFCA0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFCB8;
    goto L_4BFCAC;
L_4BFCAC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BFCA0;
    goto L_4BFCB6;
L_4BFCB6:
    goto L_4BFCC3;
L_4BFCB8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BFCC3;
    goto L_4BFCBC;
L_4BFCBC:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0x5Fu), &f)));
L_4BFCC3:
    (void)sub8(TL8((uint32_t)(0x5CB370u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BFDE8;
    goto L_4BFCDF;
L_4BFCDF:
    { uint32_t v_ = 0x5CB370u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFCEBu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB370u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFCFAu; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFD06;
    goto L_4BFD02;
L_4BFD02:
    ecx = (uint32_t)(eax);
    goto L_4BFD16;
L_4BFD06:
    { uint32_t v_ = 0x5CB370u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFD13u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFD16:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BFDE8;
    goto L_4BFD1F;
L_4BFD1F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BFDE8;
    goto L_4BFD30;
L_4BFD30:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFD4B;
    goto L_4BFD3C;
L_4BFD3C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BFD30;
    goto L_4BFD46;
L_4BFD46:
    goto L_4BFDE8;
L_4BFD4B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BFDE8;
    goto L_4BFD53;
L_4BFD53:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x104u)));
    { uint32_t v_ = 0x5CB3A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4BFD69u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFD74u; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BFD9C;
    goto L_4BFD78;
L_4BFD78:
    edx = (uint32_t)(TL16((uint32_t)(eax + 0xF4u)));
    ecx = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BFD8D;
    goto L_4BFD8B;
L_4BFD8B:
    ecx = (uint32_t)(edx);
L_4BFD8D:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BFD9Cu; SPILL(); f_51A300(c); RELOAD();
L_4BFD9C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB3A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4BFDB5u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFDC0u; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BFDE8;
    goto L_4BFDC4;
L_4BFDC4:
    edx = (uint32_t)(TL16((uint32_t)(eax + 0xF4u)));
    ecx = (uint32_t)((uint32_t)0x3u);
    ebx = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BFDD9;
    goto L_4BFDD7;
L_4BFDD7:
    ecx = (uint32_t)(edx);
L_4BFDD9:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BFDE8u; SPILL(); f_51A300(c); RELOAD();
L_4BFDE8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFECCu));
    M32((uint32_t)(ebp + 0xFFFFFEB8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEBCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEC0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEC4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    M8((uint32_t)(ebp + 0xFFFFFECCu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    (void)sub8(TL8((uint32_t)(0x5CB368u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BFE78;
    goto L_4BFE43;
L_4BFE43:
    { uint32_t v_ = 0x5CB368u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFE4Fu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB368u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFE5Eu; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4BFE7A;
    goto L_4BFE66;
L_4BFE66:
    { uint32_t v_ = 0x5CB368u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFE73u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_4BFE7A;
L_4BFE78:
    eax = (uint32_t)(logic32(0, &f));
L_4BFE7A:
    (void)sub8(TL8((uint32_t)(0x5CB358u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4BFECD;
    goto L_4BFE98;
L_4BFE98:
    { uint32_t v_ = 0x5CB358u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFEA4u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB358u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFEB3u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4BFECF;
    goto L_4BFEBB;
L_4BFEBB:
    { uint32_t v_ = 0x5CB358u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFEC8u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_4BFECF;
L_4BFECD:
    eax = (uint32_t)(logic32(0, &f));
L_4BFECF:
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB3DCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFEF0u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB3DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFEFFu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BFF0F;
    goto L_4BFF07;
L_4BFF07:
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(ecx);
    goto L_4BFF25;
L_4BFF0F:
    { uint32_t v_ = 0x5CB3DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BFF1Cu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
L_4BFF25:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(ecx);
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C0197:
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BF8DB;
    goto L_4C01A5;
L_4C01A5:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C01ACu; SPILL(); f_4C1740(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C01C0;
    goto L_4C01B0;
L_4C01B0:
    (void)sub8(TL8((uint32_t)(edi + 0x544u)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFE06u)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_4C01C7;
    goto L_4C01C0;
L_4C01C0:
    M8((uint32_t)(ebp + 0xFFFFFE06u)) = (uint8_t)((uint8_t)0x0u);
L_4C01C7:
    ebx = (uint32_t)((uint32_t)(edi + 0xB0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C01D5u; SPILL(); f_48D0F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BF8DB;
    goto L_4C01E3;
L_4C01E3:
    (void)sub8(TL8((uint32_t)(edi + 0x544u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE06u)));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_4C0210;
    goto L_4C01FD;
L_4C01FD:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
L_4C0210:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4C0332;
    goto L_4C021B;
L_4C021B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    if (f.zf) goto L_4C0332;
    goto L_4C0226;
L_4C0226:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C022Du; SPILL(); f_45FAA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4C023C;
    goto L_4C0234;
L_4C0234:
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_4C0332;
    goto L_4C023C;
L_4C023C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0243u; SPILL(); f_48B980(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0289;
    goto L_4C0253;
L_4C0253:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0289;
    goto L_4C025F;
L_4C025F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x548u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C0274;
    goto L_4C026A;
L_4C026A:
    esp -= 4; M32(esp) = 0x4C026Fu; SPILL(); f_4C2520(c); RELOAD();
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    goto L_4C0289;
L_4C0274:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4C0289;
    goto L_4C0279;
L_4C0279:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x54Cu)));
    eax = (uint32_t)((uint32_t)0xFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) { esi = (uint32_t)(eax); }
L_4C0289:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_4C0332;
    goto L_4C0291;
L_4C0291:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C029Cu; SPILL(); f_48BEA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C02B5u; SPILL(); f_48BDD0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C0301;
    goto L_4C02B9;
L_4C02B9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0332;
    goto L_4C02BD;
L_4C02BD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C02CCu; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFu);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C02DFu; SPILL(); f_48A930(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x4C02F0u; SPILL(); f_4262C0(c); RELOAD();
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_4C0332;
    goto L_4C02F4;
L_4C02F4:
    ebx = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(ebx);
    goto L_4C0338;
L_4C0301:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0316;
    goto L_4C0305;
L_4C0305:
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_4C0332;
    goto L_4C0309;
L_4C0309:
    ebx = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(ebx);
    goto L_4C0338;
L_4C0316:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDF0u)), &f);
    eax = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    if (f.zf) { ebx = (uint32_t)(eax); }
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(ebx);
    goto L_4C0338;
L_4C0332:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
L_4C0338:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)((uint32_t)(esi + 0x5Cu));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4C034E;
    goto L_4C0349;
L_4C0349:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_4C0355;
L_4C034E:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4C0355;
    goto L_4C0353;
L_4C0353:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4C0355:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C035Eu; SPILL(); f_554370(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_4C0411;
    goto L_4C0374;
L_4C0374:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0382u; SPILL(); f_48CB30(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE68u)), (uint32_t)0x14u, &f);
    if ((f.cf || f.zf)) goto L_4C03D6;
    goto L_4C0392;
L_4C0392:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C03A7u; SPILL(); f_4C2DD0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C03B7u; SPILL(); f_4C2D60(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    esp -= 4; M32(esp) = 0x4C03C6u; SPILL(); f_4262C0(c); RELOAD();
    { uint32_t v_ = 0x5CADDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    esp -= 4; M32(esp) = 0x4C03D6u; SPILL(); f_4271A0(c); RELOAD();
L_4C03D6:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    esp -= 4; M32(esp) = 0x4C03E2u; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    esp -= 4; M32(esp) = 0x4C03EEu; SPILL(); f_554370(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(0x633C18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C03FFu; SPILL(); f_4C16B0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    esp -= 4; M32(esp) = 0x4C0411u; SPILL(); f_426270(c); RELOAD();
L_4C0411:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C041Au; SPILL(); f_51B160(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4C042E;
    goto L_4C0425;
L_4C0425:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_4C043A;
L_4C042E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
L_4C043A:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if (!f.zf) goto L_4C0448;
    goto L_4C043F;
L_4C043F:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_4C0448;
    goto L_4C0444;
L_4C0444:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4C044A;
L_4C0448:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4C044A:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    ecx = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C045Au; SPILL(); f_4C2730(c); RELOAD();
    esi = (uint32_t)((uint32_t)(edi + 0x1C0u));
    ebx = (uint32_t)((uint32_t)0xAu);
L_4C0465:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0472u; SPILL(); f_554370(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x50u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4C0465;
    goto L_4C047A;
L_4C047A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)sub8(TL8((uint32_t)(0x5CB370u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_4C04FA;
    goto L_4C0491;
L_4C0491:
    { uint32_t v_ = 0x5CB370u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C049Du; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB370u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C04ACu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4C04C9;
    goto L_4C04B4;
L_4C04B4:
    { uint32_t v_ = 0x5CB370u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C04C1u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C04FA;
    goto L_4C04C9;
L_4C04C9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C04FA;
    goto L_4C04D6;
L_4C04D6:
L_4C04E0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C058F;
    goto L_4C04F0;
L_4C04F0:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4C04E0;
    goto L_4C04FA;
L_4C04FA:
    ebx = (uint32_t)(logic32(0, &f));
L_4C04FC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5C8210u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0517u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5C8210u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C052Au; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4C0550;
    goto L_4C0532;
L_4C0532:
    { uint32_t v_ = 0x5C8210u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0544u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0C4A;
    goto L_4C0550;
L_4C0550:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0C4A;
    goto L_4C0561;
L_4C0561:
L_4C0570:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0BFF;
    goto L_4C0580;
L_4C0580:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0570;
    goto L_4C058A;
L_4C058A:
    goto L_4C0C4A;
L_4C058F:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C04FC;
    goto L_4C0597;
L_4C0597:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x12u);
    M8((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x14u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xB4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0607u; SPILL(); f_476550(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF78u)), &f);
    if ((f.sf == f.of)) goto L_4C0620;
    goto L_4C0618;
L_4C0618:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    goto L_4C0633;
L_4C0620:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF74u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u))); }
L_4C0633:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x120u));
    esp -= 4; M32(esp) = 0x4C0640u; SPILL(); f_554370(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0652u; SPILL(); f_48A930(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C066Cu; SPILL(); f_48C040(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFDEAu)) = (uint8_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(edi + 0x170u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x15u);
    M8((uint32_t)(ebp + 0xFFFFFF24u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x17u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C07AB;
    goto L_4C06CB;
L_4C06CB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C06E2;
    goto L_4C06D5;
L_4C06D5:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(eax);
    goto L_4C06EC;
L_4C06E2:
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)((uint32_t)0x0u);
L_4C06EC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C06FFu; SPILL(); f_48BDD0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0728;
    goto L_4C0705;
L_4C0705:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0717u; SPILL(); f_48BF60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C0728;
    goto L_4C071B;
L_4C071B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C0728;
    goto L_4C0725;
L_4C0725:
    esi = (uint32_t)((uint32_t)(eax + 0x20u));
L_4C0728:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    M8((uint32_t)(ebp + 0xFFFFFE07u)) = (uint8_t)(((uint8_t)ecx));
    (void)sub32(eax, (uint32_t)0x29u, &f);
    if ((!f.cf && !f.zf)) goto L_4C077D;
    goto L_4C0738;
L_4C0738:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x11u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C075Bu; SPILL(); f_4E94F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE07u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0775u; SPILL(); f_4E9420(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE07u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
L_4C077D:
    eax = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0792u; SPILL(); f_427C60(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    edx = (uint32_t)((uint32_t)(edi + 0x170u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)((uint32_t)0x1u);
L_4C07AB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)((uint32_t)0x777777FFu));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF20u)), &f);
    if ((f.sf == f.of)) goto L_4C07C8;
    goto L_4C07C0;
L_4C07C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    goto L_4C07DB;
L_4C07C8:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF1Cu)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u))); }
L_4C07DB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4C07E4u; SPILL(); f_554370(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFE00u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)((uint32_t)0x10u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C080B;
    goto L_4C07F9;
L_4C07F9:
    eax = (uint32_t)(((uint16_t)esi));
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFE00u)) = (uint8_t)((uint8_t)0x1u);
    goto L_4C0842;
L_4C080B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C0842;
    goto L_4C0817;
L_4C0817:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0829u; SPILL(); f_48BF60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) { ecx = (uint32_t)(edx); }
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(ecx);
L_4C0842:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB384u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C085Bu; SPILL(); f_4FD5F0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB368u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C0877u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C0889u; SPILL(); f_438360(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C08ED;
    goto L_4C088F;
L_4C088F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x5Fu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x7u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xDFu), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFDEAu)), ((uint8_t)eax), &f);
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(esi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C08BFu; SPILL(); f_51B160(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE00u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C08ED;
    goto L_4C08C8;
L_4C08C8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDF4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C08D5u; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C08ED;
    goto L_4C08D9;
L_4C08D9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDFCu)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0xDFu), &f)));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C08EDu; SPILL(); f_51B160(c); RELOAD();
L_4C08ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x1u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    eax = (uint32_t)((uint32_t)0x3u);
    if (f.zf) { esi = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB3A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C091Eu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0929u; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C0935;
    goto L_4C092D;
L_4C092D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C0935u; SPILL(); f_51B160(c); RELOAD();
L_4C0935:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB378u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C094Eu; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C095Au; SPILL(); f_438360(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0985;
    goto L_4C0960;
L_4C0960:
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C096Cu; SPILL(); f_48B780(c); RELOAD();
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C097Eu; SPILL(); f_51B160(c); RELOAD();
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xDFu), &f)));
L_4C0985:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB3A8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C099Eu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C09A9u; SPILL(); f_438360(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C0BBD;
    goto L_4C09B7;
L_4C09B7:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C09C9u; SPILL(); f_48D0F0(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(edi + 0xB0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_4C09F4;
    goto L_4C09DF;
L_4C09DF:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C09F4;
    goto L_4C09EA;
L_4C09EA:
    esi = (uint32_t)((uint32_t)0x4u);
    goto L_4C0A79;
L_4C09F4:
    (void)sub32(TL32((uint32_t)(edi + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4C0A74;
    goto L_4C09FD;
L_4C09FD:
    esp -= 4; M32(esp) = 0x4C0A02u; SPILL(); f_45FB40(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C0A38;
    goto L_4C0A06;
L_4C0A06:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0A2F;
    goto L_4C0A0A;
L_4C0A0A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0A15u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x18u);
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C0A2Bu; SPILL(); f_45FB40(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C0A38;
    goto L_4C0A2F;
L_4C0A2F:
    M8((uint32_t)(ebp + 0xFFFFFE07u)) = (uint8_t)((uint8_t)0x0u);
    goto L_4C0A3F;
L_4C0A38:
    M8((uint32_t)(ebp + 0xFFFFFE07u)) = (uint8_t)((uint8_t)0x1u);
L_4C0A3F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x17u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4C0A61;
    goto L_4C0A50;
L_4C0A50:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C0A61u; SPILL(); f_4262C0(c); RELOAD();
L_4C0A61:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE07u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    esi = (uint32_t)(((uint16_t)eax));
    goto L_4C0A79;
L_4C0A74:
    esi = (uint32_t)((uint32_t)0x1u);
L_4C0A79:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0xDFu), &f)));
    esp -= 4; M32(esp) = 0x4C0A8Eu; SPILL(); f_51B160(c); RELOAD();
    (void)sub16(((uint16_t)esi), (uint16_t)0x1u, &f);
    if (f.zf) goto L_4C0A9E;
    goto L_4C0A94;
L_4C0A94:
    (void)sub16(((uint16_t)esi), (uint16_t)0x3u, &f);
    if (!f.zf) goto L_4C0BBD;
    goto L_4C0A9E;
L_4C0A9E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB390u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C0AB7u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0AC6u; SPILL(); f_438360(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C0BBD;
    goto L_4C0AD4;
L_4C0AD4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0BA9;
    goto L_4C0AE2;
L_4C0AE2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C0AF7;
    goto L_4C0AED;
L_4C0AED:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_4C0BAE;
L_4C0AF7:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_4C0BA9;
    goto L_4C0B00;
L_4C0B00:
    (void)sub32(TL32((uint32_t)(edi + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_4C0BAE;
    goto L_4C0B18;
L_4C0B18:
    ecx = (uint32_t)((uint32_t)(edi + 0xB0u));
    esp -= 4; M32(esp) = 0x4C0B23u; SPILL(); f_45FB40(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C0B57;
    goto L_4C0B27;
L_4C0B27:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0B32u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x19u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C0B4Cu; SPILL(); f_45FB40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFE07u)) = (uint8_t)((uint8_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C0B5E;
    goto L_4C0B57;
L_4C0B57:
    M8((uint32_t)(ebp + 0xFFFFFE07u)) = (uint8_t)((uint8_t)0x1u);
L_4C0B5E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x17u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_4C0B80;
    goto L_4C0B6F;
L_4C0B6F:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C0B80u; SPILL(); f_4262C0(c); RELOAD();
L_4C0B80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    ecx = (uint32_t)((uint32_t)0x4u);
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE07u)), (uint8_t)0x0u, &f);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    goto L_4C0BAE;
L_4C0BA9:
    ecx = (uint32_t)((uint32_t)0x1u);
L_4C0BAE:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0xDFu), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C0BBDu; SPILL(); f_51B160(c); RELOAD();
L_4C0BBD:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x14u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0BD8;
    goto L_4C0BCA;
L_4C0BCA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0BD5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0BD8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C04FC;
    goto L_4C0BEC;
L_4C0BEC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0BF7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_4C04FC;
L_4C0BFF:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0C4A;
    goto L_4C0C03;
L_4C0C03:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x104u)));
    { uint32_t v_ = 0x5C8210u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C0C19u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0C24u; SPILL(); f_438360(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0C4A;
    goto L_4C0C2A;
L_4C0C2A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0C38u; SPILL(); f_48D810(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C0C4A;
    goto L_4C0C3C;
L_4C0C3C:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    TS8((uint32_t)(edi + 0x618u), (uint8_t)((uint8_t)0x1u));
L_4C0C4A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x548u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C1470;
    goto L_4C0C58;
L_4C0C58:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4C0C6D;
    goto L_4C0C63;
L_4C0C63:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_4C0C79;
L_4C0C6D:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
L_4C0C79:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_4C1462;
    goto L_4C0C82;
L_4C0C82:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_4C1462;
    goto L_4C0C8B;
L_4C0C8B:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C0EA6;
    goto L_4C0C94;
L_4C0C94:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3B6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x170u));
    esp -= 4; M32(esp) = 0x4C0CA6u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)0x5u);
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C0CBE;
    goto L_4C0CBC;
L_4C0CBC:
    eax = (uint32_t)(edx);
L_4C0CBE:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0CCBu; SPILL(); f_51A300(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0D1B;
    goto L_4C0CCF;
L_4C0CCF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB3A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C0CE8u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0CF3u; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C0D1B;
    goto L_4C0CF7;
L_4C0CF7:
    edx = (uint32_t)(TL16((uint32_t)(eax + 0xF4u)));
    ecx = (uint32_t)((uint32_t)0x3u);
    ebx = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C0D0C;
    goto L_4C0D0A;
L_4C0D0A:
    ecx = (uint32_t)(edx);
L_4C0D0C:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C0D1Bu; SPILL(); f_51A300(c); RELOAD();
L_4C0D1B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    esp -= 4; M32(esp) = 0x4C0D26u; SPILL(); f_427CB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Eu);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB368u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C0D46u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB358u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C0D68u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(eax);
L_4C0D80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0D92u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4C0DAB;
    goto L_4C0DA3;
L_4C0DA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4C0DBE;
L_4C0DAB:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4C0DBE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C0DD3u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0DDFu; SPILL(); f_438360(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0E75;
    goto L_4C0DE9;
L_4C0DE9:
    edx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0DF7u; SPILL(); f_48AD50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C0E0B;
    goto L_4C0DFB;
L_4C0DFB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4C0E03u; SPILL(); f_48AA50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C0E0B;
    goto L_4C0E07;
L_4C0E07:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4C0E0D;
L_4C0E0B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4C0E0D:
    TS8((uint32_t)(ebx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xECu)) & (uint8_t)0xDFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    ecx = (uint32_t)(ebx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0E24u; SPILL(); f_51B160(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C0E31u; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C0E44;
    goto L_4C0E35;
L_4C0E35:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0xDFu), &f)));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0E44u; SPILL(); f_51B160(c); RELOAD();
L_4C0E44:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDFCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C0E51u; SPILL(); f_438360(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C0E75;
    goto L_4C0E57;
L_4C0E57:
    TS8((uint32_t)(edx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx + 0xECu)) & (uint8_t)0xDFu), &f)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(esi, eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4C0E75u; SPILL(); f_51B160(c); RELOAD();
L_4C0E75:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0xAu, &f);
    if ((f.cf || f.zf)) goto L_4C0D80;
    goto L_4C0E7F;
L_4C0E7F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C1470;
    goto L_4C0E93;
L_4C0E93:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0E9Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_4C1470;
L_4C0EA6:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C1204;
    goto L_4C0EAF;
L_4C0EAF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x170u));
    esp -= 4; M32(esp) = 0x4C0EBEu; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)0x6u);
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C0ED6;
    goto L_4C0ED4;
L_4C0ED4:
    eax = (uint32_t)(edx);
L_4C0ED6:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0EE3u; SPILL(); f_51A300(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0F63;
    goto L_4C0EE7;
L_4C0EE7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB3A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C0F00u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0F0Bu; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C0F33;
    goto L_4C0F0F;
L_4C0F0F:
    edx = (uint32_t)(TL16((uint32_t)(eax + 0xF4u)));
    ecx = (uint32_t)((uint32_t)0x3u);
    ebx = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C0F24;
    goto L_4C0F22;
L_4C0F22:
    ecx = (uint32_t)(edx);
L_4C0F24:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C0F33u; SPILL(); f_51A300(c); RELOAD();
L_4C0F33:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB384u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C0F4Cu; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0F58u; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C0F63;
    goto L_4C0F5C;
L_4C0F5C:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x5Fu), &f)));
L_4C0F63:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    esp -= 4; M32(esp) = 0x4C0F6Eu; SPILL(); f_427CB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x21u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB358u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C0F8Eu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
L_4C0FA0:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54Cu)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = 0x5CB404u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C0FC7u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE18u)), &f);
    if ((f.sf == f.of)) goto L_4C0FE0;
    goto L_4C0FD8;
L_4C0FD8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    goto L_4C0FF3;
L_4C0FE0:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE14u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE08u))); }
L_4C0FF3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C1008u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1014u; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C1047;
    goto L_4C1018;
L_4C1018:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0xDFu), &f)));
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C102Cu; SPILL(); f_438360(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C1047;
    goto L_4C1032;
L_4C1032:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1047u; SPILL(); f_51B160(c); RELOAD();
L_4C1047:
    eax = (uint32_t)((uint32_t)(esi + 0x3u));
    ecx = (uint32_t)((uint32_t)0xCu);
    (void)sub32(eax, ecx, &f);
    edx = (uint32_t)((uint32_t)(edi + 0xD0u));
    if (f.cf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0xAAAAAAFFu);
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)0xFFFF00FFu);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFDFCu)), &f);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(edx);
    if (f.zf) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(eax));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4C11B3;
    goto L_4C108D;
L_4C108D:
    { jt_ = TL32((uint32_t)(esi*4 + 0x4C1694u)); goto L_dispatch; }
L_4C1094:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C109Bu; SPILL(); f_4C1830(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C10B0;
    goto L_4C10A9;
L_4C10A9:
    { uint32_t v_ = 0x364u; esp -= 4; M32(esp) = v_; }
    goto L_4C10B5;
L_4C10B0:
    { uint32_t v_ = 0x391u; esp -= 4; M32(esp) = v_; }
L_4C10B5:
    esp -= 4; M32(esp) = 0x4C10BAu; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE00u)); esp -= 4; M32(esp) = v_; }
    c->xmm[2].u[0] = M32((uint32_t)(0x633C2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C10CFu; SPILL(); f_4C16B0(c); RELOAD();
    goto L_4C11CB;
L_4C10D4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C10E3u; SPILL(); f_48B780(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(add32(edx, (uint32_t)0x38Eu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_4C10FA:
    esp -= 4; M32(esp) = 0x4C10FFu; SPILL(); f_554210(c); RELOAD();
L_4C10FF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE00u)); esp -= 4; M32(esp) = v_; }
    c->xmm[2].u[0] = M32((uint32_t)(0x633C3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C1114u; SPILL(); f_4C16B0(c); RELOAD();
    goto L_4C11CB;
L_4C1119:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C1122u; SPILL(); f_4C17F0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x38Cu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    goto L_4C10FA;
L_4C1134:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE06u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C1148;
    goto L_4C113D;
L_4C113D:
    TS32((uint32_t)(edi + ebx + 0xE0u), (uint32_t)((uint32_t)0x777777FFu));
L_4C1148:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    { uint32_t v_ = 0x390u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    goto L_4C10FA;
L_4C1159:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE06u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_4C1186;
    goto L_4C1164;
L_4C1164:
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    { uint32_t v_ = 0x392u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x4C1176u; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(edi + ebx + 0xE0u), (uint32_t)((uint32_t)0x777777FFu));
    goto L_4C10FF;
L_4C1186:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1198u; SPILL(); f_48C040(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x392u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    goto L_4C10FA;
L_4C11B3:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4C11C0u; SPILL(); f_554370(c); RELOAD();
    TS32((uint32_t)(edi + ebx + 0xE0u), (uint32_t)((uint32_t)0xAAAAAAFFu));
L_4C11CB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.cf || f.zf)) goto L_4C0FA0;
    goto L_4C11DD;
L_4C11DD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C1470;
    goto L_4C11F1;
L_4C11F1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE08u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C11FCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_4C1470;
L_4C1204:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4C1470;
    goto L_4C120D;
L_4C120D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3B1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x170u));
    esp -= 4; M32(esp) = 0x4C121Fu; SPILL(); f_554210(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(0x633C3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1230u; SPILL(); f_4C16B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)0x7u);
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C1248;
    goto L_4C1246;
L_4C1246:
    eax = (uint32_t)(edx);
L_4C1248:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1255u; SPILL(); f_51A300(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C12D5;
    goto L_4C1259;
L_4C1259:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB3A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C1272u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C127Du; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C12A5;
    goto L_4C1281;
L_4C1281:
    edx = (uint32_t)(TL16((uint32_t)(eax + 0xF4u)));
    ecx = (uint32_t)((uint32_t)0x3u);
    ebx = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C1296;
    goto L_4C1294;
L_4C1294:
    ecx = (uint32_t)(edx);
L_4C1296:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C12A5u; SPILL(); f_51A300(c); RELOAD();
L_4C12A5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB384u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C12BEu; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C12CAu; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C12D5;
    goto L_4C12CE;
L_4C12CE:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x5Fu), &f)));
L_4C12D5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    esp -= 4; M32(esp) = 0x4C12E0u; SPILL(); f_427CB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x24u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = 0x5CB358u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C1300u; SPILL(); f_4FD5F0(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ebx);
L_4C1310:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    { uint32_t v_ = 0x5CB404u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C132Bu; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE70u)), &f);
    if ((f.sf == f.of)) goto L_4C1344;
    goto L_4C133C;
L_4C133C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    goto L_4C1357;
L_4C1344:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE60u))); }
L_4C1357:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x4C136Cu; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1378u; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C13A7;
    goto L_4C137C;
L_4C137C:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0xDFu), &f)));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C138Bu; SPILL(); f_438360(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C13A7;
    goto L_4C1391;
L_4C1391:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C13A7u; SPILL(); f_51B160(c); RELOAD();
L_4C13A7:
    eax = (uint32_t)((uint32_t)(esi + 0x3u));
    ebx = (uint32_t)((uint32_t)0xCu);
    (void)sub32(eax, ebx, &f);
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    edx = (uint32_t)((uint32_t)0xFFFF00FFu);
    if (f.cf) { ebx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0xAAAAAAFFu);
    if (f.zf) { eax = (uint32_t)(edx); }
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    if (f.zf) goto L_4C1401;
    goto L_4C13E3;
L_4C13E3:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C13EEu; SPILL(); f_554370(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    TS32((uint32_t)(eax + edi + 0xE0u), (uint32_t)((uint32_t)0xAAAAAAFFu));
    goto L_4C142A;
L_4C1401:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C140Eu; SPILL(); f_43D530(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C141Au; SPILL(); f_554210(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(0x633C3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C142Au; SPILL(); f_4C16B0(c); RELOAD();
L_4C142A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.cf || f.zf)) goto L_4C1310;
    goto L_4C1442;
L_4C1442:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C1470;
    goto L_4C1452;
L_4C1452:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C145Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_4C1470;
L_4C1462:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C1469u; SPILL(); f_4C2600(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFDEBu)) = (uint8_t)((uint8_t)0x1u);
L_4C1470:
    (void)sub8(TL8((uint32_t)(0x5CB334u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4C166E;
    goto L_4C148C;
L_4C148C:
    { uint32_t v_ = 0x5CB334u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C1498u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB334u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C14A7u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C14B3;
    goto L_4C14AF;
L_4C14AF:
    eax = (uint32_t)(ecx);
    goto L_4C14C3;
L_4C14B3:
    { uint32_t v_ = 0x5CB334u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C14C0u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4C14C3:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4C166E;
    goto L_4C14CC;
L_4C14CC:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C166E;
    goto L_4C14DD;
L_4C14DD:
L_4C14E0:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4C14F8;
    goto L_4C14E9;
L_4C14E9:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C14E0;
    goto L_4C14F3;
L_4C14F3:
    goto L_4C166E;
L_4C14F8:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C166E;
    goto L_4C1500;
L_4C1500:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    { uint32_t v_ = 0x5C8210u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C1518u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5C8210u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C152Bu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C1537;
    goto L_4C1533;
L_4C1533:
    eax = (uint32_t)(ecx);
    goto L_4C154C;
L_4C1537:
    { uint32_t v_ = 0x5C8210u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C1549u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4C154C:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4C166E;
    goto L_4C1555;
L_4C1555:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C166E;
    goto L_4C1563;
L_4C1563:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ebx + 0xB2u)), &f);
    if (f.zf) goto L_4C157B;
    goto L_4C156C;
L_4C156C:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4C1563;
    goto L_4C1576;
L_4C1576:
    goto L_4C166E;
L_4C157B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C166E;
    goto L_4C1583;
L_4C1583:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1595u; SPILL(); f_48BF60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    M8((uint32_t)(ebp + 0xFFFFFE06u)) = (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C15B1u; SPILL(); f_48BDD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C15CCu; SPILL(); f_48C040(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x548u)), (uint32_t)0x3u, &f);
    M8((uint32_t)(ebp + 0xFFFFFE07u)) = (uint8_t)(((uint8_t)eax));
    if (!f.zf) goto L_4C1602;
    goto L_4C15DB;
L_4C15DB:
    (void)sub32(TL32((uint32_t)(edi + 0x54Cu)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x54Cu)));
    edx = (uint32_t)((uint32_t)0x21u);
    M8((uint32_t)(ebp + 0xFFFFFE07u)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) { ecx = (uint32_t)(edx); }
    M8((uint32_t)(ebp + 0xFFFFFE06u)) = (uint8_t)(((uint8_t)eax));
    goto L_4C160E;
L_4C1602:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE06u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
L_4C160E:
    TS8((uint32_t)(ebx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xECu)) & (uint8_t)0xDFu), &f)));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xDFu), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C1628;
    goto L_4C1620;
L_4C1620:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C1628u; SPILL(); f_51B160(c); RELOAD();
L_4C1628:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE07u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C1645;
    goto L_4C1643;
L_4C1643:
    eax = (uint32_t)(ecx);
L_4C1645:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1654u; SPILL(); f_51A300(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE06u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x7u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
L_4C166E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDEBu)));
L_4C1674:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4BF850u: goto L_4BF850; case 0x4BF899u: goto L_4BF899; case 0x4BF8A3u: goto L_4BF8A3; case 0x4BF8ACu: goto L_4BF8AC; case 0x4BF8BAu: goto L_4BF8BA; case 0x4BF8C8u: goto L_4BF8C8; case 0x4BF8CEu: goto L_4BF8CE; case 0x4BF8D2u: goto L_4BF8D2; case 0x4BF8DBu: goto L_4BF8DB; case 0x4BF8E2u: goto L_4BF8E2; case 0x4BF8F5u: goto L_4BF8F5; case 0x4BF903u: goto L_4BF903; case 0x4BF910u: goto L_4BF910; case 0x4BF926u: goto L_4BF926; case 0x4BF928u: goto L_4BF928; case 0x4BF98Cu: goto L_4BF98C; case 0x4BF99Cu: goto L_4BF99C; case 0x4BF9AEu: goto L_4BF9AE; case 0x4BF9B0u: goto L_4BF9B0; case 0x4BF9C0u: goto L_4BF9C0; case 0x4BF9CBu: goto L_4BF9CB; case 0x4BF9F0u: goto L_4BF9F0; case 0x4BFA02u: goto L_4BFA02; case 0x4BFA04u: goto L_4BFA04; case 0x4BFA10u: goto L_4BFA10; case 0x4BFA1Bu: goto L_4BFA1B; case 0x4BFA64u: goto L_4BFA64; case 0x4BFA72u: goto L_4BFA72; case 0x4BFA7Au: goto L_4BFA7A; case 0x4BFA8Du: goto L_4BFA8D; case 0x4BFAE3u: goto L_4BFAE3; case 0x4BFAF0u: goto L_4BFAF0; case 0x4BFB02u: goto L_4BFB02; case 0x4BFB04u: goto L_4BFB04; case 0x4BFB10u: goto L_4BFB10; case 0x4BFB1Bu: goto L_4BFB1B; case 0x4BFB5Au: goto L_4BFB5A; case 0x4BFB68u: goto L_4BFB68; case 0x4BFB70u: goto L_4BFB70; case 0x4BFB83u: goto L_4BFB83; case 0x4BFBACu: goto L_4BFBAC; case 0x4BFBCFu: goto L_4BFBCF; case 0x4BFBD3u: goto L_4BFBD3; case 0x4BFBE3u: goto L_4BFBE3; case 0x4BFBE8u: goto L_4BFBE8; case 0x4BFBF5u: goto L_4BFBF5; case 0x4BFC00u: goto L_4BFC00; case 0x4BFC0Cu: goto L_4BFC0C; case 0x4BFC16u: goto L_4BFC16; case 0x4BFC18u: goto L_4BFC18; case 0x4BFC1Cu: goto L_4BFC1C; case 0x4BFC2Fu: goto L_4BFC2F; case 0x4BFC31u: goto L_4BFC31; case 0x4BFC3Eu: goto L_4BFC3E; case 0x4BFC56u: goto L_4BFC56; case 0x4BFC79u: goto L_4BFC79; case 0x4BFC7Du: goto L_4BFC7D; case 0x4BFC8Du: goto L_4BFC8D; case 0x4BFC92u: goto L_4BFC92; case 0x4BFC9Fu: goto L_4BFC9F; case 0x4BFCA0u: goto L_4BFCA0; case 0x4BFCACu: goto L_4BFCAC; case 0x4BFCB6u: goto L_4BFCB6; case 0x4BFCB8u: goto L_4BFCB8; case 0x4BFCBCu: goto L_4BFCBC; case 0x4BFCC3u: goto L_4BFCC3; case 0x4BFCDFu: goto L_4BFCDF; case 0x4BFD02u: goto L_4BFD02; case 0x4BFD06u: goto L_4BFD06; case 0x4BFD16u: goto L_4BFD16; case 0x4BFD1Fu: goto L_4BFD1F; case 0x4BFD30u: goto L_4BFD30; case 0x4BFD3Cu: goto L_4BFD3C; case 0x4BFD46u: goto L_4BFD46; case 0x4BFD4Bu: goto L_4BFD4B; case 0x4BFD53u: goto L_4BFD53; case 0x4BFD78u: goto L_4BFD78; case 0x4BFD8Bu: goto L_4BFD8B; case 0x4BFD8Du: goto L_4BFD8D; case 0x4BFD9Cu: goto L_4BFD9C; case 0x4BFDC4u: goto L_4BFDC4; case 0x4BFDD7u: goto L_4BFDD7; case 0x4BFDD9u: goto L_4BFDD9; case 0x4BFDE8u: goto L_4BFDE8; case 0x4BFE43u: goto L_4BFE43; case 0x4BFE66u: goto L_4BFE66; case 0x4BFE78u: goto L_4BFE78; case 0x4BFE7Au: goto L_4BFE7A; case 0x4BFE98u: goto L_4BFE98; case 0x4BFEBBu: goto L_4BFEBB; case 0x4BFECDu: goto L_4BFECD; case 0x4BFECFu: goto L_4BFECF; case 0x4BFF07u: goto L_4BFF07; case 0x4BFF0Fu: goto L_4BFF0F; case 0x4BFF25u: goto L_4BFF25; case 0x4BFF30u: goto L_4BFF30; case 0x4BFF53u: goto L_4BFF53; case 0x4BFF5Bu: goto L_4BFF5B; case 0x4BFF6Eu: goto L_4BFF6E; case 0x4BFF85u: goto L_4BFF85; case 0x4BFF8Eu: goto L_4BFF8E; case 0x4BFFADu: goto L_4BFFAD; case 0x4BFFB1u: goto L_4BFFB1; case 0x4BFFC2u: goto L_4BFFC2; case 0x4BFFCBu: goto L_4BFFCB; case 0x4BFFDCu: goto L_4BFFDC; case 0x4BFFE0u: goto L_4BFFE0; case 0x4BFFECu: goto L_4BFFEC; case 0x4BFFF6u: goto L_4BFFF6; case 0x4BFFFBu: goto L_4BFFFB; case 0x4C0003u: goto L_4C0003; case 0x4C0012u: goto L_4C0012; case 0x4C0020u: goto L_4C0020; case 0x4C002Cu: goto L_4C002C; case 0x4C0036u: goto L_4C0036; case 0x4C0038u: goto L_4C0038; case 0x4C003Cu: goto L_4C003C; case 0x4C0046u: goto L_4C0046; case 0x4C005Fu: goto L_4C005F; case 0x4C0063u: goto L_4C0063; case 0x4C0073u: goto L_4C0073; case 0x4C0080u: goto L_4C0080; case 0x4C0093u: goto L_4C0093; case 0x4C0095u: goto L_4C0095; case 0x4C009Eu: goto L_4C009E; case 0x4C00A5u: goto L_4C00A5; case 0x4C00B4u: goto L_4C00B4; case 0x4C00BFu: goto L_4C00BF; case 0x4C00C9u: goto L_4C00C9; case 0x4C00D0u: goto L_4C00D0; case 0x4C00DCu: goto L_4C00DC; case 0x4C00E6u: goto L_4C00E6; case 0x4C00E8u: goto L_4C00E8; case 0x4C00ECu: goto L_4C00EC; case 0x4C00F5u: goto L_4C00F5; case 0x4C0116u: goto L_4C0116; case 0x4C0118u: goto L_4C0118; case 0x4C0126u: goto L_4C0126; case 0x4C013Cu: goto L_4C013C; case 0x4C0149u: goto L_4C0149; case 0x4C0157u: goto L_4C0157; case 0x4C0164u: goto L_4C0164; case 0x4C0172u: goto L_4C0172; case 0x4C0182u: goto L_4C0182; case 0x4C0190u: goto L_4C0190; case 0x4C0197u: goto L_4C0197; case 0x4C01A5u: goto L_4C01A5; case 0x4C01B0u: goto L_4C01B0; case 0x4C01C0u: goto L_4C01C0; case 0x4C01C7u: goto L_4C01C7; case 0x4C01E3u: goto L_4C01E3; case 0x4C01FDu: goto L_4C01FD; case 0x4C0210u: goto L_4C0210; case 0x4C021Bu: goto L_4C021B; case 0x4C0226u: goto L_4C0226; case 0x4C0234u: goto L_4C0234; case 0x4C023Cu: goto L_4C023C; case 0x4C0253u: goto L_4C0253; case 0x4C025Fu: goto L_4C025F; case 0x4C026Au: goto L_4C026A; case 0x4C0274u: goto L_4C0274; case 0x4C0279u: goto L_4C0279; case 0x4C0289u: goto L_4C0289; case 0x4C0291u: goto L_4C0291; case 0x4C02B9u: goto L_4C02B9; case 0x4C02BDu: goto L_4C02BD; case 0x4C02F4u: goto L_4C02F4; case 0x4C0301u: goto L_4C0301; case 0x4C0305u: goto L_4C0305; case 0x4C0309u: goto L_4C0309; case 0x4C0316u: goto L_4C0316; case 0x4C0332u: goto L_4C0332; case 0x4C0338u: goto L_4C0338; case 0x4C0349u: goto L_4C0349; case 0x4C034Eu: goto L_4C034E; case 0x4C0353u: goto L_4C0353; case 0x4C0355u: goto L_4C0355; case 0x4C0374u: goto L_4C0374; case 0x4C0392u: goto L_4C0392; case 0x4C03D6u: goto L_4C03D6; case 0x4C0411u: goto L_4C0411; case 0x4C0425u: goto L_4C0425; case 0x4C042Eu: goto L_4C042E; case 0x4C043Au: goto L_4C043A; case 0x4C043Fu: goto L_4C043F; case 0x4C0444u: goto L_4C0444; case 0x4C0448u: goto L_4C0448; case 0x4C044Au: goto L_4C044A; case 0x4C0465u: goto L_4C0465; case 0x4C047Au: goto L_4C047A; case 0x4C0491u: goto L_4C0491; case 0x4C04B4u: goto L_4C04B4; case 0x4C04C9u: goto L_4C04C9; case 0x4C04D6u: goto L_4C04D6; case 0x4C04E0u: goto L_4C04E0; case 0x4C04F0u: goto L_4C04F0; case 0x4C04FAu: goto L_4C04FA; case 0x4C04FCu: goto L_4C04FC; case 0x4C0532u: goto L_4C0532; case 0x4C0550u: goto L_4C0550; case 0x4C0561u: goto L_4C0561; case 0x4C0570u: goto L_4C0570; case 0x4C0580u: goto L_4C0580; case 0x4C058Au: goto L_4C058A; case 0x4C058Fu: goto L_4C058F; case 0x4C0597u: goto L_4C0597; case 0x4C0618u: goto L_4C0618; case 0x4C0620u: goto L_4C0620; case 0x4C0633u: goto L_4C0633; case 0x4C06CBu: goto L_4C06CB; case 0x4C06D5u: goto L_4C06D5; case 0x4C06E2u: goto L_4C06E2; case 0x4C06ECu: goto L_4C06EC; case 0x4C0705u: goto L_4C0705; case 0x4C071Bu: goto L_4C071B; case 0x4C0725u: goto L_4C0725; case 0x4C0728u: goto L_4C0728; case 0x4C0738u: goto L_4C0738; case 0x4C077Du: goto L_4C077D; case 0x4C07ABu: goto L_4C07AB; case 0x4C07C0u: goto L_4C07C0; case 0x4C07C8u: goto L_4C07C8; case 0x4C07DBu: goto L_4C07DB; case 0x4C07F9u: goto L_4C07F9; case 0x4C080Bu: goto L_4C080B; case 0x4C0817u: goto L_4C0817; case 0x4C0842u: goto L_4C0842; case 0x4C088Fu: goto L_4C088F; case 0x4C08C8u: goto L_4C08C8; case 0x4C08D9u: goto L_4C08D9; case 0x4C08EDu: goto L_4C08ED; case 0x4C092Du: goto L_4C092D; case 0x4C0935u: goto L_4C0935; case 0x4C0960u: goto L_4C0960; case 0x4C0985u: goto L_4C0985; case 0x4C09B7u: goto L_4C09B7; case 0x4C09DFu: goto L_4C09DF; case 0x4C09EAu: goto L_4C09EA; case 0x4C09F4u: goto L_4C09F4; case 0x4C09FDu: goto L_4C09FD; case 0x4C0A06u: goto L_4C0A06; case 0x4C0A0Au: goto L_4C0A0A; case 0x4C0A2Fu: goto L_4C0A2F; case 0x4C0A38u: goto L_4C0A38; case 0x4C0A3Fu: goto L_4C0A3F; case 0x4C0A50u: goto L_4C0A50; case 0x4C0A61u: goto L_4C0A61; case 0x4C0A74u: goto L_4C0A74; case 0x4C0A79u: goto L_4C0A79; case 0x4C0A94u: goto L_4C0A94; case 0x4C0A9Eu: goto L_4C0A9E; case 0x4C0AD4u: goto L_4C0AD4; case 0x4C0AE2u: goto L_4C0AE2; case 0x4C0AEDu: goto L_4C0AED; case 0x4C0AF7u: goto L_4C0AF7; case 0x4C0B00u: goto L_4C0B00; case 0x4C0B18u: goto L_4C0B18; case 0x4C0B27u: goto L_4C0B27; case 0x4C0B57u: goto L_4C0B57; case 0x4C0B5Eu: goto L_4C0B5E; case 0x4C0B6Fu: goto L_4C0B6F; case 0x4C0B80u: goto L_4C0B80; case 0x4C0BA9u: goto L_4C0BA9; case 0x4C0BAEu: goto L_4C0BAE; case 0x4C0BBDu: goto L_4C0BBD; case 0x4C0BCAu: goto L_4C0BCA; case 0x4C0BD8u: goto L_4C0BD8; case 0x4C0BECu: goto L_4C0BEC; case 0x4C0BFFu: goto L_4C0BFF; case 0x4C0C03u: goto L_4C0C03; case 0x4C0C2Au: goto L_4C0C2A; case 0x4C0C3Cu: goto L_4C0C3C; case 0x4C0C4Au: goto L_4C0C4A; case 0x4C0C58u: goto L_4C0C58; case 0x4C0C63u: goto L_4C0C63; case 0x4C0C6Du: goto L_4C0C6D; case 0x4C0C79u: goto L_4C0C79; case 0x4C0C82u: goto L_4C0C82; case 0x4C0C8Bu: goto L_4C0C8B; case 0x4C0C94u: goto L_4C0C94; case 0x4C0CBCu: goto L_4C0CBC; case 0x4C0CBEu: goto L_4C0CBE; case 0x4C0CCFu: goto L_4C0CCF; case 0x4C0CF7u: goto L_4C0CF7; case 0x4C0D0Au: goto L_4C0D0A; case 0x4C0D0Cu: goto L_4C0D0C; case 0x4C0D1Bu: goto L_4C0D1B; case 0x4C0D80u: goto L_4C0D80; case 0x4C0DA3u: goto L_4C0DA3; case 0x4C0DABu: goto L_4C0DAB; case 0x4C0DBEu: goto L_4C0DBE; case 0x4C0DE9u: goto L_4C0DE9; case 0x4C0DFBu: goto L_4C0DFB; case 0x4C0E07u: goto L_4C0E07; case 0x4C0E0Bu: goto L_4C0E0B; case 0x4C0E0Du: goto L_4C0E0D; case 0x4C0E35u: goto L_4C0E35; case 0x4C0E44u: goto L_4C0E44; case 0x4C0E57u: goto L_4C0E57; case 0x4C0E75u: goto L_4C0E75; case 0x4C0E7Fu: goto L_4C0E7F; case 0x4C0E93u: goto L_4C0E93; case 0x4C0EA6u: goto L_4C0EA6; case 0x4C0EAFu: goto L_4C0EAF; case 0x4C0ED4u: goto L_4C0ED4; case 0x4C0ED6u: goto L_4C0ED6; case 0x4C0EE7u: goto L_4C0EE7; case 0x4C0F0Fu: goto L_4C0F0F; case 0x4C0F22u: goto L_4C0F22; case 0x4C0F24u: goto L_4C0F24; case 0x4C0F33u: goto L_4C0F33; case 0x4C0F5Cu: goto L_4C0F5C; case 0x4C0F63u: goto L_4C0F63; case 0x4C0FA0u: goto L_4C0FA0; case 0x4C0FD8u: goto L_4C0FD8; case 0x4C0FE0u: goto L_4C0FE0; case 0x4C0FF3u: goto L_4C0FF3; case 0x4C1018u: goto L_4C1018; case 0x4C1032u: goto L_4C1032; case 0x4C1047u: goto L_4C1047; case 0x4C108Du: goto L_4C108D; case 0x4C1094u: goto L_4C1094; case 0x4C10A9u: goto L_4C10A9; case 0x4C10B0u: goto L_4C10B0; case 0x4C10B5u: goto L_4C10B5; case 0x4C10D4u: goto L_4C10D4; case 0x4C10FAu: goto L_4C10FA; case 0x4C10FFu: goto L_4C10FF; case 0x4C1119u: goto L_4C1119; case 0x4C1134u: goto L_4C1134; case 0x4C113Du: goto L_4C113D; case 0x4C1148u: goto L_4C1148; case 0x4C1159u: goto L_4C1159; case 0x4C1164u: goto L_4C1164; case 0x4C1186u: goto L_4C1186; case 0x4C11B3u: goto L_4C11B3; case 0x4C11CBu: goto L_4C11CB; case 0x4C11DDu: goto L_4C11DD; case 0x4C11F1u: goto L_4C11F1; case 0x4C1204u: goto L_4C1204; case 0x4C120Du: goto L_4C120D; case 0x4C1246u: goto L_4C1246; case 0x4C1248u: goto L_4C1248; case 0x4C1259u: goto L_4C1259; case 0x4C1281u: goto L_4C1281; case 0x4C1294u: goto L_4C1294; case 0x4C1296u: goto L_4C1296; case 0x4C12A5u: goto L_4C12A5; case 0x4C12CEu: goto L_4C12CE; case 0x4C12D5u: goto L_4C12D5; case 0x4C1310u: goto L_4C1310; case 0x4C133Cu: goto L_4C133C; case 0x4C1344u: goto L_4C1344; case 0x4C1357u: goto L_4C1357; case 0x4C137Cu: goto L_4C137C; case 0x4C1391u: goto L_4C1391; case 0x4C13A7u: goto L_4C13A7; case 0x4C13E3u: goto L_4C13E3; case 0x4C1401u: goto L_4C1401; case 0x4C142Au: goto L_4C142A; case 0x4C1442u: goto L_4C1442; case 0x4C1452u: goto L_4C1452; case 0x4C1462u: goto L_4C1462; case 0x4C1470u: goto L_4C1470; case 0x4C148Cu: goto L_4C148C; case 0x4C14AFu: goto L_4C14AF; case 0x4C14B3u: goto L_4C14B3; case 0x4C14C3u: goto L_4C14C3; case 0x4C14CCu: goto L_4C14CC; case 0x4C14DDu: goto L_4C14DD; case 0x4C14E0u: goto L_4C14E0; case 0x4C14E9u: goto L_4C14E9; case 0x4C14F3u: goto L_4C14F3; case 0x4C14F8u: goto L_4C14F8; case 0x4C1500u: goto L_4C1500; case 0x4C1533u: goto L_4C1533; case 0x4C1537u: goto L_4C1537; case 0x4C154Cu: goto L_4C154C; case 0x4C1555u: goto L_4C1555; case 0x4C1563u: goto L_4C1563; case 0x4C156Cu: goto L_4C156C; case 0x4C1576u: goto L_4C1576; case 0x4C157Bu: goto L_4C157B; case 0x4C1583u: goto L_4C1583; case 0x4C15DBu: goto L_4C15DB; case 0x4C1602u: goto L_4C1602; case 0x4C160Eu: goto L_4C160E; case 0x4C1620u: goto L_4C1620; case 0x4C1628u: goto L_4C1628; case 0x4C1643u: goto L_4C1643; case 0x4C1645u: goto L_4C1645; case 0x4C166Eu: goto L_4C166E; case 0x4C1674u: goto L_4C1674; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C0020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C0020;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C0042(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C0042;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
L_4C0042:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C0043(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C0043;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { SPILL(); f_4C0044(c); return; }
L_4C0043:
    esp = ebp; ebp = M32(esp); esp += 4;
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C0044(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C0044;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
L_4C0044:
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C004B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C004B;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    goto L_4C004C;
L_4C004B:
    TS32((uint32_t)(ebx + 0x26481u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x26481u)), &f)));
    goto L_4C0051;
L_4C004C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    goto L_4C0052;
L_4C0051:
    TS8((uint32_t)(ebx + 0xC203FDC2u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xC203FDC2u)), ((uint8_t)eax), &f)));
    { SPILL(); rt_call(c, 0x4C0057u); return; }
L_4C0052:
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C004C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C004C;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
L_4C004C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C004F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C004F;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    goto L_4C0052;
L_4C004F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    TS8((uint32_t)(ebx + 0xC203FDC2u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xC203FDC2u)), ((uint8_t)eax), &f)));
    { SPILL(); rt_call(c, 0x4C0057u); return; }
L_4C0052:
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C0050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C0050;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    { SPILL(); f_4C0052(c); return; }
L_4C0050:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C0052(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C0052;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
L_4C0052:
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C0054(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C0054;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    { SPILL(); f_4C0055(c); return; }
L_4C0054:
    c->df = 1;
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C0055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C0055;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
L_4C0055:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C00A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C00A1;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
    goto L_4C00A5;
L_4C00A1:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)(eax >> 8)), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C00C9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C00C9;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C00DB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C00DB;
L_4BFF30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = 0x5CB3E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BFF42u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC8u)), &f);
    if ((f.sf == f.of)) goto L_4BFF5B;
    goto L_4BFF53;
L_4BFF53:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    goto L_4BFF6E;
L_4BFF5B:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u))); }
L_4BFF6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF85;
L_4BFF85:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFF8E;
L_4BFF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFF96u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4BFFA5u; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BFFB1;
    goto L_4BFFAD;
L_4BFFAD:
    ecx = (uint32_t)(eax);
    goto L_4BFFC2;
L_4BFFB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4BFFBFu; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4BFFC2:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFCB;
L_4BFFCB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4BFFDC;
L_4BFFDC:
L_4BFFE0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4BFFFB;
    goto L_4BFFEC;
L_4BFFEC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4BFFE0;
    goto L_4BFFF6;
L_4BFFF6:
    goto L_4C0126;
L_4BFFFB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C0003;
L_4C0003:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0012;
L_4C0012:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C0020;
L_4C0020:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C0038;
    goto L_4C002C;
L_4C002C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C0020;
    goto L_4C0036;
L_4C0036:
    goto L_4C00B4;
L_4C0038:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C00B4;
    goto L_4C003C;
L_4C003C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0073;
    goto L_4C0046;
L_4C0046:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFDu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x268u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C0073;
    goto L_4C005F;
L_4C005F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C0073;
    goto L_4C0063;
L_4C0063:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0071u; SPILL(); f_51D070(c); RELOAD();
    goto L_4C0080;
L_4C0073:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDF8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C0080u; SPILL(); f_51D350(c); RELOAD();
L_4C0080:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C0095;
    goto L_4C0093;
L_4C0093:
    eax = (uint32_t)(ecx);
L_4C0095:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_4C00A5;
    goto L_4C009E;
L_4C009E:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_4C00A5:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C00B4u; SPILL(); f_51A300(c); RELOAD();
L_4C00B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00BF;
L_4C00BF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00C9;
L_4C00C9:
L_4C00D0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C00E8;
    goto L_4C00DC;
L_4C00DB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8Bu), &f));
    goto L_4C00DD;
L_4C00DC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    goto L_4C00E2;
L_4C00DD:
    TS32((uint32_t)(eax + eax + 0xC9850000u), (uint32_t)(edi));
    { SPILL(); rt_call(c, 0x4C00E4u); return; }
L_4C00E2:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C00D0;
    goto L_4C00E6;
L_4C00E6:
    goto L_4C0126;
L_4C00E8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C0126;
    goto L_4C00EC;
L_4C00EC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE00u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C0126;
    goto L_4C00F5;
L_4C00F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    ebx = (uint32_t)(edx);
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C0118;
    goto L_4C0116;
L_4C0116:
    edx = (uint32_t)(esi);
L_4C0118:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C0126u; SPILL(); f_51A300(c); RELOAD();
L_4C0126:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.cf || f.zf)) goto L_4BFF30;
    goto L_4C013C;
L_4C013C:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0157;
    goto L_4C0149;
L_4C0149:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C0154u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0157:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0172;
    goto L_4C0164;
L_4C0164:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C016Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0172:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF1Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C0190;
    goto L_4C0182;
L_4C0182:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C018Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C0190:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C1674;
L_4C1674:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C168Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C1694(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C1694:
    { uint32_t t_ = esp; esp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    TS8((uint32_t)(eax + eax + 0xFFFFFFD4u), (uint8_t)(adc8(TL8((uint32_t)(eax + eax + 0xFFFFFFD4u)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(eax + eax + 0x19u), (uint8_t)(adc8(TL8((uint32_t)(eax + eax + 0x19u)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(eax + eax + 0x34u), (uint32_t)(adc32(TL32((uint32_t)(eax + eax + 0x34u)), ecx, &f)));
    TS32((uint32_t)(eax + eax + 0x59u), (uint32_t)(adc32(TL32((uint32_t)(eax + eax + 0x59u)), ecx, &f)));
    TS32((uint32_t)(eax + eax + 0xFFFFFFCCu), (uint32_t)(adc32(TL32((uint32_t)(eax + eax + 0xFFFFFFCCu)), ecx, &f)));
    SPILL(); rt_int3(c, 0x4C16A9u);
    { SPILL(); rt_call(c, 0x4C16AAu); return; }
}

void f_4C16B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C16B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[5] = c->xmm[2];
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(add32(esi, esi, &f));
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4C1731;
    goto L_4C16CB;
L_4C16CB:
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C1731;
    goto L_4C16D5;
L_4C16D5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + esi*8 + 0x10Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C170Au; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C1731;
    goto L_4C170E;
L_4C170E:
    c->xmm[0].u[0] = M32((uint32_t)(edi + esi*8 + 0x110u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] < s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    M32((uint32_t)(edi + esi*8 + 0x114u)) = c->xmm[5].u[0];
L_4C1731:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C1740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C1740:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C174F;
    goto L_4C174C;
L_4C174C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_4C174F:
    eax = (uint32_t)(add32(eax, (uint32_t)0xB0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C175Au; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C1769;
    goto L_4C175E;
L_4C175E:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C1769;
    goto L_4C1763;
L_4C1763:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_4C1769:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_4C1770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C1770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C1787;
    goto L_4C1780;
L_4C1780:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C1787:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1796u; SPILL(); f_48B9E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C17A0u; SPILL(); f_4C28C0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C17B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C17B0:
    edx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_4C17BD;
    goto L_4C17BA;
L_4C17BA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_4C17BD:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xB0u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (!f.zf) goto L_4C17D9;
    goto L_4C17CE;
L_4C17CE:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C17BA;
    goto L_4C17D9;
L_4C17D9:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4C17E1u; SPILL(); f_48C040(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_4C17F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C17F0:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C17FC;
    goto L_4C17F9;
L_4C17F9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_4C17FC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0xCCu))), &f));
    if (!f.zf) goto L_4C1818;
    goto L_4C180A;
L_4C180A:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C1827;
    goto L_4C1818;
L_4C1818:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4C1827;
    goto L_4C1821;
L_4C1821:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_4C1827:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_4C1830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C1830:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C183C;
    goto L_4C1839;
L_4C1839:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_4C183C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0xCCu))), &f));
    if (!f.zf) goto L_4C1858;
    goto L_4C184A;
L_4C184A:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C1890;
    goto L_4C1858;
L_4C1858:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4C1893;
    goto L_4C1861;
L_4C1861:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0xCCu))), &f));
    if (!f.zf) goto L_4C187F;
    goto L_4C1871;
L_4C1871:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C1890;
    goto L_4C187F;
L_4C187F:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4C1890;
    goto L_4C1888;
L_4C1888:
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ecx + 0xCCu))), &f));
    if (!f.zf) goto L_4C1893;
    goto L_4C1890;
L_4C1890:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_4C1893:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_4C18A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C18A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4C18B9u; SPILL(); f_4C5B90(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C18C0u; SPILL(); f_4C18D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C18D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C18D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    c->xmm[1].u[0] = M32((uint32_t)(0x633BE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x633B84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(0x633BB4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(0x633B78u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edx + 0x18u));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(edx + 0x1Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    c->xmm[5] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x18u)));
    ebx = (uint32_t)(logic32(0, &f));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(0x633A70u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(edx + 0x530u), &c->xmm[0], 16);
    TS32((uint32_t)(edx + 0x540u), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x530u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(edx + 0x530u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633BA4u));
    M32((uint32_t)(edx + 0x530u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633B94u));
    M32((uint32_t)(edx + 0x538u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x534u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(edx + 0x53Cu)) = c->xmm[0].u[0];
L_4C1990:
    esi = (uint32_t)((uint32_t)(ebx + ebx*4));
    TS8((uint32_t)(edx + esi*4 + 0x560u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x548u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C1A31;
    goto L_4C19AA;
L_4C19AA:
    ecx = (uint32_t)((uint32_t)(ebx + 0x44u));
    c->xmm[1] = c->xmm[2];
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x18u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x633BD8u));
    memcpy(MEM + (uint32_t)(edx + ecx*4), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    TS32((uint32_t)(edx + ecx*4 + 0x10u), (uint32_t)(eax));
    M32((uint32_t)(edx + esi*4 + 0x554u)) = c->xmm[2].u[0];
    M32((uint32_t)(edx + esi*4 + 0x55Cu)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_4C1A0A;
    goto L_4C19E6;
L_4C19E6:
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(edx + ecx*4)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + esi*4 + 0x558u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(edx + esi*4 + 0x558u)) = c->xmm[0].u[0];
    goto L_4C1C37;
L_4C1A0A:
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[2] = c->xmm[1];
    M32((uint32_t)(edx + ecx*4)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + esi*4 + 0x558u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(edx + esi*4 + 0x558u)) = c->xmm[0].u[0];
    goto L_4C1C37;
L_4C1A31:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C1A9F;
    goto L_4C1A36;
L_4C1A36:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if (!f.cf) goto L_4C1D1D;
    goto L_4C1A3F;
L_4C1A3F:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    memcpy(MEM + (uint32_t)(edx + ecx*4 + 0x550u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    TS32((uint32_t)(edx + ecx*4 + 0x560u), (uint32_t)(eax));
    M32((uint32_t)(edx + esi*4 + 0x554u)) = c->xmm[2].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(edx + esi*4 + 0x55Cu)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4 + 0x550u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(edx + ecx*4 + 0x550u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + esi*4 + 0x558u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(edx + esi*4 + 0x558u)) = c->xmm[0].u[0];
    goto L_4C1C37;
L_4C1A9F:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4C1AB6;
    goto L_4C1AA4;
L_4C1AA4:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_4C1C56;
    goto L_4C1AAD;
L_4C1AAD:
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    goto L_4C1C3F;
L_4C1AB6:
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4C1ABDu; SPILL(); f_4C26A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C1C3F;
    goto L_4C1AC5;
L_4C1AC5:
    (void)sub32(ebx, (uint32_t)0x9u, &f);
    if (!f.cf) goto L_4C1D1D;
    goto L_4C1ACE;
L_4C1ACE:
    ecx = (uint32_t)((uint32_t)(ebx + 0x44u));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x18u)));
    memcpy(MEM + (uint32_t)(edx + ecx*4), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    TS32((uint32_t)(edx + ecx*4 + 0x10u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4C1B3F;
    goto L_4C1AE7;
L_4C1AE7:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x554u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633B94u));
    M32((uint32_t)(edx + 0x554u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + 0x55Cu));
    M32((uint32_t)(edx + 0x55Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x550u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(edx + 0x550u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633C00u));
    M32((uint32_t)(edx + 0x558u)) = c->xmm[0].u[0];
    goto L_4C1C37;
L_4C1B3F:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C1B9C;
    goto L_4C1B44;
L_4C1B44:
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x568u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633B94u));
    M32((uint32_t)(edx + 0x568u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + 0x570u));
    M32((uint32_t)(edx + 0x570u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x56Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(edx + 0x56Cu)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633C00u));
    M32((uint32_t)(edx + 0x564u)) = c->xmm[0].u[0];
    goto L_4C1C37;
L_4C1B9C:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_4C1C37;
    goto L_4C1BA5;
L_4C1BA5:
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4 + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFEu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633BC4u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(0x633CCCu));
    M32((uint32_t)(edx + ecx*4 + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + esi*4 + 0x55Cu));
    M32((uint32_t)(edx + esi*4 + 0x55Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633C68u));
    M32((uint32_t)(edx + ecx*4)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + ecx*4));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(edx + ecx*4)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + esi*4 + 0x558u)) = c->xmm[1].u[0];
L_4C1C37:
    TS8((uint32_t)(edx + esi*4 + 0x560u), (uint8_t)((uint8_t)0x1u));
L_4C1C3F:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0xAu, &f);
    if (!f.cf) goto L_4C1D1D;
    goto L_4C1C49;
L_4C1C49:
    c->xmm[1].u[0] = M32((uint32_t)(0x633BE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_4C1990;
L_4C1C56:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x44u));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    memcpy(MEM + (uint32_t)(edx + ecx*4), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    TS32((uint32_t)(edx + ecx*4 + 0x10u), (uint32_t)(eax));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[7].f[0];
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    M32((uint32_t)(edx + eax*4 + 0x554u)) = c->xmm[2].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633BF0u));
    M32((uint32_t)(edx + eax*4 + 0x55Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(edx + ecx*4)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + eax*4 + 0x558u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(edx + eax*4 + 0x558u)) = c->xmm[0].u[0];
    TS8((uint32_t)(edx + eax*4 + 0x560u), (uint8_t)((uint8_t)0x1u));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx*4)));
    memcpy(MEM + (uint32_t)(edx + 0x550u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x10u)));
    TS32((uint32_t)(edx + 0x560u), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x550u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(edx + 0x55Cu)) = c->xmm[2].u[0];
    M32((uint32_t)(edx + 0x558u)) = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + ecx*4)));
    memcpy(MEM + (uint32_t)(edx + 0x564u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x10u)));
    TS32((uint32_t)(edx + 0x574u), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x56Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(edx + 0x570u)) = c->xmm[2].u[0];
    M32((uint32_t)(edx + 0x564u)) = c->xmm[0].u[0];
L_4C1D1D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C1D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C1D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xEu);
    esi = (uint32_t)((uint32_t)(ebx + 0xD0u));
L_4C1D43:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C1D59;
    goto L_4C1D49;
L_4C1D49:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4C1D59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C1D59:
    esi = (uint32_t)(add32(esi, (uint32_t)0x50u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4C1D43;
    goto L_4C1D61;
L_4C1D61:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C1D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C1D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0x128u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(0x633C3Cu));
    M32((uint32_t)(ecx + 0x178u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    M32((uint32_t)(ecx + 0x1C8u)) = c->xmm[1].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633BB4u));
    M32((uint32_t)(ecx + 0x218u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633BF0u));
    M32((uint32_t)(ecx + 0x268u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633C20u));
    M32((uint32_t)(ecx + 0x2B8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633C40u));
    M32((uint32_t)(ecx + 0x308u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633C58u));
    M32((uint32_t)(ecx + 0x358u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633C70u));
    M32((uint32_t)(ecx + 0x3A8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633C8Cu));
    M32((uint32_t)(ecx + 0x3F8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x633C94u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x633CA8u));
    M32((uint32_t)(ecx + 0x448u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x498u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C1E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C1E90:
    (void)sub32(TL32((uint32_t)(ecx + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C1EA9;
    goto L_4C1E96;
L_4C1E96:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C1EA9;
    goto L_4C1EA0;
L_4C1EA0:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C1EE4;
    goto L_4C1EA9;
L_4C1EA9:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C1EE4;
    goto L_4C1EAF;
L_4C1EAF:
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C1EE4;
    goto L_4C1EB5;
L_4C1EB5:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(ecx + 0x538u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C1EE4;
    goto L_4C1EBE;
L_4C1EBE:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x530u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C1EE4;
    goto L_4C1ECB;
L_4C1ECB:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(ecx + 0x53Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C1EE4;
    goto L_4C1ED4;
L_4C1ED4:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x534u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C1EE4;
    goto L_4C1EE1;
L_4C1EE1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_4C1EE4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_4C1EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C1EF0:
    eax = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C1F17;
    goto L_4C1EFB;
L_4C1EFB:
    (void)sub32(TL32((uint32_t)(eax + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C1F14;
    goto L_4C1F01;
L_4C1F01:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C1F14;
    goto L_4C1F0B;
L_4C1F0B:
    (void)sub32(TL32((uint32_t)(ecx + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C1F17;
    goto L_4C1F14;
L_4C1F14:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_4C1F17:
    (void)sub8(TL8((uint32_t)(eax + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C1F5E;
    goto L_4C1F1D;
L_4C1F1D:
    (void)sub8(TL8((uint32_t)(eax + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C1F5E;
    goto L_4C1F23;
L_4C1F23:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x55Cu, &f));
L_4C1F30:
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C1F55;
    goto L_4C1F36;
L_4C1F36:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(eax + 0xFFFFFFFCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C1F55;
    goto L_4C1F3C;
L_4C1F3C:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C1F55;
    goto L_4C1F46;
L_4C1F46:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(eax)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C1F55;
    goto L_4C1F4B;
L_4C1F4B:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4C1F62;
    goto L_4C1F55;
L_4C1F55:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (f.cf) goto L_4C1F30;
    goto L_4C1F5E;
L_4C1F5E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp += 4; SPILL(); return;
L_4C1F62:
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_4C1F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C1F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_4C1FFC;
    goto L_4C1F86;
L_4C1F86:
    (void)sub8(TL8((uint32_t)(esi + 0x618u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C1FC3;
    goto L_4C1F8F;
L_4C1F8F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    edi = (uint32_t)((uint32_t)(esi + 0xB0u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0x1Cu))), &f));
    if (!f.zf) goto L_4C1FAB;
    goto L_4C1FA0;
L_4C1FA0:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C1FC3;
    goto L_4C1FAB;
L_4C1FAB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1FB1u; SPILL(); f_48C6E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C1FC3;
    goto L_4C1FB5;
L_4C1FB5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1FBBu; SPILL(); f_48A2F0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C1FC3:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C1FCAu; SPILL(); f_4C1830(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C1FFC;
    goto L_4C1FCE;
L_4C1FCE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4C1FE2;
    goto L_4C1FD9;
L_4C1FD9:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_4C1FEE;
L_4C1FE2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
L_4C1FEE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C1FFCu; SPILL(); f_4E9C80(c); RELOAD();
L_4C1FFC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C2010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    esi = (uint32_t)((uint32_t)(edi + 0xB0u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_4C203E;
    goto L_4C202F;
L_4C202F:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C22A7;
    goto L_4C203E;
L_4C203E:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C22A7;
    goto L_4C204B;
L_4C204B:
    (void)sub32(TL32((uint32_t)(edi + 0x61Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C22A7;
    goto L_4C2058;
L_4C2058:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x548u)));
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C20B8;
    goto L_4C2063;
L_4C2063:
    esp -= 4; M32(esp) = 0x4C2068u; SPILL(); f_4C1740(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C20B8;
    goto L_4C206C;
L_4C206C:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2078u; SPILL(); f_48BF60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C208A;
    goto L_4C207C;
L_4C207C:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C208Au; SPILL(); f_48C0D0(c); RELOAD();
L_4C208A:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C20AA;
    goto L_4C2093;
L_4C2093:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C20A1u; SPILL(); f_48BBC0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C20AAu; SPILL(); f_4C28C0(c); RELOAD();
L_4C20AA:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C20B1u; SPILL(); f_4C2600(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C20B8:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C2273;
    goto L_4C20C1;
L_4C20C1:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C20C8u; SPILL(); f_4C2630(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54Cu)));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4C22A7;
    goto L_4C20E7;
L_4C20E7:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4C22B0u)); goto L_dispatch; }
L_4C20EE:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C20F5u; SPILL(); f_4BCCB0(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C20FCu; SPILL(); f_4C2600(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2103:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2109u; SPILL(); f_48B780(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2118u; SPILL(); f_48B830(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C22A7;
    goto L_4C2120;
L_4C2120:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C2127u; SPILL(); f_4C2600(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C212E:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C2135u; SPILL(); f_4BCB80(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C213Cu; SPILL(); f_4C2600(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2143:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C214Au; SPILL(); f_4C1740(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C2161;
    goto L_4C214E;
L_4C214E:
    { uint32_t v_ = 0x3B3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C215Au; SPILL(); f_4BC7B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2161:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_4C21C0;
    goto L_4C216A;
L_4C216A:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    esi = (uint32_t)((uint32_t)(int16_t)((uint16_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C218Cu; SPILL(); f_4E94F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)((uint32_t)(esp + 0xFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C21A2u; SPILL(); f_4E9420(c); RELOAD();
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x80u, &f);
    if (f.zf) goto L_4C21C0;
    goto L_4C21A9;
L_4C21A9:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    { uint32_t v_ = 0x3B4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C21B9u; SPILL(); f_4BC7B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C21C0:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C21C7u; SPILL(); f_4C2600(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x61Cu)));
    esp -= 4; M32(esp) = 0x4C21D2u; SPILL(); f_4BD670(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C21D9u; SPILL(); f_4C2600(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C21E0:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C21E7u; SPILL(); f_4C1740(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C21FE;
    goto L_4C21EB;
L_4C21EB:
    { uint32_t v_ = 0x3B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C21F7u; SPILL(); f_4BC7B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C21FE:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C220Au; SPILL(); f_48C040(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C2228;
    goto L_4C2215;
L_4C2215:
    esp -= 4; M32(esp) = 0x4C221Au; SPILL(); f_48C560(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C2221u; SPILL(); f_4C2600(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2228:
    esp -= 4; M32(esp) = 0x4C222Du; SPILL(); f_48BF60(c); RELOAD();
    ecx = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C2253;
    goto L_4C2233;
L_4C2233:
    esp -= 4; M32(esp) = 0x4C2238u; SPILL(); f_4C2600(c); RELOAD();
    TS32((uint32_t)(edi + 0x548u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(edi + 0x54Cu), (uint32_t)((uint32_t)0x5u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2253:
    esp -= 4; M32(esp) = 0x4C2258u; SPILL(); f_4C2600(c); RELOAD();
    TS32((uint32_t)(edi + 0x548u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(edi + 0x54Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2273:
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4C228C;
    goto L_4C2278;
L_4C2278:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x54Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C2285u; SPILL(); f_4C2370(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C228C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4C22A7;
    goto L_4C2290;
L_4C2290:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C2297u; SPILL(); f_4C1740(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C22A7u; SPILL(); f_4C1770(c); RELOAD();
L_4C22A7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C2010u: goto L_4C2010; case 0x4C202Fu: goto L_4C202F; case 0x4C203Eu: goto L_4C203E; case 0x4C204Bu: goto L_4C204B; case 0x4C2058u: goto L_4C2058; case 0x4C2063u: goto L_4C2063; case 0x4C206Cu: goto L_4C206C; case 0x4C207Cu: goto L_4C207C; case 0x4C208Au: goto L_4C208A; case 0x4C2093u: goto L_4C2093; case 0x4C20AAu: goto L_4C20AA; case 0x4C20B8u: goto L_4C20B8; case 0x4C20C1u: goto L_4C20C1; case 0x4C20E7u: goto L_4C20E7; case 0x4C20EEu: goto L_4C20EE; case 0x4C2103u: goto L_4C2103; case 0x4C2120u: goto L_4C2120; case 0x4C212Eu: goto L_4C212E; case 0x4C2143u: goto L_4C2143; case 0x4C214Eu: goto L_4C214E; case 0x4C2161u: goto L_4C2161; case 0x4C216Au: goto L_4C216A; case 0x4C21A9u: goto L_4C21A9; case 0x4C21C0u: goto L_4C21C0; case 0x4C21E0u: goto L_4C21E0; case 0x4C21EBu: goto L_4C21EB; case 0x4C21FEu: goto L_4C21FE; case 0x4C2215u: goto L_4C2215; case 0x4C2228u: goto L_4C2228; case 0x4C2233u: goto L_4C2233; case 0x4C2253u: goto L_4C2253; case 0x4C2273u: goto L_4C2273; case 0x4C2278u: goto L_4C2278; case 0x4C228Cu: goto L_4C228C; case 0x4C2290u: goto L_4C2290; case 0x4C22A7u: goto L_4C22A7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C22D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C22D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_4C2350;
    goto L_4C22E1;
L_4C22E1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0xB0u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_4C22FD;
    goto L_4C22F2;
L_4C22F2:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C2306;
    goto L_4C22FD;
L_4C22FD:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4C2346;
    goto L_4C2306;
L_4C2306:
    esp -= 4; M32(esp) = 0x4C230Bu; SPILL(); f_4C1830(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C2350;
    goto L_4C230F;
L_4C230F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4C2320;
    goto L_4C2317;
L_4C2317:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_4C2326;
L_4C2320:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
L_4C2326:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C232Fu; SPILL(); f_48B3C0(c); RELOAD();
L_4C232F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C2346:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C234Cu; SPILL(); f_48B310(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C232F;
    goto L_4C2350;
L_4C2350:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C2370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C238B;
    goto L_4C2382;
L_4C2382:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C238B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C23D1;
    goto L_4C2392;
L_4C2392:
    (void)sub32(TL32((uint32_t)(esi + 0x548u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C23AD;
    goto L_4C239B;
L_4C239B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54Cu)));
    TS32((uint32_t)(ecx + 0x2ECu), (uint32_t)(eax));
L_4C23AD:
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x548u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4C23C8u; SPILL(); f_4C24B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C23D1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xB0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C23DEu; SPILL(); f_48C0D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C23F9;
    goto L_4C23E8;
L_4C23E8:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C23F0u; SPILL(); f_48B9E0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C23F9u; SPILL(); f_4C28C0(c); RELOAD();
L_4C23F9:
    (void)sub32(TL32((uint32_t)(esi + 0x548u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C2414;
    goto L_4C2402;
L_4C2402:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54Cu)));
    TS32((uint32_t)(ecx + 0x2ECu), (uint32_t)(eax));
L_4C2414:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x548u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C2440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2440:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C244F;
    goto L_4C244C;
L_4C244C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_4C244F:
    eax = (uint32_t)(add32(eax, (uint32_t)0xB0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C245Au; SPILL(); f_48C560(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_4C2460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2460:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x548u)));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C2471;
    goto L_4C246B;
L_4C246B:
    eax = (uint32_t)((uint32_t)0x3B5u);
    esp += 4; SPILL(); return;
L_4C2471:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C2495;
    goto L_4C2476;
L_4C2476:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54Cu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_4C248F;
    goto L_4C2481;
L_4C2481:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4C2489;
    goto L_4C2486;
L_4C2486:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_4C2489:
    eax = (uint32_t)((uint32_t)0x3AFu);
    esp += 4; SPILL(); return;
L_4C248F:
    eax = (uint32_t)((uint32_t)0x3B2u);
    esp += 4; SPILL(); return;
L_4C2495:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    eax = (uint32_t)((uint32_t)0x215u);
    ecx = (uint32_t)((uint32_t)0x3AFu);
    if (f.zf) { eax = (uint32_t)(ecx); }
    esp += 4; SPILL(); return;
}

void f_4C24B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C24B0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4C24BAu; SPILL(); f_48ADC0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C24DB;
    goto L_4C24C6;
L_4C24C6:
    edx = (uint32_t)((uint32_t)(esi + 0xB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C24D2u; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C24DB;
    goto L_4C24D6;
L_4C24D6:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C2510;
    goto L_4C24DB;
L_4C24DB:
    (void)sub32(TL32((uint32_t)(esi + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C2510;
    goto L_4C24E4;
L_4C24E4:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x548u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C2500;
    goto L_4C24FB;
L_4C24FB:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if ((f.sf != f.of)) goto L_4C250A;
    goto L_4C2500;
L_4C2500:
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)((uint32_t)0x9u));
L_4C250A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2510:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C2520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2520:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4C252F;
    goto L_4C2529;
L_4C2529:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
L_4C252F:
    (void)sub32(TL32((uint32_t)(ecx + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C254D;
    goto L_4C2535;
L_4C2535:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C254D;
    goto L_4C253F;
L_4C253F:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    eax = (uint32_t)((uint32_t)0x9u);
    if ((!f.zf && f.sf == f.of)) goto L_4C2553;
    goto L_4C254D;
L_4C254D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54Cu)));
L_4C2553:
    esp += 4; SPILL(); return;
}

void f_4C2560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x3u, &f);
    if (f.zf) goto L_4C2592;
    goto L_4C256C;
L_4C256C:
    (void)sub32(TL32((uint32_t)(ecx + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C2585;
    goto L_4C2572;
L_4C2572:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C2585;
    goto L_4C257C;
L_4C257C:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C2592;
    goto L_4C2585;
L_4C2585:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x54Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C2592:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C25A6;
    goto L_4C2599;
L_4C2599:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = 0x4C25A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C25A6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C25B8;
    goto L_4C25AB;
L_4C25AB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = 0x4C25B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C25B8:
    (void)sub32(TL32((uint32_t)(ecx + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C25F9;
    goto L_4C25BE;
L_4C25BE:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C25F9;
    goto L_4C25C8;
L_4C25C8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x268u)));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C25F9;
    goto L_4C25D3;
L_4C25D3:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_4C25F9;
    goto L_4C25D8;
L_4C25D8:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (f.zf) goto L_4C25F9;
    goto L_4C25DD;
L_4C25DD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFBu));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x264u)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C25F8;
    goto L_4C25EE;
L_4C25EE:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C25F8;
    goto L_4C25F2;
L_4C25F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C25F8u; SPILL(); f_4C4520(c); RELOAD();
L_4C25F8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4C25F9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C2600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2600:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C261B;
    goto L_4C2609;
L_4C2609:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x61Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x54Cu)));
    TS32((uint32_t)(edx + 0x2ECu), (uint32_t)(eax));
L_4C261B:
    TS32((uint32_t)(ecx + 0x548u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x54Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp += 4; SPILL(); return;
}

void f_4C2630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2630:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C268B;
    goto L_4C263D;
L_4C263D:
    esi = (uint32_t)((uint32_t)(ecx + 0xB0u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C264Bu; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C268B;
    goto L_4C264F;
L_4C264F:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C268B;
    goto L_4C2654;
L_4C2654:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_4C2667;
    goto L_4C265C;
L_4C265C:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C268B;
    goto L_4C2667;
L_4C2667:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C266Fu; SPILL(); f_48A930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C267A;
    goto L_4C2673;
L_4C2673:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C267A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2687u; SPILL(); f_48BDD0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C268D;
    goto L_4C268B;
L_4C268B:
    eax = (uint32_t)(logic32(0, &f));
L_4C268D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C26A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C26A0:
    (void)sub32(TL32((uint32_t)(ecx + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C26BC;
    goto L_4C26A6;
L_4C26A6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C26BC;
    goto L_4C26B0;
L_4C26B0:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C26BC;
    goto L_4C26B9;
L_4C26B9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_4C26BC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_4C26C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C26C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0xCCu))), &f));
    if (f.zf) goto L_4C26D1;
    goto L_4C26CE;
L_4C26CE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_4C26D1:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_4C26E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C26E0:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp += 4; SPILL(); return;
}

void f_4C26F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C26F0:
    (void)sub32(TL32((uint32_t)(ecx + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C2709;
    goto L_4C26F6;
L_4C26F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C2709;
    goto L_4C2700;
L_4C2700:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C2715;
    goto L_4C2709;
L_4C2709:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C2715;
    goto L_4C2712;
L_4C2712:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_4C2715:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_4C2720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2720:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_4C2730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(0x5CB358u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4C278F;
    goto L_4C2756;
L_4C2756:
    { uint32_t v_ = 0x5CB358u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C2762u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB358u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2771u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C277D;
    goto L_4C2779;
L_4C2779:
    esi = (uint32_t)(ecx);
    goto L_4C2791;
L_4C277D:
    { uint32_t v_ = 0x5CB358u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C278Au; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    goto L_4C2791;
L_4C278F:
    esi = (uint32_t)(logic32(0, &f));
L_4C2791:
    (void)sub8(TL8((uint32_t)(0x5CB324u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4C27E2;
    goto L_4C27A9;
L_4C27A9:
    { uint32_t v_ = 0x5CB324u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C27B5u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CB324u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C27C4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C27D0;
    goto L_4C27CC;
L_4C27CC:
    edi = (uint32_t)(ecx);
    goto L_4C27E4;
L_4C27D0:
    { uint32_t v_ = 0x5CB324u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C27DDu; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    goto L_4C27E4;
L_4C27E2:
    edi = (uint32_t)(logic32(0, &f));
L_4C27E4:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4C284D;
    goto L_4C27F0;
L_4C27F0:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C284D;
    goto L_4C27FD;
L_4C27FD:
L_4C2800:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4C2815;
    goto L_4C2809;
L_4C2809:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C2800;
    goto L_4C2813;
L_4C2813:
    goto L_4C284D;
L_4C2815:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C284D;
    goto L_4C2819;
L_4C2819:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    esi = (uint32_t)(((uint16_t)ebx));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_4C284D;
    goto L_4C282E;
L_4C282E:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C283C;
    goto L_4C283A;
L_4C283A:
    esi = (uint32_t)(edx);
L_4C283C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C284Au; SPILL(); f_51A300(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4C284D:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4C28B1;
    goto L_4C2852;
L_4C2852:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C28B1;
    goto L_4C285F;
L_4C285F:
L_4C2860:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4C287C;
    goto L_4C2869;
L_4C2869:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C2860;
    goto L_4C2873;
L_4C2873:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C287C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C28B1;
    goto L_4C2880;
L_4C2880:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edx = (uint32_t)(((uint16_t)ebx));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_4C28B1;
    goto L_4C2895;
L_4C2895:
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C28A3;
    goto L_4C28A1;
L_4C28A1:
    edx = (uint32_t)(esi);
L_4C28A3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4C28B1u; SPILL(); f_51A300(c); RELOAD();
L_4C28B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C28C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C28C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(0x5CB398u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4C2943;
    goto L_4C28E0;
L_4C28E0:
    { uint32_t v_ = 0x5CB398u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C28ECu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB398u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C28FBu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C2907;
    goto L_4C2903;
L_4C2903:
    eax = (uint32_t)(ecx);
    goto L_4C2917;
L_4C2907:
    { uint32_t v_ = 0x5CB398u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C2914u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4C2917:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4C2943;
    goto L_4C291C;
L_4C291C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C2943;
    goto L_4C2929;
L_4C2929:
L_4C2930:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4C294A;
    goto L_4C2939;
L_4C2939:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C2930;
    goto L_4C2943;
L_4C2943:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C294A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C2943;
    goto L_4C294E;
L_4C294E:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    if (f.zf) goto L_4C299B;
    goto L_4C295B;
L_4C295B:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x20u), &f)));
    eax = (uint32_t)((uint32_t)0x2u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edi = (uint32_t)(eax);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C2976;
    goto L_4C2974;
L_4C2974:
    eax = (uint32_t)(esi);
L_4C2976:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xF2u)), &f);
    if (!f.zf) goto L_4C2988;
    goto L_4C297F;
L_4C297F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x20u), &f));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)edx)));
L_4C2988:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xBFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_51A300;
L_4C299B:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    edx = (uint32_t)((uint32_t)0x1u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    edi = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4C29B6;
    goto L_4C29B4;
L_4C29B4:
    edx = (uint32_t)(esi);
L_4C29B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_51A300;
L_51A300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F23Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE0u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_51A341;
    goto L_51A33C;
L_51A33C:
    eax = (uint32_t)((uint32_t)0x1u);
L_51A341:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_51AED4;
    goto L_51A34D;
L_51A34D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0xF2u)));
    TS16((uint32_t)(ebx + 0xEEu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xF0u)));
    TS16((uint32_t)(ebx + 0xF2u), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_51A39C;
    goto L_51A395;
L_51A395:
    TS16((uint32_t)(ebx + 0xF2u), (uint16_t)(((uint16_t)ecx)));
L_51A39C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    ecx = (uint32_t)(ebx);
    TS8((uint32_t)(ebx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xECu)) | (uint8_t)0x2u), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = 0x51A3BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51A3C3u; SPILL(); f_524B50(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xEEu)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_51A750;
    goto L_51A3E3;
L_51A3E3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(esi + 0xCCu));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51A3FEu; SPILL(); f_5156D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(esi + 0xC8u));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_51A462;
    goto L_51A416;
L_51A416:
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x7A703Cu);
    edi = (uint32_t)(logic32(0, &f));
L_51A420:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xF2u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    TS16((uint32_t)(edx + 0xB4u), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xFFFFFFECu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ecx + 0xFFFFFFF4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_51A420;
    goto L_51A456;
L_51A456:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_51A462:
    (void)sub16(((uint16_t)ebx), M16((uint32_t)(ebp + 0x8u)), &f);
    if ((!f.cf && !f.zf)) goto L_51A658;
    goto L_51A46C;
L_51A46C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x7A7044u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0x7A7042u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0x7A7040u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0x7A703Cu));
    eax = (uint32_t)((uint32_t)(eax + 0x7A7038u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_51A4A0:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ebx);
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ebx), (uint8_t)0x6u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_51A4E9;
    goto L_51A4D2;
L_51A4D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51A4E2u; SPILL(); f_5156D0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_51A648;
L_51A4E9:
    (void)sub32(eax, (uint32_t)0x3Fu, &f);
    if (!f.zf) goto L_51A540;
    goto L_51A4EE;
L_51A4EE:
    edx = (uint32_t)(TL8((uint32_t)(esi + edi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x1u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x2u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x3u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(edx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFB4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFB7u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x18u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFB7u)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFB6u)));
    M8((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFB5u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFB6u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFB5u)) = (uint8_t)(((uint8_t)ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
L_51A540:
    edx = (uint32_t)(edi);
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1Au, &f);
    if (!f.zf) goto L_51A570;
    goto L_51A54D;
L_51A54D:
    ecx = (uint32_t)(TL8((uint32_t)(esi + edx + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + edx + 0x2u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1Au));
    goto L_51A597;
L_51A570:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x46u, &f);
    if (!f.zf) goto L_51A5DC;
    goto L_51A576;
L_51A576:
    ecx = (uint32_t)(TL8((uint32_t)(esi + edx + 0x2u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + edx + 0x3u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x46u));
L_51A597:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x10u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4000u, &f));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)ecx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    goto L_51A648;
L_51A5DC:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_51A5F7;
    goto L_51A5E2;
L_51A5E2:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1Cu, &f);
    if (!f.zf) goto L_51A648;
    goto L_51A5E8;
L_51A5E8:
    ecx = (uint32_t)(TL8((uint32_t)(esi + edx)));
    eax = (uint32_t)(TL8((uint32_t)(esi + edx + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    goto L_51A605;
L_51A5F7:
    eax = (uint32_t)(TL8((uint32_t)(esi + edx + 0x2u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + edx + 0x3u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
L_51A605:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4000u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A624u; SPILL(); f_517A70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_51A648;
    goto L_51A62B;
L_51A62B:
    eax = (uint32_t)((uint32_t)0x7A7040u);
    edi = (uint32_t)((uint32_t)0x2u);
L_51A635:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (!f.zf) goto L_51A63D;
    goto L_51A63A;
L_51A63A:
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
L_51A63D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51A635;
    goto L_51A645;
L_51A645:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_51A648:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE0u)), ((uint16_t)eax), &f);
    if ((f.cf || f.zf)) goto L_51A4A0;
    goto L_51A658;
L_51A658:
    ebx = (uint32_t)(esi);
L_51A65A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_51A6AF;
    goto L_51A664;
L_51A664:
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x7A7042u, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
L_51A671:
    (void)sub16(TL16((uint32_t)(esi + 0xFFFFFFFEu)), (uint16_t)0x2u, &f);
    if (f.zf) goto L_51A6A7;
    goto L_51A678;
L_51A678:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    TS16((uint32_t)(ebx + 0xF2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF6u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C5C10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51A6A7;
    goto L_51A690;
L_51A690:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFAu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0xC0u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x104u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x51A6A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_51A6A7:
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51A671;
    goto L_51A6AF;
L_51A6AF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ebx + 0xF2u), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51A6E5;
    goto L_51A6C3;
L_51A6C3:
    (void)sub16(TL16((uint32_t)(ecx + 0xB4u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_51A6DB;
    goto L_51A6CD;
L_51A6CD:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0xF2u)));
    TS16((uint32_t)(ecx + 0xB4u), (uint16_t)(((uint16_t)eax)));
L_51A6DB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_51A6C3;
    goto L_51A6E5;
L_51A6E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xB8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_51AE9D;
    goto L_51A6F3;
L_51A6F3:
    ecx = (uint32_t)(TL16((uint32_t)(ebx + 0xEEu)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xF2u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(0x633ABCu));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[2].u[0];
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51AEAE;
    goto L_51A732;
L_51A732:
    c->xmm[1] = c->xmm[2];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51A73Cu; SPILL(); f_516EF0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_51A732;
    goto L_51A74B;
L_51A74B:
    goto L_51AEAE;
L_51A750:
    eax = (uint32_t)((uint32_t)(ebx + 0xCCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51A762u; SPILL(); f_5156D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xC8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51A7F2;
    goto L_51A77C;
L_51A77C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0x7A703Cu);
L_51A784:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB6u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_51A7AA;
    goto L_51A790;
L_51A790:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A79Fu; SPILL(); f_517A70(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xC8u));
    goto L_51A7EB;
L_51A7AA:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xF2u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    TS16((uint32_t)(esi + 0xB4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0x4u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xB6u)));
    TS16((uint32_t)(edi + 0x6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
L_51A7EB:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_51A784;
    goto L_51A7EF;
L_51A7EF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_51A7F2:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0x8u)), &f);
    if ((!f.cf && !f.zf)) goto L_51A65A;
    goto L_51A801;
L_51A801:
    eax = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x7A7044u));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0x7A7042u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0x7A7040u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0x7A703Cu));
    eax = (uint32_t)((uint32_t)(eax + 0x7A7038u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
L_51A840:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xC0u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ebx);
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ebx), (uint8_t)0x6u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_51A88C;
    goto L_51A875;
L_51A875:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51A885u; SPILL(); f_5156D0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_51AE88;
L_51A88C:
    (void)sub32(eax, (uint32_t)0x3Fu, &f);
    if (!f.zf) goto L_51A8E6;
    goto L_51A891;
L_51A891:
    edx = (uint32_t)(TL8((uint32_t)(esi + edi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x1u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x2u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x3u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFABu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x18u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFABu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFAAu)));
    M8((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA9u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)eax)), &f));
    M8((uint32_t)(ebp + 0xFFFFFFAAu)) = (uint8_t)(((uint8_t)eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFA9u)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
L_51A8E6:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), eax, &f));
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1Au, &f);
    if (!f.zf) goto L_51AB2E;
    goto L_51A8F3;
L_51A8F3:
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x1u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    ecx = (uint32_t)(TL8((uint32_t)(esi + edi + 0x2u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_51AAE7;
    goto L_51A923;
L_51A923:
    ecx = (uint32_t)((uint32_t)0x7A7042u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_51A930:
    (void)sub32(TL32((uint32_t)(ecx + 0x2u)), eax, &f);
    if (!f.zf) goto L_51AACD;
    goto L_51A939;
L_51A939:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx)), &f);
    if (f.cf) goto L_51AACD;
    goto L_51A947;
L_51A947:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)ecx)), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x3u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51A9B5;
    goto L_51A9A3;
L_51A9A3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_51A9A6:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), eax, &f);
    if (f.zf) goto L_51A9B7;
    goto L_51A9AB;
L_51A9AB:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_51A9A6;
    goto L_51A9B5;
L_51A9B5:
    esi = (uint32_t)(logic32(0, &f));
L_51A9B7:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
    edi = (uint32_t)((uint32_t)(ecx + 0x2u));
    if (f.zf) { edi = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_51AA16;
    goto L_51A9C8;
L_51A9C8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    esp -= 4; M32(esp) = 0x51A9D3u; SPILL(); f_437CB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A9E4u; SPILL(); f_518600(c); RELOAD();
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x4u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    if (!f.zf) goto L_51AA16;
    goto L_51A9F2;
L_51A9F2:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF7Cu)));
    memcpy(MEM + (uint32_t)(esi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF8Cu)));
    memcpy(MEM + (uint32_t)(esi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x1u), &f)));
L_51AA16:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_51AA7C;
    goto L_51AA1B;
L_51AA1B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esp -= 4; M32(esp) = 0x51AA26u; SPILL(); f_431AA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51AA55u; SPILL(); f_5175B0(c); RELOAD();
    edi = (uint32_t)(add32(edi, eax, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51AA68u; SPILL(); f_516DF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esp -= 4; M32(esp) = 0x51AA7Au; SPILL(); f_431CE0(c); RELOAD();
    goto L_51AA8E;
L_51AA7C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_51AA91;
    goto L_51AA87;
L_51AA87:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51AA8Eu; SPILL(); f_516EB0(c); RELOAD();
L_51AA8E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_51AA91:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    edi = (uint32_t)((uint32_t)(edi + 0x2u));
    if (f.zf) { edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u))); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_51AAC7;
    goto L_51AAA0;
L_51AAA0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51AABDu; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
L_51AAC7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_51AACD:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    if (!f.zf) goto L_51A930;
    goto L_51AADF;
L_51AADF:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (!f.zf) goto L_51AE85;
    goto L_51AAE7;
L_51AAE7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x10u, &f));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x1Au));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x10u, &f));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    TS32((uint32_t)(edx), (uint32_t)(eax));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    goto L_51AE85;
L_51AB2E:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x46u, &f);
    if (!f.zf) goto L_51ADE6;
    goto L_51AB38;
L_51AB38:
    ecx = (uint32_t)(TL8((uint32_t)(esi + edi + 0x2u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x3u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_51AD9A;
    goto L_51AB69;
L_51AB69:
    eax = (uint32_t)((uint32_t)0x7A7042u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
L_51AB74:
    (void)sub32(TL32((uint32_t)(eax + 0x2u)), ecx, &f);
    if (!f.zf) goto L_51AD80;
    goto L_51AB7D;
L_51AB7D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax)), &f);
    if (f.cf) goto L_51AD80;
    goto L_51AB8B;
L_51AB8B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(esi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + edi + 0x1u))) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)edx)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), (uint8_t)0x2u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x8u), &f)) << 8);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)ecx)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), (uint8_t)0x2u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)(eax >> 8))), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)edx), &f));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51AC40;
    goto L_51AC2E;
L_51AC2E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
L_51AC31:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ecx, &f);
    if (f.zf) goto L_51AC42;
    goto L_51AC36;
L_51AC36:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_51AC31;
    goto L_51AC40;
L_51AC40:
    esi = (uint32_t)(logic32(0, &f));
L_51AC42:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_51AC4F;
    goto L_51AC46;
L_51AC46:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_51AC65;
    goto L_51AC4A;
L_51AC4A:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_51AC68;
    goto L_51AC4F;
L_51AC4F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_51AC57:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_51AC57;
    goto L_51AC5E;
L_51AC5E:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edi = (uint32_t)(add32(edi, eax, &f));
L_51AC65:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
L_51AC68:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    if (f.zf) { eax = (uint32_t)(edi); }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_51ACC9;
    goto L_51AC76;
L_51AC76:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    esp -= 4; M32(esp) = 0x51AC81u; SPILL(); f_437CB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51AC95u; SPILL(); f_518600(c); RELOAD();
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x4u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    if (!f.zf) goto L_51ACCC;
    goto L_51ACA3;
L_51ACA3:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF7Cu)));
    memcpy(MEM + (uint32_t)(esi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF8Cu)));
    memcpy(MEM + (uint32_t)(esi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x1u), &f)));
    goto L_51ACCC;
L_51ACC9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_51ACCC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_51AD32;
    goto L_51ACD1;
L_51ACD1:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x51ACDCu; SPILL(); f_431AA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)((uint32_t)0x5C6368u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51AD0Bu; SPILL(); f_5175B0(c); RELOAD();
    edi = (uint32_t)(add32(edi, eax, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51AD1Eu; SPILL(); f_516DF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x51AD30u; SPILL(); f_431CE0(c); RELOAD();
    goto L_51AD44;
L_51AD32:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax)), &f);
    if (!f.zf) goto L_51AD44;
    goto L_51AD3D;
L_51AD3D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51AD44u; SPILL(); f_516EB0(c); RELOAD();
L_51AD44:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    edi = (uint32_t)((uint32_t)(edi + 0x2u));
    if (f.zf) { edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u))); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_51AD77;
    goto L_51AD53;
L_51AD53:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51AD70u; SPILL(); f_4FD5F0(c); RELOAD();
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
L_51AD77:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
L_51AD80:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    if (!f.zf) goto L_51AB74;
    goto L_51AD92;
L_51AD92:
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (!f.zf) goto L_51AE85;
    goto L_51AD9A;
L_51AD9A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x10u, &f));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x46u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x10u, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    goto L_51AE8B;
L_51ADE6:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x5u, &f);
    if (f.zf) goto L_51AE05;
    goto L_51ADEC;
L_51ADEC:
    (void)sub16(((uint16_t)ebx), (uint16_t)0x1Cu, &f);
    if (!f.zf) goto L_51AE85;
    goto L_51ADF6;
L_51ADF6:
    eax = (uint32_t)(TL8((uint32_t)(esi + edi)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + edi + 0x1u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    goto L_51AE13;
L_51AE05:
    ecx = (uint32_t)(TL8((uint32_t)(esi + edi + 0x2u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + edi + 0x3u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
L_51AE13:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(((uint16_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4000u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_51AE53;
    goto L_51AE32;
L_51AE32:
    ecx = (uint32_t)((uint32_t)0x7A7044u);
    ebx = (uint32_t)((uint32_t)0x1u);
L_51AE40:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(((uint8_t)eax));
    if (f.zf) { eax = (uint32_t)(ebx); }
    edx = (uint32_t)(sub32(edx, ebx, &f));
    if (!f.zf) goto L_51AE40;
    goto L_51AE4F;
L_51AE4F:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_51AE85;
    goto L_51AE53;
L_51AE53:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51AE5Cu; SPILL(); f_517A70(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_51AE85;
    goto L_51AE63;
L_51AE63:
    eax = (uint32_t)((uint32_t)0x7A7040u);
    ecx = (uint32_t)(edi);
L_51AE70:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (!f.zf) goto L_51AE7D;
    goto L_51AE75;
L_51AE75:
    edx = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
L_51AE7D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_51AE70;
    goto L_51AE85;
L_51AE85:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_51AE88:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_51AE8B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_51A840;
    goto L_51AE98;
L_51AE98:
    goto L_51A65A;
L_51AE9D:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xECu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_51AEAE;
    goto L_51AEA6;
L_51AEA6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    TS8((uint32_t)(ebx + 0xB8u), (uint8_t)(((uint8_t)eax)));
L_51AEAE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
L_51AED4:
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

void f_4C29D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C29D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x54u)), (uint32_t)0x0u, &f);
    TS8((uint32_t)(esi + 0x7Du), (uint8_t)((uint8_t)0x1u));
    if (f.zf) goto L_4C29E4;
    goto L_4C29DD;
L_4C29DD:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C29E4u; SPILL(); f_4C2730(c); RELOAD();
L_4C29E4:
    (void)sub8(TL8((uint32_t)(esi + 0x618u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C2A18;
    goto L_4C29ED;
L_4C29ED:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xB0u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_4C2A09;
    goto L_4C29FE;
L_4C29FE:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C2A18;
    goto L_4C2A09;
L_4C2A09:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C2A18;
    goto L_4C2A12;
L_4C2A12:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2A18u; SPILL(); f_48C790(c); RELOAD();
L_4C2A18:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C2A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2A20:
    (void)sub32(TL32((uint32_t)(ecx + 0x54u)), (uint32_t)0x0u, &f);
    TS8((uint32_t)(ecx + 0x7Du), (uint8_t)((uint8_t)0x0u));
    if (f.zf) goto L_4C2A31;
    goto L_4C2A2A;
L_4C2A2A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2A31u; SPILL(); f_4C2730(c); RELOAD();
L_4C2A31:
    esp += 4; SPILL(); return;
}

void f_4C2A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C2A40;
L_4BC1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x29Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC1DC;
    goto L_4BC1CB;
L_4BC1CB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    esp -= 4; M32(esp) = 0x4BC1D3u; SPILL(); f_440370(c); RELOAD();
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
L_4BC1DC:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edx + 0x2E1u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x144u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x4BC20Au; SPILL(); f_51CB20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BC21F;
    goto L_4BC20E;
L_4BC20E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC21Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC21F:
    esi = (uint32_t)(logic32(0, &f));
L_4BC221:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC245;
    goto L_4BC22F;
L_4BC22F:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC242u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC245:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC221;
    goto L_4BC24B;
L_4BC24B:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFCCu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC276u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC285u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC291;
    goto L_4BC28D;
L_4BC28D:
    esi = (uint32_t)(ecx);
    goto L_4BC2A1;
L_4BC291:
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC29Eu; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_4BC2A1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC2A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2AE;
L_4BC2AE:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2B4;
L_4BC2B4:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC2C9;
    goto L_4BC2BD;
L_4BC2BD:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC2B4;
    goto L_4BC2C7;
L_4BC2C7:
    goto L_4BC2E5;
L_4BC2C9:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC2E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC2E5:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x215u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC2F4u; SPILL(); f_4BC7B0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC300;
L_4BC300:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BC31E;
    goto L_4BC306;
L_4BC306:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC311;
L_4BC311:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC31A;
L_4BC31A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4BC320;
L_4BC31E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4BC320:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x18Cu)));
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC32D;
L_4BC32D:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), ((uint8_t)eax), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x360u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC347u; SPILL(); f_554210(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC34B;
L_4BC34B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC356u; SPILL(); f_554210(c); RELOAD();
L_4BC356:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC364;
L_4BC364:
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0x363u);
    eax = (uint32_t)((uint32_t)0x1C5u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC382u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC38C;
L_4BC38C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC3BDu; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC3C1;
L_4BC3C1:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633C58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x44u)) = c->xmm[1].u[0];
L_4BC3E4:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x5CB1E4u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x5CB1C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x5CB1D0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x5CB200u));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
L_4BC410:
    esi = (uint32_t)(TL32((uint32_t)(ebp + esi*4 + 0xFFFFFFECu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC422;
L_4BC422:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC42B;
L_4BC42B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC433u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC43Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC44A;
    goto L_4BC446;
L_4BC446:
    eax = (uint32_t)(ecx);
    goto L_4BC456;
L_4BC44A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC453u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC456:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC45F;
L_4BC45F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC470;
L_4BC470:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4BC488;
    goto L_4BC479;
L_4BC479:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BC470;
    goto L_4BC483;
L_4BC483:
    goto L_4BC595;
L_4BC488:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC490;
L_4BC490:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4A5u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC4B4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BC4D1;
    goto L_4BC4BC;
L_4BC4BC:
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4C9u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4D1;
L_4BC4D1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4DB;
L_4BC4DB:
L_4BC4E0:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4BC4F5;
    goto L_4BC4E9;
L_4BC4E9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4BC4E0;
    goto L_4BC4F3;
L_4BC4F3:
    goto L_4BC500;
L_4BC4F5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4F9;
L_4BC4F9:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4BC500:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4BC595;
    goto L_4BC50A;
L_4BC50A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC51Fu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC52Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC53A;
    goto L_4BC536;
L_4BC536:
    edi = (uint32_t)(ecx);
    goto L_4BC54A;
L_4BC53A:
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC547u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4BC54A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC551u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC556;
L_4BC556:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC55C;
L_4BC55C:
L_4BC560:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC575;
    goto L_4BC569;
L_4BC569:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC560;
    goto L_4BC573;
L_4BC573:
    goto L_4BC595;
L_4BC575:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC595u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC595:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4BC598:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4BC410;
    goto L_4BC5A8;
L_4BC5A8:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(TL32((uint32_t)(edx + 0x2E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC611;
    goto L_4BC5B4;
L_4BC5B4:
    esi = (uint32_t)(logic32(0, &f));
L_4BC5C0:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC5E4;
    goto L_4BC5CE;
L_4BC5CE:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC5E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC5E4:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC5C0;
    goto L_4BC5EA;
L_4BC5EA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2E4u)));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_4BC5FA;
    goto L_4BC5F5;
L_4BC5F5:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_4BC657;
    goto L_4BC5FA;
L_4BC5FA:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC604;
L_4BC604:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC60Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4BC657;
L_4BC611:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC617;
L_4BC617:
    esi = (uint32_t)(logic32(0, &f));
L_4BC620:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC651;
    goto L_4BC62E;
L_4BC62E:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC633;
L_4BC633:
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC638;
L_4BC638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BC63E;
L_4BC63C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4BC63E:
    TS8((uint32_t)(ebp + 0xFFFFFFE0u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC64Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC651:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC620;
    goto L_4BC657;
L_4BC657:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC669u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC678u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC684;
    goto L_4BC680;
L_4BC680:
    eax = (uint32_t)(ecx);
    goto L_4BC694;
L_4BC684:
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC691u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC694:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC699;
L_4BC699:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6A6;
L_4BC6A6:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC6BB;
    goto L_4BC6AF;
L_4BC6AF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC6A6;
    goto L_4BC6B9;
L_4BC6B9:
    goto L_4BC6F3;
L_4BC6BB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6BF;
L_4BC6BF:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    esi = (uint32_t)(((uint16_t)edi));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6D7;
L_4BC6D7:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BC6E5;
    goto L_4BC6E3;
L_4BC6E3:
    esi = (uint32_t)(edx);
L_4BC6E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4BC6F3u; SPILL(); f_51A300(c); RELOAD();
L_4BC6F3:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC705u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC714u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC720;
    goto L_4BC71C;
L_4BC71C:
    eax = (uint32_t)(ecx);
    goto L_4BC730;
L_4BC720:
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC72Du; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC730:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC735;
L_4BC735:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC742;
L_4BC742:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC768;
    goto L_4BC74B;
L_4BC74B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC742;
    goto L_4BC755;
L_4BC755:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC764u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC768:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC76C;
L_4BC76C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4BC78D;
    goto L_4BC78B;
L_4BC78B:
    eax = (uint32_t)(esi);
L_4BC78D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x40u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x4BC79Cu; SPILL(); f_51A300(c); RELOAD();
L_4BC79C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4BC7ABu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2A40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    esp -= 4; M32(esp) = 0x4C2A4Fu; SPILL(); f_4BDED0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C2AAD;
    goto L_4C2A53;
L_4C2A53:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)sub32(edx, (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C2A6E;
    goto L_4C2A5B;
L_4C2A5B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C2A6E;
    goto L_4C2A65;
L_4C2A65:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C2AAD;
    goto L_4C2A6E;
L_4C2A6E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x1B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C2AAF;
    goto L_4C2A7D;
L_4C2A7D:
    (void)sub32(TL32((uint32_t)(esi + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C2AAF;
    goto L_4C2A86;
L_4C2A86:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x4C2A8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C2AAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C2AAD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2AAF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xB0u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (!f.zf) goto L_4C2ACB;
    goto L_4C2AC0;
L_4C2AC0:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C2AAD;
    goto L_4C2ACB;
L_4C2ACB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    esp -= 4; M32(esp) = 0x4C2AD7u; SPILL(); f_48BF60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C2B07;
    goto L_4C2ADB;
L_4C2ADB:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C2AE2u; SPILL(); f_4C1740(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C2B07;
    goto L_4C2AE6;
L_4C2AE6:
    (void)sub32(TL32((uint32_t)(esi + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C2B07;
    goto L_4C2AEF;
L_4C2AEF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C2AF6u; SPILL(); f_4C24B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x64u)), &f);
    if (!f.zf) goto L_4C2AAD;
    goto L_4C2B05;
L_4C2B05:
    goto L_4C2B0E;
L_4C2B07:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C2B0Eu; SPILL(); f_4C2010(c); RELOAD();
L_4C2B0E:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4C2B1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_4BC1A0;
}

void f_4C2A87(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C2A87;
L_4BC1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x29Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC1DC;
    goto L_4BC1CB;
L_4BC1CB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    esp -= 4; M32(esp) = 0x4BC1D3u; SPILL(); f_440370(c); RELOAD();
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
L_4BC1DC:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edx + 0x2E1u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x144u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x4BC20Au; SPILL(); f_51CB20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BC21F;
    goto L_4BC20E;
L_4BC20E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC21Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC21F:
    esi = (uint32_t)(logic32(0, &f));
L_4BC221:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC245;
    goto L_4BC22F;
L_4BC22F:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC242u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC245:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC221;
    goto L_4BC24B;
L_4BC24B:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFCCu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC276u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC285u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC291;
    goto L_4BC28D;
L_4BC28D:
    esi = (uint32_t)(ecx);
    goto L_4BC2A1;
L_4BC291:
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC29Eu; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_4BC2A1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC2A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2AE;
L_4BC2AE:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2B4;
L_4BC2B4:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC2C9;
    goto L_4BC2BD;
L_4BC2BD:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC2B4;
    goto L_4BC2C7;
L_4BC2C7:
    goto L_4BC2E5;
L_4BC2C9:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC2E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC2E5:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x215u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC2F4u; SPILL(); f_4BC7B0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC300;
L_4BC300:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BC31E;
    goto L_4BC306;
L_4BC306:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC311;
L_4BC311:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC31A;
L_4BC31A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4BC320;
L_4BC31E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4BC320:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x18Cu)));
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC32D;
L_4BC32D:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), ((uint8_t)eax), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x360u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC347u; SPILL(); f_554210(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC34B;
L_4BC34B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC356u; SPILL(); f_554210(c); RELOAD();
L_4BC356:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC364;
L_4BC364:
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0x363u);
    eax = (uint32_t)((uint32_t)0x1C5u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC382u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC38C;
L_4BC38C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC3BDu; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC3C1;
L_4BC3C1:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633C58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x44u)) = c->xmm[1].u[0];
L_4BC3E4:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x5CB1E4u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x5CB1C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x5CB1D0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x5CB200u));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
L_4BC410:
    esi = (uint32_t)(TL32((uint32_t)(ebp + esi*4 + 0xFFFFFFECu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC422;
L_4BC422:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC42B;
L_4BC42B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC433u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC43Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC44A;
    goto L_4BC446;
L_4BC446:
    eax = (uint32_t)(ecx);
    goto L_4BC456;
L_4BC44A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC453u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC456:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC45F;
L_4BC45F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC470;
L_4BC470:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4BC488;
    goto L_4BC479;
L_4BC479:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BC470;
    goto L_4BC483;
L_4BC483:
    goto L_4BC595;
L_4BC488:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC490;
L_4BC490:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4A5u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC4B4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BC4D1;
    goto L_4BC4BC;
L_4BC4BC:
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4C9u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4D1;
L_4BC4D1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4DB;
L_4BC4DB:
L_4BC4E0:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4BC4F5;
    goto L_4BC4E9;
L_4BC4E9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4BC4E0;
    goto L_4BC4F3;
L_4BC4F3:
    goto L_4BC500;
L_4BC4F5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4F9;
L_4BC4F9:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4BC500:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4BC595;
    goto L_4BC50A;
L_4BC50A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC51Fu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC52Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC53A;
    goto L_4BC536;
L_4BC536:
    edi = (uint32_t)(ecx);
    goto L_4BC54A;
L_4BC53A:
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC547u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4BC54A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC551u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC556;
L_4BC556:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC55C;
L_4BC55C:
L_4BC560:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC575;
    goto L_4BC569;
L_4BC569:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC560;
    goto L_4BC573;
L_4BC573:
    goto L_4BC595;
L_4BC575:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC595u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC595:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4BC598:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4BC410;
    goto L_4BC5A8;
L_4BC5A8:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(TL32((uint32_t)(edx + 0x2E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC611;
    goto L_4BC5B4;
L_4BC5B4:
    esi = (uint32_t)(logic32(0, &f));
L_4BC5C0:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC5E4;
    goto L_4BC5CE;
L_4BC5CE:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC5E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC5E4:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC5C0;
    goto L_4BC5EA;
L_4BC5EA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2E4u)));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_4BC5FA;
    goto L_4BC5F5;
L_4BC5F5:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_4BC657;
    goto L_4BC5FA;
L_4BC5FA:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC604;
L_4BC604:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC60Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4BC657;
L_4BC611:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC617;
L_4BC617:
    esi = (uint32_t)(logic32(0, &f));
L_4BC620:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC651;
    goto L_4BC62E;
L_4BC62E:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC633;
L_4BC633:
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC638;
L_4BC638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BC63E;
L_4BC63C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4BC63E:
    TS8((uint32_t)(ebp + 0xFFFFFFE0u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC64Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC651:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC620;
    goto L_4BC657;
L_4BC657:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC669u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC678u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC684;
    goto L_4BC680;
L_4BC680:
    eax = (uint32_t)(ecx);
    goto L_4BC694;
L_4BC684:
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC691u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC694:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC699;
L_4BC699:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6A6;
L_4BC6A6:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC6BB;
    goto L_4BC6AF;
L_4BC6AF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC6A6;
    goto L_4BC6B9;
L_4BC6B9:
    goto L_4BC6F3;
L_4BC6BB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6BF;
L_4BC6BF:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    esi = (uint32_t)(((uint16_t)edi));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6D7;
L_4BC6D7:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BC6E5;
    goto L_4BC6E3;
L_4BC6E3:
    esi = (uint32_t)(edx);
L_4BC6E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4BC6F3u; SPILL(); f_51A300(c); RELOAD();
L_4BC6F3:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC705u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC714u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC720;
    goto L_4BC71C;
L_4BC71C:
    eax = (uint32_t)(ecx);
    goto L_4BC730;
L_4BC720:
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC72Du; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC730:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC735;
L_4BC735:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC742;
L_4BC742:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC768;
    goto L_4BC74B;
L_4BC74B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC742;
    goto L_4BC755;
L_4BC755:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC764u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC768:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC76C;
L_4BC76C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4BC78D;
    goto L_4BC78B;
L_4BC78B:
    eax = (uint32_t)(esi);
L_4BC78D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x40u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x4BC79Cu; SPILL(); f_51A300(c); RELOAD();
L_4BC79C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4BC7ABu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2A87:
    TS32((uint32_t)(edx + 0xFFFFFFFFu), (uint32_t)(add32(TL32((uint32_t)(edx + 0xFFFFFFFFu)), edx, &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x61C86u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0x61C86u)) ^ ((uint8_t)ecx)), &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)eax), &f)) << 8);
    eax = (uint32_t)(inc32(eax, &f));
    TS8((uint32_t)(ecx), (uint8_t)(sbb8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx + 0x61C86u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x61C86u)), ((uint8_t)ecx), &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ebx >> 8)), &f)) << 8);
    if ((f.cf || f.zf)) goto L_4C2AD6;
    goto L_4C2AA2;
L_4C2AA2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C2AAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C2AAD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2AD6:
    TS32((uint32_t)(eax + eax*8 + 0xCE8B2C74u), (uint32_t)(inc32(TL32((uint32_t)(eax + eax*8 + 0xCE8B2C74u)), &f)));
    esp -= 4; M32(esp) = 0x4C2AE2u; SPILL(); f_4C1740(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C2B07;
    goto L_4C2AE6;
L_4C2AE6:
    (void)sub32(TL32((uint32_t)(esi + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C2B07;
    goto L_4C2AEF;
L_4C2AEF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C2AF6u; SPILL(); f_4C24B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x64u)), &f);
    if (!f.zf) goto L_4C2AAD;
    goto L_4C2B05;
L_4C2B05:
    goto L_4C2B0E;
L_4C2B07:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C2B0Eu; SPILL(); f_4C2010(c); RELOAD();
L_4C2B0E:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4C2B1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_4BC1A0;
}

void f_4C2B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4C2B30;
L_4BC1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    edx = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x29Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC1DC;
    goto L_4BC1CB;
L_4BC1CB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    esp -= 4; M32(esp) = 0x4BC1D3u; SPILL(); f_440370(c); RELOAD();
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
L_4BC1DC:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edx + 0x2E1u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(((uint16_t)ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x144u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x4BC20Au; SPILL(); f_51CB20(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4BC21F;
    goto L_4BC20E;
L_4BC20E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC21Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC21F:
    esi = (uint32_t)(logic32(0, &f));
L_4BC221:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC245;
    goto L_4BC22F;
L_4BC22F:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC242u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC245:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC221;
    goto L_4BC24B;
L_4BC24B:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFCCu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC276u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC285u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC291;
    goto L_4BC28D;
L_4BC28D:
    esi = (uint32_t)(ecx);
    goto L_4BC2A1;
L_4BC291:
    { uint32_t v_ = 0x5CB1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC29Eu; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_4BC2A1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC2A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2AE;
L_4BC2AE:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC2E5;
    goto L_4BC2B4;
L_4BC2B4:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC2C9;
    goto L_4BC2BD;
L_4BC2BD:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC2B4;
    goto L_4BC2C7;
L_4BC2C7:
    goto L_4BC2E5;
L_4BC2C9:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC2E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC2E5:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x215u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC2F4u; SPILL(); f_4BC7B0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC300;
L_4BC300:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4BC31E;
    goto L_4BC306;
L_4BC306:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC311;
L_4BC311:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC31E;
    goto L_4BC31A;
L_4BC31A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4BC320;
L_4BC31E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4BC320:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x18Cu)));
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC32D;
L_4BC32D:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), ((uint8_t)eax), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x360u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC347u; SPILL(); f_554210(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4BC356;
    goto L_4BC34B;
L_4BC34B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC356u; SPILL(); f_554210(c); RELOAD();
L_4BC356:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x194u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC364;
L_4BC364:
    (void)sub8(TL8((uint32_t)(edi + 0x2E1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)0x363u);
    eax = (uint32_t)((uint32_t)0x1C5u);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC382u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC38C;
L_4BC38C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x3F800000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x3F800000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC3BDu; SPILL(); f_4FA670(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4BC3E4;
    goto L_4BC3C1;
L_4BC3C1:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].u[0] = M32((uint32_t)(0x633C58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(0x633ABCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x44u)) = c->xmm[1].u[0];
L_4BC3E4:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x5CB1E4u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x5CB1C8u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x5CB1D0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0x5CB200u));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
L_4BC410:
    esi = (uint32_t)(TL32((uint32_t)(ebp + esi*4 + 0xFFFFFFECu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC422;
L_4BC422:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC598;
    goto L_4BC42B;
L_4BC42B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC433u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC43Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC44A;
    goto L_4BC446;
L_4BC446:
    eax = (uint32_t)(ecx);
    goto L_4BC456;
L_4BC44A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC453u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC456:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC45F;
L_4BC45F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC470;
L_4BC470:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4BC488;
    goto L_4BC479;
L_4BC479:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4BC470;
    goto L_4BC483;
L_4BC483:
    goto L_4BC595;
L_4BC488:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC490;
L_4BC490:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4A5u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC4B4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4BC4D1;
    goto L_4BC4BC;
L_4BC4BC:
    { uint32_t v_ = 0x5CAEC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC4C9u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4D1;
L_4BC4D1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4DB;
L_4BC4DB:
L_4BC4E0:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_4BC4F5;
    goto L_4BC4E9;
L_4BC4E9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4BC4E0;
    goto L_4BC4F3;
L_4BC4F3:
    goto L_4BC500;
L_4BC4F5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4BC500;
    goto L_4BC4F9;
L_4BC4F9:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4BC500:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4BC595;
    goto L_4BC50A;
L_4BC50A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC51Fu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC52Eu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC53A;
    goto L_4BC536;
L_4BC536:
    edi = (uint32_t)(ecx);
    goto L_4BC54A;
L_4BC53A:
    { uint32_t v_ = 0x5CB208u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4BC547u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4BC54A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4BC551u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC556;
L_4BC556:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC595;
    goto L_4BC55C;
L_4BC55C:
L_4BC560:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC575;
    goto L_4BC569;
L_4BC569:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC560;
    goto L_4BC573;
L_4BC573:
    goto L_4BC595;
L_4BC575:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4BC595u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4BC595:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4BC598:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4BC410;
    goto L_4BC5A8;
L_4BC5A8:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(TL32((uint32_t)(edx + 0x2E4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4BC611;
    goto L_4BC5B4;
L_4BC5B4:
    esi = (uint32_t)(logic32(0, &f));
L_4BC5C0:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC5E4;
    goto L_4BC5CE;
L_4BC5CE:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.cf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC5E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC5E4:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC5C0;
    goto L_4BC5EA;
L_4BC5EA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2E4u)));
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_4BC5FA;
    goto L_4BC5F5;
L_4BC5F5:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_4BC657;
    goto L_4BC5FA;
L_4BC5FA:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC604;
L_4BC604:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC60Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4BC657;
L_4BC611:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4BC657;
    goto L_4BC617;
L_4BC617:
    esi = (uint32_t)(logic32(0, &f));
L_4BC620:
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x184u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC651;
    goto L_4BC62E;
L_4BC62E:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC633;
L_4BC633:
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if (f.zf) goto L_4BC63C;
    goto L_4BC638;
L_4BC638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4BC63E;
L_4BC63C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4BC63E:
    TS8((uint32_t)(ebp + 0xFFFFFFE0u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ (uint8_t)0x1u), &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4BC64Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_4BC651:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (f.cf) goto L_4BC620;
    goto L_4BC657;
L_4BC657:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC669u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC678u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC684;
    goto L_4BC680;
L_4BC680:
    eax = (uint32_t)(ecx);
    goto L_4BC694;
L_4BC684:
    { uint32_t v_ = 0x5CB1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC691u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC694:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC699;
L_4BC699:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6A6;
L_4BC6A6:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC6BB;
    goto L_4BC6AF;
L_4BC6AF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC6A6;
    goto L_4BC6B9;
L_4BC6B9:
    goto L_4BC6F3;
L_4BC6BB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6BF;
L_4BC6BF:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    esi = (uint32_t)(((uint16_t)edi));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4BC6F3;
    goto L_4BC6D7;
L_4BC6D7:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4BC6E5;
    goto L_4BC6E3;
L_4BC6E3:
    esi = (uint32_t)(edx);
L_4BC6E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x4BC6F3u; SPILL(); f_51A300(c); RELOAD();
L_4BC6F3:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC705u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4BC714u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4BC720;
    goto L_4BC71C;
L_4BC71C:
    eax = (uint32_t)(ecx);
    goto L_4BC730;
L_4BC720:
    { uint32_t v_ = 0x5CB1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4BC72Du; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4BC730:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC735;
L_4BC735:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC742;
L_4BC742:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4BC768;
    goto L_4BC74B;
L_4BC74B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4BC742;
    goto L_4BC755;
L_4BC755:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4BC764u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4BC768:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4BC79C;
    goto L_4BC76C;
L_4BC76C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xDFu), &f)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_4BC78D;
    goto L_4BC78B;
L_4BC78B:
    eax = (uint32_t)(esi);
L_4BC78D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | (uint8_t)0x40u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x4BC79Cu; SPILL(); f_51A300(c); RELOAD();
L_4BC79C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4BC7ABu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C2B30:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C2B9C;
    goto L_4C2B39;
L_4C2B39:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    (void)sub32(edx, (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C2B54;
    goto L_4C2B41;
L_4C2B41:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C2B54;
    goto L_4C2B4B;
L_4C2B4B:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C2B9C;
    goto L_4C2B54;
L_4C2B54:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x61Cu)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_4C2B9B;
    goto L_4C2B63;
L_4C2B63:
    TS32((uint32_t)(ecx + 0x548u), (uint32_t)((uint32_t)0x2u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2ECu)));
    TS32((uint32_t)(ecx + 0x54Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C2B82;
    goto L_4C2B7D;
L_4C2B7D:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_4C2B8C;
    goto L_4C2B82;
L_4C2B82:
    TS32((uint32_t)(ecx + 0x54Cu), (uint32_t)((uint32_t)0x0u));
L_4C2B8C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4C2B93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_4BC1A0;
L_4C2B9B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4C2B9C:
    esp += 4; SPILL(); return;
}

void f_4C2BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2BA0:
    (void)sub32(TL32((uint32_t)(ecx + 0x548u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C2BCE;
    goto L_4C2BA9;
L_4C2BA9:
    (void)sub32(TL32((uint32_t)(ecx + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C2BC2;
    goto L_4C2BAF;
L_4C2BAF:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x61Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C2BC2;
    goto L_4C2BB9;
L_4C2BB9:
    (void)sub32(TL32((uint32_t)(eax + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C2BCE;
    goto L_4C2BC2;
L_4C2BC2:
    eax = (uint32_t)((uint32_t)(ecx + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2BCEu; SPILL(); f_48A3F0(c); RELOAD();
L_4C2BCE:
    esp += 4; SPILL(); return;
}

void f_4C2BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C2C18;
    goto L_4C2BDC;
L_4C2BDC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C2C18;
    goto L_4C2BE6;
L_4C2BE6:
    (void)sub32(TL32((uint32_t)(ecx + 0x268u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C2C18;
    goto L_4C2BEF;
L_4C2BEF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C2C03;
    goto L_4C2BF7;
L_4C2BF7:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2BFEu; SPILL(); f_4C4520(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C2C03:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4C2D53;
    goto L_4C2C0C;
L_4C2C0C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2C13u; SPILL(); f_4C4520(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C2C18:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x548u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C2D53;
    goto L_4C2C26;
L_4C2C26:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xAu);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4C2C4B;
    goto L_4C2C31;
L_4C2C31:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C2C3B;
    goto L_4C2C36;
L_4C2C36:
    edi = (uint32_t)((uint32_t)(eax + 0x3u));
    goto L_4C2C46;
L_4C2C3B:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    ecx = (uint32_t)((uint32_t)0x21u);
    if (f.zf) { edi = (uint32_t)(ecx); }
L_4C2C46:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C2C91;
    goto L_4C2C4B;
L_4C2C4B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4C2D1B;
    goto L_4C2C57;
L_4C2C57:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_4C2D31;
    goto L_4C2C60;
L_4C2C60:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C2C7C;
    goto L_4C2C64;
L_4C2C64:
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x54Cu)), (uint32_t)0xFFFFFFFEu, &f)));
    if (!f.sf) goto L_4C2D37;
    goto L_4C2C71;
L_4C2C71:
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x54Cu)), edi, &f)));
    goto L_4C2D37;
L_4C2C7C:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C2D37;
    goto L_4C2C85;
L_4C2C85:
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x54Cu)), (uint32_t)0x2u, &f)));
    goto L_4C2D37;
L_4C2C91:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4C2D14;
    goto L_4C2C96;
L_4C2C96:
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C2CC1;
    goto L_4C2CA3;
L_4C2CA3:
    eax = (uint32_t)((uint32_t)(esi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2CAFu; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C2CC1;
    goto L_4C2CB3;
L_4C2CB3:
    (void)sub32(TL32((uint32_t)(eax + 0xB8u)), ebx, &f);
    ecx = (uint32_t)((uint32_t)0x1u);
    if (f.zf) { ebx = (uint32_t)(ecx); }
L_4C2CC1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C2CE2;
    goto L_4C2CC9;
L_4C2CC9:
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x54Cu)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x54Cu)), ebx, &f);
    if ((f.sf == f.of)) goto L_4C2CED;
    goto L_4C2CD7;
L_4C2CD7:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(eax));
    goto L_4C2CED;
L_4C2CE2:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4C2CED;
    goto L_4C2CE7;
L_4C2CE7:
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x54Cu)), &f)));
L_4C2CED:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54Cu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) { edx = (uint32_t)(ebx); }
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4C2D0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C2D14:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C2D2C;
    goto L_4C2D1B;
L_4C2D1B:
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x54Cu)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.sf) goto L_4C2D37;
    goto L_4C2D24;
L_4C2D24:
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x54Cu)), edi, &f)));
    goto L_4C2D37;
L_4C2D2C:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C2D37;
    goto L_4C2D31;
L_4C2D31:
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x54Cu)), &f)));
L_4C2D37:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54Cu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x61Cu)));
    TS32((uint32_t)(esi + 0x54Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4C2D52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4C2D53:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C2D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4C2D77;
    goto L_4C2D72;
L_4C2D72:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_4C2D7E;
L_4C2D77:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4C2D7E;
    goto L_4C2D7C;
L_4C2D7C:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_4C2D7E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4C2D8B;
    goto L_4C2D86;
L_4C2D86:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_4C2D96;
L_4C2D8B:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4C2D94;
    goto L_4C2D90;
L_4C2D90:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_4C2D96;
L_4C2D94:
    eax = (uint32_t)(ebx);
L_4C2D96:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_4C2DBD;
    goto L_4C2D9A;
L_4C2D9A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C2DAD;
    goto L_4C2DA1;
L_4C2DA1:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C2DAD;
    goto L_4C2DA6;
L_4C2DA6:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C2DA6;
    goto L_4C2DAD;
L_4C2DAD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2DB3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C2DBCu; SPILL(); f_426220(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4C2DBD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C2DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599C69u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4C2E0A;
    goto L_4C2E05;
L_4C2E05:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4C2E11;
L_4C2E0A:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4C2E11;
    goto L_4C2E0F;
L_4C2E0F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_4C2E11:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x14u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C2E32;
    goto L_4C2E1F;
L_4C2E1F:
    (void)sub32(edx, (uint32_t)0x14u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    if ((f.zf || f.sf != f.of)) { eax = (uint32_t)(esi); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_4C2E39;
L_4C2E32:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x5C5F9Bu);
L_4C2E39:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x4C2E43u; SPILL(); f_431860(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4C2E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599CA7u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x4C2EA1u; SPILL(); f_552FE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB410u));
    TS32((uint32_t)(esi + 0x20Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x210u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x214u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_4C2EF0;
    goto L_4C2ED3;
L_4C2ED3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4C2EDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4C2EE6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C2EEDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C2EF0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C2EFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2F02u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C2F09u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C2F16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C2F2A;
    goto L_4C2F21;
L_4C2F21:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C2F28u; SPILL(); f_43F920(c); RELOAD();
    goto L_4C2F2C;
L_4C2F2A:
    eax = (uint32_t)(logic32(0, &f));
L_4C2F2C:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    TS32((uint32_t)(esi + 0x20Cu), (uint32_t)(eax));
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

void f_4C2F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C2F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599CE0u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB410u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C2FA3;
    goto L_4C2F91;
L_4C2F91:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C2F98u; SPILL(); f_43FA20(c); RELOAD();
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2FA0u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C2FA3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C2FB1u; SPILL(); f_551140(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4C2FC5;
    goto L_4C2FB7;
L_4C2FB7:
    { uint32_t v_ = 0x218u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C2FC2u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C2FC5:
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

void f_4C3060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C3060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1D4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C308C;
    goto L_4C3078;
L_4C3078:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C308C;
    goto L_4C3082;
L_4C3082:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4C3085u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C3093;
    goto L_4C308C;
L_4C308C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C3093u; SPILL(); f_552D10(c); RELOAD();
L_4C3093:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C30AD;
    goto L_4C309D;
L_4C309D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C30AD;
    goto L_4C30A7;
L_4C30A7:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C30AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C30AD:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C30B9u; SPILL(); f_553910(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C30C5u; SPILL(); f_5539E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C31B1;
    goto L_4C30D3;
L_4C30D3:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x210u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(esi + 0x210u)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(edi + 0x3Cu)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C3126;
    goto L_4C30EE;
L_4C30EE:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C30F8u; SPILL(); f_43FC60(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(edi + 0x38u)) = c->xmm[0].u[0];
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x3Cu)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C3126;
    goto L_4C3113;
L_4C3113:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C3126;
    goto L_4C3117;
L_4C3117:
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x24u)), &f);
    if (f.zf) goto L_4C3126;
    goto L_4C311C;
L_4C311C:
    TS32((uint32_t)(esi + 0x210u), (uint32_t)((uint32_t)0x0u));
L_4C3126:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x210u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633A90u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4C313D;
    goto L_4C3137;
L_4C3137:
    (void)sub32(TL32((uint32_t)(edi + 0x3Cu)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C3195;
    goto L_4C313D;
L_4C313D:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x633B88u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4C31B1;
    goto L_4C3146;
L_4C3146:
    (void)sub32(TL32((uint32_t)(edi + 0x3Cu)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_4C31B1;
    goto L_4C314C;
L_4C314C:
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C315A;
    goto L_4C3155;
L_4C3155:
    esp -= 4; M32(esp) = 0x4C315Au; SPILL(); f_4880B0(c); RELOAD();
L_4C315A:
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x0u));
    (void)sub16(TL16((uint32_t)(esi + 0x1DAu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_4C3195;
    goto L_4C3179;
L_4C3179:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C3195;
    goto L_4C3183;
L_4C3183:
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C318Cu; SPILL(); f_52DB50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C3195:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C31B1;
    goto L_4C319F;
L_4C319F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x7u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C31AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C31B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C31C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C31C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    TS32((uint32_t)(esi + 0x210u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edx + 0x2Du), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x3Cu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    TS8((uint32_t)(eax + 0x34u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(ecx + 0x2Fu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    esp -= 4; M32(esp) = 0x4C3221u; SPILL(); f_43FB50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C3249;
    goto L_4C3225;
L_4C3225:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C3241;
    goto L_4C322F;
L_4C322F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x7u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C323Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C3241:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4C3249:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4C3260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C3260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599D30u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C329Au; SPILL(); f_5555F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0C28u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1324u, &f));
    { uint32_t v_ = 0x5CB444u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CB458u));
    TS8((uint32_t)(edi + 0x64u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x4C32D9u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C3301u; SPILL(); f_5558F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C3316;
    goto L_4C330B;
L_4C330B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C3313u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C3316:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    TS16((uint32_t)(edi + 0x2Eu), (uint16_t)((uint16_t)0x101u));
    if (!f.zf) { edx = (uint32_t)(ecx); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C334Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4C3360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C3360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x598CF0u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x4C3395u; SPILL(); f_555840(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4C33A6;
    goto L_4C339B;
L_4C339B:
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C33A3u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C33A6:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C33C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C33C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8F4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x8F0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4C33EAu; SPILL(); f_442B10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C3599;
    goto L_4C33F5;
L_4C33F5:
    (void)sub32(ecx, (uint32_t)0x28u, &f);
    if ((f.sf == f.of)) goto L_4C3599;
    goto L_4C33FE;
L_4C33FE:
    eax = (uint32_t)((uint32_t)(ecx*8));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    (void)sub32(TL32((uint32_t)(ecx + eax*8)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ecx + eax*8));
    if ((f.sf != f.of)) goto L_4C3599;
    goto L_4C3418;
L_4C3418:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x30u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x4C344Fu; SPILL(); f_4604B0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(esp + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[2].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esp + 0x8u));
    M32((uint32_t)(esp + 0x10u)) = c->xmm[4].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebp + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[6].u[0];
    M32((uint32_t)(esp + 0x18u)) = c->xmm[1].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(esp + 0xCu)) = c->xmm[5].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(esp + 0x8u)) = c->xmm[1].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[2] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[2].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C3566;
    goto L_4C34EA;
L_4C34EA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xB8u)));
    M32((uint32_t)(eax + 0x44u)) = c->xmm[2].u[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_4C3503;
    goto L_4C34FA;
L_4C34FA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(((uint8_t)ecx)));
L_4C3503:
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x4u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xB8u)));
    M32((uint32_t)(eax + 0x48u)) = c->xmm[1].u[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_4C3526;
    goto L_4C351D;
L_4C351D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(((uint8_t)ecx)));
L_4C3526:
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(0x633A18u));
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x4u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(0x633C34u));
    c->xmm[1] = c->xmm[6];
    esp -= 4; M32(esp) = 0x4C3548u; SPILL(); f_4382C0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A18u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C34u));
    esp -= 4; M32(esp) = 0x4C3566u; SPILL(); f_438310(c); RELOAD();
L_4C3566:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8F0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C3593u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4C3599:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8F4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C35AAu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4C35B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C35B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x64u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C35F3;
    goto L_4C35B9;
L_4C35B9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C35CA;
    goto L_4C35C0;
L_4C35C0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C35CAu; SPILL(); f_43B860(c); RELOAD();
L_4C35CA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C35F3;
    goto L_4C35D1;
L_4C35D1:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C35E6;
    goto L_4C35E4;
L_4C35E4:
    eax = (uint32_t)(edx);
L_4C35E6:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C35F3u; SPILL(); f_51A300(c); RELOAD();
L_4C35F3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C3600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C3600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x64u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C367D;
    goto L_4C360D;
L_4C360D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C3654;
    goto L_4C3614;
L_4C3614:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x21CCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C3626u; SPILL(); f_462940(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C3654;
    goto L_4C362A;
L_4C362A:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C3654;
    goto L_4C3631;
L_4C3631:
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_4C364D;
    goto L_4C3644;
L_4C3644:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(ecx + 0x1Cu)), ((uint16_t)edx), &f)));
L_4C364D:
    TS32((uint32_t)(eax + 0x78u), (uint32_t)((uint32_t)0x0u));
L_4C3654:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C367D;
    goto L_4C365B;
L_4C365B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C3670;
    goto L_4C366E;
L_4C366E:
    eax = (uint32_t)(edx);
L_4C3670:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C367Du; SPILL(); f_51A300(c); RELOAD();
L_4C367D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C3690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C3690:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C36A4;
    goto L_4C369C;
L_4C369C:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C36A4u; SPILL(); f_43B790(c); RELOAD();
L_4C36A4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    TS8((uint32_t)(esi + 0x64u), (uint8_t)(((uint8_t)eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C36D6;
    goto L_4C36AE;
L_4C36AE:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C36D6;
    goto L_4C36B2;
L_4C36B2:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C36C7;
    goto L_4C36C5;
L_4C36C5:
    eax = (uint32_t)(edx);
L_4C36C7:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C36D4u; SPILL(); f_51A300(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C36D6:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x34u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x4C3690u: goto L_4C3690; case 0x4C369Cu: goto L_4C369C; case 0x4C36A4u: goto L_4C36A4; case 0x4C36AEu: goto L_4C36AE; case 0x4C36B2u: goto L_4C36B2; case 0x4C36C5u: goto L_4C36C5; case 0x4C36C7u: goto L_4C36C7; case 0x4C36D6u: goto L_4C36D6; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C36E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C36E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 24; SPILL(); return;
}

void f_4C36F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C36F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x598C50u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x4C371Eu; SPILL(); f_552FE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(esi + 0x210u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB150u));
    TS32((uint32_t)(esi + 0x20Cu), (uint32_t)((uint32_t)0x1u));
    TS16((uint32_t)(esi + 0x1DEu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB4A0u));
    TS16((uint32_t)(esi + 0x214u), (uint16_t)((uint16_t)0x0u));
    TS32((uint32_t)(esi + 0x218u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x21Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x220u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x224u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x228u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x22Cu), (uint32_t)((uint32_t)0x3Fu));
    TS32((uint32_t)(esi + 0x230u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x234u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x238u), (uint16_t)((uint16_t)0x0u));
    TS32((uint32_t)(esi + 0x23Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x240u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x244u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(esi + 0x248u), (uint16_t)((uint16_t)0x100u));
    TS8((uint32_t)(esi + 0x24Au), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x24Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x250u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(esi + 0x254u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x258u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x260u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x264u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x268u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x26Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x270u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x274u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x278u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x27Cu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x280u), (uint32_t)((uint32_t)0x42480000u));
    TS32((uint32_t)(esi + 0x284u), (uint32_t)((uint32_t)0x42480000u));
    TS32((uint32_t)(esi + 0x288u), (uint32_t)((uint32_t)0x42480000u));
    TS32((uint32_t)(esi + 0x28Cu), (uint32_t)((uint32_t)0x42480000u));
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

void f_4C38B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C38B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4C38BBu; SPILL(); f_4C38E0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4C38CF;
    goto L_4C38C1;
L_4C38C1:
    { uint32_t v_ = 0x290u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C38CCu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C38CF:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C38E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C38E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x598C88u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB4A0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C3927;
    goto L_4C3920;
L_4C3920:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4C3927u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C3927:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C394B;
    goto L_4C3931;
L_4C3931:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C3941;
    goto L_4C393B;
L_4C393B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C3941u; SPILL(); f_4C52A0(c); RELOAD();
L_4C3941:
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)((uint32_t)0x0u));
L_4C394B:
    (void)sub32(TL32((uint32_t)(esi + 0x260u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C395E;
    goto L_4C3954;
L_4C3954:
    TS32((uint32_t)(esi + 0x260u), (uint32_t)((uint32_t)0x0u));
L_4C395E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C396Cu; SPILL(); f_551140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C3980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C3980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(esi + 0x239u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C3A26;
    goto L_4C3994;
L_4C3994:
    (void)sub32(TL32((uint32_t)(esi + 0x23Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4C39B2;
    goto L_4C399D;
L_4C399D:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x23Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x184u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4C39B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4C3A26;
L_4C39B2:
    (void)sub32(TL32((uint32_t)(esi + 0x244u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4C3A10;
    goto L_4C39BB;
L_4C39BB:
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x244u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_4C39DB;
    goto L_4C39CB;
L_4C39CB:
    (void)sub8(TL8((uint32_t)(esi + 0x248u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C39E4;
    goto L_4C39D4;
L_4C39D4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4C39D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4C3A26;
L_4C39DB:
    (void)sub8(TL8((uint32_t)(esi + 0x248u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C3A0D;
    goto L_4C39E4;
L_4C39E4:
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4C39FE;
    goto L_4C39EB;
L_4C39EB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C39FE;
    goto L_4C39F3;
L_4C39F3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C39FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C3A26;
    goto L_4C39FE;
L_4C39FE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C3A06u; SPILL(); f_4A8830(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4C3A0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4C3A26;
L_4C3A0D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_4C3A21;
L_4C3A10:
    (void)sub32(TL32((uint32_t)(esi + 0x240u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4C3A26;
    goto L_4C3A19;
L_4C3A19:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x240u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_4C3A21:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x30u)); esp -= 4; M32(esp) = 0x4C3A26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C3A26:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1D4u)));
    TS32((uint32_t)(esi + 0x240u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x244u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x23Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C3A62;
    goto L_4C3A4E;
L_4C3A4E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C3A62;
    goto L_4C3A58;
L_4C3A58:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C3A5Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C3A69;
    goto L_4C3A62;
L_4C3A62:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C3A69u; SPILL(); f_552D10(c); RELOAD();
L_4C3A69:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C3A83;
    goto L_4C3A73;
L_4C3A73:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C3A83;
    goto L_4C3A7D;
L_4C3A7D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C3A80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C3A83:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C3A8Fu; SPILL(); f_553910(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C3A9Bu; SPILL(); f_5539E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C3AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C3AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(esi + 0x24Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C3B41;
    goto L_4C3AD4;
L_4C3AD4:
    (void)sub8(TL8((uint32_t)(esi + 0x27Cu)), (uint8_t)0x0u, &f);
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x26Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x270u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x274u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x1u);
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x278u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_4C3B33;
    goto L_4C3B25;
L_4C3B25:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_4C3B33:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = 0x4C3B3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_4C3B41:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x4u)), &f);
    if (!f.cf) goto L_4C3B6D;
    goto L_4C3B4B;
L_4C3B4B:
    edi = (uint32_t)((uint32_t)(esi + 0x44u));
L_4C3B50:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C3B5E;
    goto L_4C3B58;
L_4C3B58:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4C3B5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C3B5E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_4C3B50;
    goto L_4C3B6D;
L_4C3B6D:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x6u)), &f);
    if (!f.cf) goto L_4C3B9C;
    goto L_4C3B77;
L_4C3B77:
    edi = (uint32_t)((uint32_t)(esi + 0x144u));
L_4C3B80:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C3B90;
    goto L_4C3B88;
L_4C3B88:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4C3B90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C3B90:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_4C3B80;
    goto L_4C3B9C;
L_4C3B9C:
    (void)sub8(TL8((uint32_t)(esi + 0x24Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C3BAD;
    goto L_4C3BA5;
L_4C3BA5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x4C3BADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C3BAD:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x8u)), &f);
    if (!f.cf) goto L_4C3BDC;
    goto L_4C3BB7;
L_4C3BB7:
    edi = (uint32_t)((uint32_t)(esi + 0x184u));
L_4C3BC0:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C3BD0;
    goto L_4C3BC8;
L_4C3BC8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4C3BD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C3BD0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_4C3BC0;
    goto L_4C3BDC;
L_4C3BDC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4C3BE9u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C3BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C3BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599D72u; esp -= 4; M32(esp) = v_; }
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
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)(eax));
    if (!f.zf) goto L_4C3C45;
    goto L_4C3C28;
L_4C3C28:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4C3C33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4C3C3Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C3C42u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C3C45:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C3C50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C3C5Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C3C61u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C3C6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C3C85;
    goto L_4C3C7C;
L_4C3C7C:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C3C83u; SPILL(); f_4BB4A0(c); RELOAD();
    goto L_4C3C87;
L_4C3C85:
    eax = (uint32_t)(logic32(0, &f));
L_4C3C87:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x25Cu)));
    TS32((uint32_t)(esi + 0x260u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C3CA4;
    goto L_4C3C9E;
L_4C3C9E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C3CA4u; SPILL(); f_4C5400(c); RELOAD();
L_4C3CA4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C3CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C3CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xA4u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    c->xmm[3] = c->xmm[0];
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[2] = c->xmm[0];
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C3CF4u; SPILL(); f_5523E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C3F91;
    goto L_4C3CFF;
L_4C3CFF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = 0x5CB518u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C3D1Bu; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB518u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C3D2Cu; SPILL(); f_4FD700(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_4C3D4C;
    goto L_4C3D34;
L_4C3D34:
    { uint32_t v_ = 0x5CB518u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C3D44u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4C3D69;
    goto L_4C3D4C;
L_4C3D4C:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C3D69;
    goto L_4C3D56;
L_4C3D56:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4C3D6B;
    goto L_4C3D5F;
L_4C3D5F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C3D56;
    goto L_4C3D69;
L_4C3D69:
    esi = (uint32_t)(logic32(0, &f));
L_4C3D6B:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x5CB510u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C3D85u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = 0x5CB510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C3D98u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C3DA4;
    goto L_4C3DA0;
L_4C3DA0:
    eax = (uint32_t)(ecx);
    goto L_4C3DB9;
L_4C3DA4:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = 0x5CB510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C3DB6u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4C3DB9:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4C3DE3;
    goto L_4C3DBE;
L_4C3DBE:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C3DE3;
    goto L_4C3DC8;
L_4C3DC8:
L_4C3DD0:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0xB2u)), &f);
    if (f.zf) goto L_4C3DE5;
    goto L_4C3DD9;
L_4C3DD9:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4C3DD0;
    goto L_4C3DE3;
L_4C3DE3:
    edi = (uint32_t)(logic32(0, &f));
L_4C3DE5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C3E11;
    goto L_4C3DE9;
L_4C3DE9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + 0x218u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(ecx + 0x21Cu), (uint32_t)(eax));
L_4C3E11:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C3F79;
    goto L_4C3E19;
L_4C3E19:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M8((uint32_t)(esp + 0x90u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(esp + 0x84u), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x4C3E3Cu; SPILL(); f_519610(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esp + 0x80u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C3E50u; SPILL(); f_519A50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x80u)));
    TS8((uint32_t)(edi + 0x24Au), (uint8_t)((uint8_t)0x1u));
    memcpy(MEM + (uint32_t)(edi + 0x26Cu), &c->xmm[0], 16);
    TS32((uint32_t)(edi + 0x27Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C3F79;
    goto L_4C3E7F;
L_4C3E7F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C3E8Fu; SPILL(); f_519610(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C3E96u; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x28u));
    esp -= 4; M32(esp) = 0x4C3EA5u; SPILL(); f_518780(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(esp + 0x30u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esp + 0x40u)) = c->xmm[0].q[0];
    (void)sub8(M8((uint32_t)(esp + 0x45u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C3F01;
    goto L_4C3ED0;
L_4C3ED0:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x30u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    esp -= 4; M32(esp) = 0x4C3EF7u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    goto L_4C3F07;
L_4C3F01:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_4C3F07:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4C3F1F;
    goto L_4C3F1B;
L_4C3F1B:
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
L_4C3F1F:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esp + 0x40u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(esp + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x224u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esp + 0x8Cu));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edi + 0x280u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x288u), (uint32_t)(ecx));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esp + 0x40u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(edi + 0x284u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28Cu), (uint32_t)(eax));
L_4C3F79:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xA4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C3F8Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C3F91:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xACu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C3FA3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C3FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C3FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C40B3;
    goto L_4C3FC3;
L_4C3FC3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CB504u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C3FE0u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB504u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C3FEFu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C3FFB;
    goto L_4C3FF7;
L_4C3FF7:
    eax = (uint32_t)(ecx);
    goto L_4C400B;
L_4C3FFB:
    { uint32_t v_ = 0x5CB504u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C4008u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4C400B:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4C4033;
    goto L_4C4010;
L_4C4010:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C4033;
    goto L_4C401A;
L_4C401A:
L_4C4020:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4C4035;
    goto L_4C4029;
L_4C4029:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C4020;
    goto L_4C4033;
L_4C4033:
    esi = (uint32_t)(logic32(0, &f));
L_4C4035:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5CB4F4u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C404Au; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB4F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C405Au; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C4066;
    goto L_4C4062;
L_4C4062:
    eax = (uint32_t)(ecx);
    goto L_4C4078;
L_4C4066:
    { uint32_t v_ = 0x5CB4F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C4075u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_4C4078:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4C409A;
    goto L_4C407D;
L_4C407D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C409A;
    goto L_4C4087;
L_4C4087:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4C409C;
    goto L_4C4090;
L_4C4090:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C4087;
    goto L_4C409A;
L_4C409A:
    ecx = (uint32_t)(logic32(0, &f));
L_4C409C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x260u)));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4C40B3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C40C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C40C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    (void)sub8(TL8((uint32_t)(esi + 0x215u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x268u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_4C40F4;
    goto L_4C40DB;
L_4C40DB:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x264u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4C40E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C40EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_4C417F;
L_4C40F4:
    (void)sub8(TL8((uint32_t)(esi + 0x214u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_4C4170;
    goto L_4C40FF;
L_4C40FF:
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4C4102u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x4C4109u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C412B;
    goto L_4C411F;
L_4C411F:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_4C412B:
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    M32((uint32_t)(eax + 0x80u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x4C416Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C417F;
L_4C4170:
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4C4173u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x30u)); esp -= 4; M32(esp) = 0x4C417Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C417F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x239u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4C4191u; SPILL(); f_4C5090(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4C41D0;
    goto L_4C4195;
L_4C4195:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C41D0;
    goto L_4C419F;
L_4C419F:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C41C0;
    goto L_4C41B4;
L_4C41B4:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_4C41C0:
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x80u)) = c->xmm[0].u[0];
L_4C41D0:
    TS8((uint32_t)(esi + 0x215u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C4143(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4143:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x6Au), &f));
    TS8((uint32_t)(ebx + 0x8B448654u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x8B448654u)), ((uint8_t)ecx), &f)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(adc8(((uint8_t)eax), (uint8_t)0x85u, &f));
    TS8((uint32_t)(edi), (uint8_t)(ror8(TL8((uint32_t)(edi)), (uint8_t)0x45u, &f)));
    esp -= 4; M32(esp) = ebp; ebp = esp; esp -= -16333;
    edx = (uint32_t)(dec32(edx, &f));
    TS8((uint32_t)(ebx + 0x468966CEu), (uint8_t)(adc8(TL8((uint32_t)(ebx + 0x468966CEu)), ((uint8_t)ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8Bu), &f));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(inc32(esp, &f));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x4C416Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C417F;
L_4C417F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x239u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4C4191u; SPILL(); f_4C5090(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4C41D0;
    goto L_4C4195;
L_4C4195:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C41D0;
    goto L_4C419F;
L_4C419F:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C41C0;
    goto L_4C41B4;
L_4C41B4:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_4C41C0:
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x80u)) = c->xmm[0].u[0];
L_4C41D0:
    TS8((uint32_t)(esi + 0x215u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C414E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C414E:
    TS8((uint32_t)(edi), (uint8_t)(ror8(TL8((uint32_t)(edi)), (uint8_t)0x45u, &f)));
    esp -= 4; M32(esp) = ebp; ebp = esp; esp -= -16333;
    edx = (uint32_t)(dec32(edx, &f));
    TS8((uint32_t)(ebx + 0x468966CEu), (uint8_t)(adc8(TL8((uint32_t)(ebx + 0x468966CEu)), ((uint8_t)ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8Bu), &f));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(inc32(esp, &f));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x4C416Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C417F;
L_4C417F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x239u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4C4191u; SPILL(); f_4C5090(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4C41D0;
    goto L_4C4195;
L_4C4195:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C41D0;
    goto L_4C419F;
L_4C419F:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C41C0;
    goto L_4C41B4;
L_4C41B4:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_4C41C0:
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x80u)) = c->xmm[0].u[0];
L_4C41D0:
    TS8((uint32_t)(esi + 0x215u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C41E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C41E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x228u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x264u), (uint32_t)(ebx));
    if ((f.sf == f.of)) goto L_4C4204;
    goto L_4C41FA;
L_4C41FA:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi + 0x228u), (uint32_t)(eax));
L_4C4204:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x228u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(dec32(eax, &f));
    esi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) { eax = (uint32_t)(ecx); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x22Cu)));
    (void)sub32(ecx, esi, &f);
    edx = (uint32_t)((int32_t)eax >> 31);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(ecx); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x268u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C423B;
    goto L_4C4230;
L_4C4230:
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_4C423B;
    goto L_4C4234;
L_4C4234:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x264u), (uint32_t)(eax));
L_4C423B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x264u)));
    esi = (uint32_t)(logic32(0, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x230u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_4C42E1;
    goto L_4C425B;
L_4C425B:
L_4C4260:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C4289;
    goto L_4C426A;
L_4C426A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(((uint16_t)esi));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_4C4289;
    goto L_4C4276;
L_4C4276:
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + edx));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_4C4284;
    goto L_4C4282;
L_4C4282:
    edx = (uint32_t)(add32(edx, ebx, &f));
L_4C4284:
    eax = (uint32_t)(((uint16_t)edx));
    goto L_4C428C;
L_4C4289:
    eax = (uint32_t)(((uint16_t)esi));
L_4C428C:
    ebx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x4C429Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x2Du, &f);
    if ((f.cf || f.zf)) goto L_4C42D5;
    goto L_4C42A4;
L_4C42A4:
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if (f.zf) goto L_4C42AE;
    goto L_4C42A9;
L_4C42A9:
    (void)sub32(esi, (uint32_t)0x3Cu, &f);
    if (!f.zf) goto L_4C42D5;
    goto L_4C42AE;
L_4C42AE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C42D5;
    goto L_4C42B5;
L_4C42B5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C42D5;
    goto L_4C42BF;
L_4C42BF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    esp -= 4; M32(esp) = 0x4C42D5u; SPILL(); f_5226C0(c); RELOAD();
L_4C42D5:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_4C4260;
    goto L_4C42DE;
L_4C42DE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4C42E1:
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x234u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4C42EEu; SPILL(); f_4C4EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C438E;
    goto L_4C42F9;
L_4C42F9:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C437A;
    goto L_4C4300;
L_4C4300:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4ADu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C430Du; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(esi);
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4C436Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C437A;
    goto L_4C4373;
L_4C4373:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4C437A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x260u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4C4387u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C438E:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x228u)), &f);
    if (f.zf) goto L_4C43A6;
    goto L_4C4396;
L_4C4396:
    (void)sub32(TL32((uint32_t)(edi + 0x268u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4C43A6;
    goto L_4C439F;
L_4C439F:
    TS8((uint32_t)(edi + 0x20Eu), (uint8_t)((uint8_t)0x1u));
L_4C43A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C4306(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4306:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C430Du; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(esi);
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4C436Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C437A;
    goto L_4C4373;
L_4C4373:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4C437A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x260u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4C4387u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C43B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C43B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C450B;
    goto L_4C43C9;
L_4C43C9:
    (void)sub32(TL32((uint32_t)(esi + 0x264u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    if ((f.sf != f.of)) goto L_4C4404;
    goto L_4C43D7;
L_4C43D7:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x3Fu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C4514;
    goto L_4C43E6;
L_4C43E6:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x228u)), &f);
    if ((f.sf == f.of)) goto L_4C4409;
    goto L_4C43EE;
L_4C43EE:
    (void)sub32(TL32((uint32_t)(ecx + 0x54u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C4404;
    goto L_4C43F4;
L_4C43F4:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_4C4409;
    goto L_4C43F9;
L_4C43F9:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C4409;
    goto L_4C4404;
L_4C4404:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_4C4409:
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0x1DEu)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x218u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x21Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_4C443A;
    goto L_4C442B;
L_4C442B:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, ecx, &f));
L_4C443A:
    (void)sub8(TL8((uint32_t)(esi + 0x20Fu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x220u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = edi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(esp + 0x18u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x224u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esp + 0x14u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(esp + 0x1Cu));
    if (f.zf) goto L_4C44F9;
    goto L_4C44A2;
L_4C44A2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(((uint16_t)edx));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edi = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C44E7;
    goto L_4C44C6;
L_4C44C6:
    (void)sub32(TL32((uint32_t)(eax + 0x54u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C44E3;
    goto L_4C44CC;
L_4C44CC:
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_4C44E3;
    goto L_4C44D1;
L_4C44D1:
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(((uint16_t)edi));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_4C44DF;
    goto L_4C44DB;
L_4C44DB:
    eax = (uint32_t)(TL32((uint32_t)(esi + edx*4 + 0x44u)));
L_4C44DF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C44C6;
    goto L_4C44E3;
L_4C44E3:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_4C44E7:
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_4C44F9;
    goto L_4C44EC;
L_4C44EC:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_4C44F9;
    goto L_4C44F1;
L_4C44F1:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x218u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_4C44F9:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[1].u[0];
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x4C450Bu; SPILL(); f_4C5880(c); RELOAD();
L_4C450B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C4514:
    TS32((uint32_t)(esi + 0x234u), (uint32_t)(edx));
    goto L_4C4409;
}

void f_4C4520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x268u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C45C6;
    goto L_4C4534;
L_4C4534:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x264u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x264u), (uint32_t)(eax));
    if (!f.sf) goto L_4C455A;
    goto L_4C454B;
L_4C454B:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(esi + 0x264u), (uint32_t)(eax));
    goto L_4C456B;
L_4C455A:
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_4C456B;
    goto L_4C455E;
L_4C455E:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, ecx, &f);
    if (f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x264u), (uint32_t)(ecx));
L_4C456B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(esi + 0x264u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4C4578u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x239u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4C458Au; SPILL(); f_4C5090(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C45C6;
    goto L_4C4595;
L_4C4595:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C45B6;
    goto L_4C45AA;
L_4C45AA:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_4C45B6:
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x80u)) = c->xmm[0].u[0];
L_4C45C6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C45D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C45D0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x260u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C45E1;
    goto L_4C45DA;
L_4C45DA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4C45E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C45E1:
    esp += 4; SPILL(); return;
}

void f_4C45F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C45F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_4C4606;
    goto L_4C4603;
L_4C4603:
    eax = (uint32_t)(((uint16_t)ecx));
L_4C4606:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_4C4616;
    goto L_4C4612;
L_4C4612:
    ecx = (uint32_t)(edx);
    goto L_4C4619;
L_4C4616:
    ecx = (uint32_t)(((uint16_t)ecx));
L_4C4619:
    edx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_4C4644;
    goto L_4C4624;
L_4C4624:
    (void)sub32(edx, ecx, &f);
    if (!f.cf) goto L_4C4644;
    goto L_4C4628;
L_4C4628:
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_4C4644;
    goto L_4C462C;
L_4C462C:
L_4C4630:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C463F;
    goto L_4C463B;
L_4C463B:
    TS8((uint32_t)(ecx + 0x7Cu), (uint8_t)((uint8_t)0x1u));
L_4C463F:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_4C4630;
    goto L_4C4644;
L_4C4644:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C4650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4650:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x234u)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(ecx + 0x230u)), &f));
    esi = (uint32_t)(dec32(esi, &f));
    (void)sub32(eax, esi, &f);
    if (!f.cf) { eax = (uint32_t)(esi); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x30u)); esp -= 4; M32(esp) = 0x4C466Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C4680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x238u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C47CA;
    goto L_4C4696;
L_4C4696:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C469Fu; SPILL(); f_4C5090(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C47CA;
    goto L_4C46A7;
L_4C46A7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4C46B8;
    goto L_4C46B0;
L_4C46B0:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4C46BC;
    goto L_4C46B8;
L_4C46B8:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
L_4C46BC:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C46C9;
    goto L_4C46C0;
L_4C46C0:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C46CD;
    goto L_4C46C9;
L_4C46C9:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_4C46CD:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4C46DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C4766;
    goto L_4C46E4;
L_4C46E4:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C4766;
    goto L_4C46F3;
L_4C46F3:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4740;
    goto L_4C46F9;
L_4C46F9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C4702u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C4740;
    goto L_4C4706;
L_4C4706:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x264u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = 0x4C4717u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(esi, TL32((uint32_t)(edi + 0x264u)), &f);
    if (f.zf) goto L_4C47C8;
    goto L_4C4723;
L_4C4723:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C4737u; SPILL(); f_4C9DF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C4740:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4766;
    goto L_4C4746;
L_4C4746:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C474Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C4766;
    goto L_4C4753;
L_4C4753:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = 0x4C475Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C4766:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4776;
    goto L_4C476C;
L_4C476C:
    (void)sub16(TL16((uint32_t)(edi + 0x1DEu)), (uint16_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_4C47C8;
    goto L_4C4776;
L_4C4776:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C477Eu; SPILL(); f_4B9810(c); RELOAD();
    TS8((uint32_t)(edi + 0x239u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)((uint32_t)(edi + 0x184u));
    ebx = (uint32_t)(logic32(0, &f));
L_4C4790:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_4C479E;
    goto L_4C4799;
L_4C4799:
    eax = (uint32_t)((uint32_t)0x2u);
L_4C479E:
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_4C47B6;
    goto L_4C47A5;
L_4C47A5:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C47B0;
    goto L_4C47AB;
L_4C47AB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4C47B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C47B0:
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    goto L_4C4790;
L_4C47B6:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C47C1u; SPILL(); f_4C5090(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4C47C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C47C8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4C47CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C47E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C47E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    TS16((uint32_t)(edi + 0x210u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x4C47FDu; SPILL(); f_553160(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(edi + 0x239u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4C480Cu; SPILL(); f_4C45F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C4817u; SPILL(); f_4C5090(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4C481Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_4C4842;
    goto L_4C4827;
L_4C4827:
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4C4830u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4C4842;
    goto L_4C4835;
L_4C4835:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x4C4842u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C4842:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C4850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4850:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4C485Cu; SPILL(); f_4C5090(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C4886;
    goto L_4C4860;
L_4C4860:
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4C487E;
    goto L_4C4867;
L_4C4867:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C487E;
    goto L_4C4873;
L_4C4873:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C487Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C4886;
    goto L_4C487E;
L_4C487E:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_5533E0;
L_4C4886:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5533E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_553520;
    goto L_5533EE;
L_5533EE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5533FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_553471;
    goto L_553400;
L_553400:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_553541;
    goto L_553412;
L_553412:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553427u; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x60u)));
    esi = (uint32_t)(TL16((uint32_t)(edx + 0x62u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    edi = (uint32_t)(esi);
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_553442;
    goto L_55343E;
L_55343E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_553445;
L_553442:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
L_553445:
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    TS16((uint32_t)(edx + 0x62u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_553541;
    goto L_553453;
L_553453:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553541;
    goto L_55345E;
L_55345E:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_553541;
    goto L_553469;
L_553469:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x55346Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_553471:
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_553520;
    goto L_55347C;
L_55347C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x553489u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_5534B8;
    goto L_55348E;
L_55348E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x30u)); esp -= 4; M32(esp) = 0x55349Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5534B0u; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x40u)); goto L_dispatch; }
L_5534B8:
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_553520;
    goto L_5534BF;
L_5534BF:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_553520;
    goto L_5534CD;
L_5534CD:
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553520;
    goto L_5534D8;
L_5534D8:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5534ECu; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5534FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_553517;
    goto L_5534FF;
L_5534FF:
    TS32((uint32_t)(esi + 0x1F8u), (uint32_t)((uint32_t)0x3E4CCCCDu));
    TS32((uint32_t)(esi + 0x1FCu), (uint32_t)((uint32_t)0xFFFF00FFu));
    TS8((uint32_t)(esi + 0x15u), (uint8_t)((uint8_t)0x0u));
L_553517:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_553520:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_553541;
    goto L_55352A;
L_55352A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_553541;
    goto L_553534;
L_553534:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x55353Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_553541:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C4850u: goto L_4C4850; case 0x4C4860u: goto L_4C4860; case 0x4C4867u: goto L_4C4867; case 0x4C4873u: goto L_4C4873; case 0x4C487Eu: goto L_4C487E; case 0x4C4886u: goto L_4C4886; case 0x5533E0u: goto L_5533E0; case 0x5533EEu: goto L_5533EE; case 0x553400u: goto L_553400; case 0x553412u: goto L_553412; case 0x55343Eu: goto L_55343E; case 0x553442u: goto L_553442; case 0x553445u: goto L_553445; case 0x553453u: goto L_553453; case 0x55345Eu: goto L_55345E; case 0x553469u: goto L_553469; case 0x553471u: goto L_553471; case 0x55347Cu: goto L_55347C; case 0x55348Eu: goto L_55348E; case 0x5534B8u: goto L_5534B8; case 0x5534BFu: goto L_5534BF; case 0x5534CDu: goto L_5534CD; case 0x5534D8u: goto L_5534D8; case 0x5534FFu: goto L_5534FF; case 0x553517u: goto L_553517; case 0x553520u: goto L_553520; case 0x55352Au: goto L_55352A; case 0x553534u: goto L_553534; case 0x553541u: goto L_553541; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C4890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4890:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4C489Cu; SPILL(); f_4C5090(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C48A8;
    goto L_4C48A0;
L_4C48A0:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_553550;
L_4C48A8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_553550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_55359C;
    goto L_553560;
L_553560:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x55356Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_55359C;
    goto L_553572;
L_553572:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x55357Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_55359C;
    goto L_553584;
L_553584:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_55359C;
    goto L_553592;
L_553592:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = 0x553597u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_55359C:
    (void)sub32(TL32((uint32_t)(edi + 0x1B4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_553619;
    goto L_5535A5;
L_5535A5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_553606;
    goto L_5535B8;
L_5535B8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5535CDu; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_553606;
    goto L_5535D2;
L_5535D2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5535E2u; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x64u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x553606u; SPILL(); f_4E6080(c); RELOAD();
L_553606:
    TS8((uint32_t)(edi + 0x201u), (uint8_t)((uint8_t)0xFFu));
    TS8((uint32_t)(edi + 0x15u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_553619:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C48B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C48B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4C48BCu; SPILL(); f_4C5090(c); RELOAD();
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4C48DA;
    goto L_4C48C3;
L_4C48C3:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C48DA;
    goto L_4C48CF;
L_4C48CF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C48D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C48E9;
    goto L_4C48DA;
L_4C48DA:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C48E1u; SPILL(); f_553620(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x3Cu)); goto L_dispatch; }
L_4C48E9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C48B0u: goto L_4C48B0; case 0x4C48C3u: goto L_4C48C3; case 0x4C48CFu: goto L_4C48CF; case 0x4C48DAu: goto L_4C48DA; case 0x4C48E9u: goto L_4C48E9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C48F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C48F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4C48FCu; SPILL(); f_4C5090(c); RELOAD();
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4C491A;
    goto L_4C4903;
L_4C4903:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C491A;
    goto L_4C490F;
L_4C490F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C4916u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C4922;
    goto L_4C491A;
L_4C491A:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_5536E0;
L_4C4922:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5536E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_553722;
    goto L_5536EA;
L_5536EA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5536F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_553722;
    goto L_5536FC;
L_5536FC:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x553709u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_553722;
    goto L_55370E;
L_55370E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_553722;
    goto L_55371C;
L_55371C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x6Cu)); goto L_dispatch; }
L_553722:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_55373E;
    goto L_55372C;
L_55372C:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1ACu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x4u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x55373Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_55373E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C48F0u: goto L_4C48F0; case 0x4C4903u: goto L_4C4903; case 0x4C490Fu: goto L_4C490F; case 0x4C491Au: goto L_4C491A; case 0x4C4922u: goto L_4C4922; case 0x5536E0u: goto L_5536E0; case 0x5536EAu: goto L_5536EA; case 0x5536FCu: goto L_5536FC; case 0x55370Eu: goto L_55370E; case 0x55371Cu: goto L_55371C; case 0x553722u: goto L_553722; case 0x55372Cu: goto L_55372C; case 0x55373Eu: goto L_55373E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C4930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C49C6;
    goto L_4C4940;
L_4C4940:
    (void)sub8(TL8((uint32_t)(esi + 0x238u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C49C6;
    goto L_4C4949;
L_4C4949:
    (void)sub32(TL32((uint32_t)(esi + 0x260u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C49C6;
    goto L_4C4952;
L_4C4952:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x3u, &f);
    if (f.zf) goto L_4C4979;
    goto L_4C495C;
L_4C495C:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFEu, &f);
    if (f.zf) goto L_4C4979;
    goto L_4C4962;
L_4C4962:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_4C49C6;
    goto L_4C4968;
L_4C4968:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C4975u; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C49C6;
    goto L_4C4979;
L_4C4979:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    (void)sub8(TL8((uint32_t)(eax + 0x94u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C49C6;
    goto L_4C4988;
L_4C4988:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x7Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x84u));
    c->xmm[1] = c->xmm[0];
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C49BE;
    goto L_4C49B2;
L_4C49B2:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_4C49BE:
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
L_4C49C6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C49D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C49D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4D5E;
    goto L_4C49E3;
L_4C49E3:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4C4A06u; SPILL(); f_552B90(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x3u, &f);
    if (f.zf) goto L_4C4A35;
    goto L_4C4A10;
L_4C4A10:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFEu, &f);
    if (f.zf) goto L_4C4A35;
    goto L_4C4A16;
L_4C4A16:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_4C4D5E;
    goto L_4C4A20;
L_4C4A20:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C4A2Du; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C4D5E;
    goto L_4C4A35;
L_4C4A35:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x8u)), &f);
    if (!f.cf) goto L_4C4A5E;
    goto L_4C4A41;
L_4C4A41:
    edi = (uint32_t)((uint32_t)(esi + 0x184u));
L_4C4A47:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C4A52;
    goto L_4C4A4D;
L_4C4A4D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4C4A52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C4A52:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_4C4A47;
    goto L_4C4A5E;
L_4C4A5E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(eax + 0x3u));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x8u)), &f);
    if (!f.cf) goto L_4C4ADF;
    goto L_4C4A6F;
L_4C4A6F:
    ebx = (uint32_t)((uint32_t)(esi + 0x184u));
L_4C4A75:
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C4AC2;
    goto L_4C4A7B;
L_4C4A7B:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C4A84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C4AC2;
    goto L_4C4A88;
L_4C4A88:
    (void)sub8(TL8((uint32_t)(edi + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4AC2;
    goto L_4C4A8E;
L_4C4A8E:
    (void)sub8(TL8((uint32_t)(edi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4AC2;
    goto L_4C4A94;
L_4C4A94:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(edi + 0x20u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C4AC2;
    goto L_4C4A9F;
L_4C4A9F:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C4AC2;
    goto L_4C4AA9;
L_4C4AA9:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(edi + 0x24u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C4AC2;
    goto L_4C4AB4;
L_4C4AB4:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4C4B50;
    goto L_4C4AC2;
L_4C4AC2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_4C4A75;
    goto L_4C4AD4;
L_4C4AD4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0x3u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_4C4ADF:
    (void)sub8(TL8((uint32_t)(esi + 0x24Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4BF3;
    goto L_4C4AEC;
L_4C4AEC:
    (void)sub32(ebx, (uint32_t)0x205u, &f);
    if (f.zf) goto L_4C4BF3;
    goto L_4C4AF8;
L_4C4AF8:
    (void)sub8(TL8((uint32_t)(esi + 0x27Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4D5C;
    goto L_4C4B05;
L_4C4B05:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x26Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C4D5C;
    goto L_4C4B1B;
L_4C4B1B:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(esi + 0x274u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C4D5C;
    goto L_4C4B28;
L_4C4B28:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x270u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C4D5C;
    goto L_4C4B3E;
L_4C4B3E:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(esi + 0x278u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C4D5C;
    goto L_4C4B4B;
L_4C4B4B:
    goto L_4C4BFD;
L_4C4B50:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0x3u);
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edx)));
    (void)sub32(ebx, (uint32_t)0x200u, &f);
    if (f.zf) goto L_4C4BB2;
    goto L_4C4B64;
L_4C4B64:
    (void)sub32(ebx, (uint32_t)0x201u, &f);
    if (f.zf) goto L_4C4BB2;
    goto L_4C4B6C;
L_4C4B6C:
    (void)sub32(ebx, (uint32_t)0x202u, &f);
    if (!f.zf) goto L_4C4BE9;
    goto L_4C4B74;
L_4C4B74:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4B98;
    goto L_4C4B8A;
L_4C4B8A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C4B98;
    goto L_4C4B91;
L_4C4B91:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1u));
L_4C4B98:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + 0x23Cu), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(esi + 0x239u), (uint8_t)((uint8_t)0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    goto L_4C4ADF;
L_4C4BB2:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x7912ACu)));
    (void)sub8(TL8((uint32_t)(eax + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4BD6;
    goto L_4C4BC8;
L_4C4BC8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C4BD6;
    goto L_4C4BCF;
L_4C4BCF:
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x1u));
L_4C4BD6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4C4BDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0x3u);
    TS8((uint32_t)(esi + 0x239u), (uint8_t)((uint8_t)0x1u));
L_4C4BE9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    goto L_4C4ADF;
L_4C4BF3:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_4C4BFD:
    edi = (uint32_t)(logic32(0, &f));
L_4C4C00:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C4D5C;
    goto L_4C4C08;
L_4C4C08:
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C4C3F;
    goto L_4C4C13;
L_4C4C13:
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4C3F;
    goto L_4C4C19;
L_4C4C19:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4C3F;
    goto L_4C4C1F;
L_4C4C1F:
    { float a_ = c->xmm[2].f[0], b_ = MF32((uint32_t)(ecx + 0x20u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C4C3F;
    goto L_4C4C25;
L_4C4C25:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C4C3F;
    goto L_4C4C2F;
L_4C4C2F:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(ecx + 0x24u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C4C3F;
    goto L_4C4C35;
L_4C4C35:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4C4C4E;
    goto L_4C4C3F;
L_4C4C3F:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (!f.cf) goto L_4C4CDE;
    goto L_4C4C49;
L_4C4C49:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    goto L_4C4C00;
L_4C4C4E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esp)) = c->xmm[2].u[0];
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C4C6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C4D5C;
    goto L_4C4C74;
L_4C4C74:
    (void)sub32(ebx, (uint32_t)0x200u, &f);
    if (f.zf) goto L_4C4CDE;
    goto L_4C4C7C;
L_4C4C7C:
    (void)sub32(ebx, (uint32_t)0x201u, &f);
    if (f.zf) goto L_4C4CDE;
    goto L_4C4C84;
L_4C4C84:
    (void)sub32(ebx, (uint32_t)0x202u, &f);
    if (!f.zf) goto L_4C4CDE;
    goto L_4C4C8C;
L_4C4C8C:
    (void)sub8(TL8((uint32_t)(esi + 0x1F1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_4C4CCE;
    goto L_4C4C94;
L_4C4C94:
    esp -= 4; M32(esp) = 0x4C4C99u; SPILL(); f_552B60(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x249u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4CB8;
    goto L_4C4CA2;
L_4C4CA2:
    TS32((uint32_t)(esi + 0x244u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x239u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C4CB8:
    TS32((uint32_t)(esi + 0x240u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x239u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C4CCE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x1F1u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C4CDE:
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4D5C;
    goto L_4C4CE4;
L_4C4CE4:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x3u, &f);
    if (f.zf) goto L_4C4D0B;
    goto L_4C4CEE;
L_4C4CEE:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFEu, &f);
    if (f.zf) goto L_4C4D0B;
    goto L_4C4CF4;
L_4C4CF4:
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFDu, &f);
    if (!f.zf) goto L_4C4D5C;
    goto L_4C4CFA;
L_4C4CFA:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C4D07u; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C4D5C;
    goto L_4C4D0B;
L_4C4D0B:
    (void)sub32(ebx, (uint32_t)0x200u, &f);
    if (f.zf) goto L_4C4D2B;
    goto L_4C4D13;
L_4C4D13:
    (void)sub32(ebx, (uint32_t)0x201u, &f);
    if (f.zf) goto L_4C4D2B;
    goto L_4C4D1B;
L_4C4D1B:
    (void)sub32(ebx, (uint32_t)0x202u, &f);
    if (f.zf) goto L_4C4D2B;
    goto L_4C4D23;
L_4C4D23:
    (void)sub32(ebx, (uint32_t)0x205u, &f);
    if (!f.zf) goto L_4C4D5C;
    goto L_4C4D2B;
L_4C4D2B:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4C4D4Au; SPILL(); f_552B90(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C4D5Cu; SPILL(); f_552770(c); RELOAD();
L_4C4D5C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4C4D5E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4C4D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4D70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4C4D83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C4DC4;
    goto L_4C4D88;
L_4C4D88:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C4DC4;
    goto L_4C4D8C;
L_4C4D8C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x260u)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(ecx));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_4C4DC4;
    goto L_4C4DA3;
L_4C4DA3:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(TL32((uint32_t)(edi + ecx*4 + 0x44u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x54u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    if (!f.zf) goto L_4C4DB6;
    goto L_4C4DB2;
L_4C4DB2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_4C4DB8;
L_4C4DB6:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_4C4DB8:
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4C4DBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_4C4DA3;
    goto L_4C4DC4;
L_4C4DC4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C4DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4C4E5B;
    goto L_4C4DDF;
L_4C4DDF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_4C4E5A;
    goto L_4C4DE7;
L_4C4DE7:
    (void)sub8(TL8((uint32_t)(edi + 0x254u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C4E20;
    goto L_4C4DF0;
L_4C4DF0:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    edx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(((uint16_t)esi));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C4E20:
    TS32((uint32_t)(edi + 0x258u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_4C4E5A;
    goto L_4C4E2A;
L_4C4E2A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C4E30u; SPILL(); f_4C4E60(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_4C4E5A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4C4E5B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C4E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C4E89;
    goto L_4C4E71;
L_4C4E71:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4C4E74:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C4E84;
    goto L_4C4E7F;
L_4C4E7F:
    (void)sub32(TL32((uint32_t)(ecx + 0x68u)), edi, &f);
    if (f.zf) goto L_4C4E8B;
    goto L_4C4E84;
L_4C4E84:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_4C4E74;
    goto L_4C4E89;
L_4C4E89:
    eax = (uint32_t)(edx);
L_4C4E8B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C4EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4EA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C4EC6;
    goto L_4C4EAD;
L_4C4EAD:
L_4C4EB0:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C4EC1;
    goto L_4C4EBB;
L_4C4EBB:
    (void)sub32(TL32((uint32_t)(ecx + 0x68u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C4EC8;
    goto L_4C4EC1;
L_4C4EC1:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_4C4EB0;
    goto L_4C4EC6;
L_4C4EC6:
    eax = (uint32_t)(edx);
L_4C4EC8:
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_4C4ED7;
    goto L_4C4ECC;
L_4C4ECC:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C4ED7:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C4EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C4EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3] = c->xmm[2];
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[4].f[0] = (float)s_.d[0]; c->xmm[4].f[1] = (float)s_.d[1]; c->xmm[4].q[1] = 0; }
L_4C4F20:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C4F49;
    goto L_4C4F24;
L_4C4F24:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_4C4F49;
    goto L_4C4F30;
L_4C4F30:
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edx + ecx));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_4C4F3E;
    goto L_4C4F3C;
L_4C4F3C:
    edx = (uint32_t)(add32(edx, ebx, &f));
L_4C4F3E:
    eax = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    goto L_4C4F4C;
L_4C4F49:
    eax = (uint32_t)(((uint16_t)edi));
L_4C4F4C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C4F6B;
    goto L_4C4F54;
L_4C4F54:
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C4F6B;
    goto L_4C4F5A;
L_4C4F5A:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C4F6B;
    goto L_4C4F60;
L_4C4F60:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C4F73;
    goto L_4C4F6B;
L_4C4F6B:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_4C4F20;
    goto L_4C4F71;
L_4C4F71:
    goto L_4C4F9E;
L_4C4F73:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x288u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[1].f[0];
L_4C4F9E:
    edi = (uint32_t)(logic32(0, &f));
L_4C4FA0:
    eax = (uint32_t)((uint32_t)0x3Fu);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C4FC5;
    goto L_4C4FAE;
L_4C4FAE:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_4C4FC5;
    goto L_4C4FB7;
L_4C4FB7:
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_4C4FC2;
    goto L_4C4FC0;
L_4C4FC0:
    edx = (uint32_t)(add32(edx, ecx, &f));
L_4C4FC2:
    eax = (uint32_t)(((uint16_t)edx));
L_4C4FC5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C5003;
    goto L_4C4FCD;
L_4C4FCD:
    (void)sub8(TL8((uint32_t)(ecx + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C5003;
    goto L_4C4FD3;
L_4C4FD3:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C5003;
    goto L_4C4FD9;
L_4C4FD9:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C5003;
    goto L_4C4FE4;
L_4C4FE4:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    edx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_4C4FFF;
    goto L_4C4FF0;
L_4C4FF0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    (void)sub32(ebx, eax, &f);
    if ((f.sf == f.of)) goto L_4C4FFF;
    goto L_4C4FF8;
L_4C4FF8:
    eax = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
L_4C4FFF:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_4C5011;
    goto L_4C5003;
L_4C5003:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    if (!f.cf) goto L_4C503B;
    goto L_4C5009;
L_4C5009:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24Cu)));
    goto L_4C4FA0;
L_4C5011:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    c->xmm[2] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(esi + 0x284u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ecx + 0x88u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
L_4C503B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x88u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x8Cu)) = c->xmm[2].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.cf && !f.zf));
    TS8((uint32_t)(ecx + 0x94u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4C5085u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C5090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_4C50B1;
    goto L_4C509F;
L_4C509F:
    (void)sub8(TL8((uint32_t)(esi + 0x239u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C50B1;
    goto L_4C50A8;
L_4C50A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C50B1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C50A8;
    goto L_4C50BB;
L_4C50BB:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x44u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4C50FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C50A8;
    goto L_4C5104;
L_4C5104:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x250u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ebx = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4C5129;
    goto L_4C511A;
L_4C511A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_4C5129;
    goto L_4C5122;
L_4C5122:
    eax = (uint32_t)(((uint16_t)ecx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
L_4C5129:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C528B;
    goto L_4C5131;
L_4C5131:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C528B;
    goto L_4C5139;
L_4C5139:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C5142u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C528B;
    goto L_4C514A;
L_4C514A:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x70u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(0x633A70u));
    if (f.zf) goto L_4C516E;
    goto L_4C5163;
L_4C5163:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_4C516E;
    goto L_4C516A;
L_4C516A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4C5170;
L_4C516E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4C5170:
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x88u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[3];
    c->xmm[6].u[0] = M32((uint32_t)(esi + 0x280u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4] = c->xmm[0];
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[0].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[2].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[6].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4C51D3;
    goto L_4C51AD;
L_4C51AD:
    c->xmm[1] = c->xmm[3];
    c->xmm[0] = c->xmm[7];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x284u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4C51D6;
    goto L_4C51CF;
L_4C51CF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4C51D8;
L_4C51D3:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_4C51D6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_4C51D8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C51E4;
    goto L_4C51DC;
L_4C51DC:
    c->xmm[6].u[0] = M32((uint32_t)(esi + 0x288u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
L_4C51E4:
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[6].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4C51F5;
    goto L_4C51ED;
L_4C51ED:
    c->xmm[2] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xCu));
L_4C51F5:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C5203;
    goto L_4C51F9;
L_4C51F9:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x28Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_4C520B;
L_4C5203:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x284u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_4C520B:
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[0].f[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_4C522E;
    goto L_4C5227;
L_4C5227:
    c->xmm[2] = c->xmm[7];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
L_4C522E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x260u)));
    c->xmm[1] = c->xmm[2];
    M32((uint32_t)(eax + 0x84u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C5258;
    goto L_4C524C;
L_4C524C:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_4C5258:
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_4C5280;
    goto L_4C526E;
L_4C526E:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_4C5280;
    goto L_4C5272;
L_4C5272:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C5280:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C528B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C52A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C52A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), esi, &f);
    if (!f.zf) goto L_4C52E8;
    goto L_4C52AF;
L_4C52AF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if (f.zf) goto L_4C52E8;
    goto L_4C52B7;
L_4C52B7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C52DB;
    goto L_4C52BB;
L_4C52BB:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C52DB;
    goto L_4C52C1;
L_4C52C1:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C52D0u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C52DBu; SPILL(); f_42B860(c); RELOAD();
L_4C52DB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C52E8;
    goto L_4C52E5;
L_4C52E5:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_4C52E8:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C5328;
    goto L_4C52EF;
L_4C52EF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_4C5328;
    goto L_4C52F7;
L_4C52F7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C531B;
    goto L_4C52FB;
L_4C52FB:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C531B;
    goto L_4C5301;
L_4C5301:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C5310u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C531Bu; SPILL(); f_42B860(c); RELOAD();
L_4C531B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C5328;
    goto L_4C5325;
L_4C5325:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_4C5328:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C5368;
    goto L_4C532F;
L_4C532F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if (f.zf) goto L_4C5368;
    goto L_4C5337;
L_4C5337:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C535B;
    goto L_4C533B;
L_4C533B:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C535B;
    goto L_4C5341;
L_4C5341:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C5350u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C535Bu; SPILL(); f_42B860(c); RELOAD();
L_4C535B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C5368;
    goto L_4C5365;
L_4C5365:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_4C5368:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C5396;
    goto L_4C536F;
L_4C536F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C538F;
    goto L_4C5375;
L_4C5375:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C5384u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C538Fu; SPILL(); f_42B860(c); RELOAD();
L_4C538F:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_4C5396:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C53C4;
    goto L_4C539D;
L_4C539D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C53BD;
    goto L_4C53A3;
L_4C53A3:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C53B2u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C53BDu; SPILL(); f_42B860(c); RELOAD();
L_4C53BD:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_4C53C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C53F2;
    goto L_4C53CB;
L_4C53CB:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C53EB;
    goto L_4C53D1;
L_4C53D1:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C53E0u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C53EBu; SPILL(); f_42B860(c); RELOAD();
L_4C53EB:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_4C53F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C5400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4C5447;
    goto L_4C5412;
L_4C5412:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4C5447;
    goto L_4C5419;
L_4C5419:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C543D;
    goto L_4C541D;
L_4C541D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C543D;
    goto L_4C5423;
L_4C5423:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C5432u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C543Du; SPILL(); f_42B860(c); RELOAD();
L_4C543D:
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C5447;
    goto L_4C5444;
L_4C5444:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_4C5447:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if (f.zf) goto L_4C5480;
    goto L_4C544F;
L_4C544F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C5473;
    goto L_4C5453;
L_4C5453:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C5473;
    goto L_4C5459;
L_4C5459:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C5468u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C5473u; SPILL(); f_42B860(c); RELOAD();
L_4C5473:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C5480;
    goto L_4C547D;
L_4C547D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_4C5480:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C54AE;
    goto L_4C5487;
L_4C5487:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C54A7;
    goto L_4C548D;
L_4C548D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C549Cu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C54A7u; SPILL(); f_42B860(c); RELOAD();
L_4C54A7:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_4C54AE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_4C54DF;
    goto L_4C54B5;
L_4C54B5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C54D9;
    goto L_4C54B9;
L_4C54B9:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C54D9;
    goto L_4C54BF;
L_4C54BF:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C54CEu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C54D9u; SPILL(); f_42B860(c); RELOAD();
L_4C54D9:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_4C54DF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4C5514;
    goto L_4C54E6;
L_4C54E6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C550A;
    goto L_4C54EA;
L_4C54EA:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C550A;
    goto L_4C54F0;
L_4C54F0:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C54FFu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C550Au; SPILL(); f_42B860(c); RELOAD();
L_4C550A:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C5514;
    goto L_4C5511;
L_4C5511:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
L_4C5514:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C5520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0x10u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x42C80000u));
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0] = c->xmm[6];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x42C80000u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x42C80000u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0x18u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    TS16((uint32_t)(ecx + 0x24u), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(ecx + 0x26u), (uint8_t)((uint8_t)0x0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4C5649;
    goto L_4C55C2;
L_4C55C2:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edx + 0x1Cu));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(edx + 0xCu));
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(edx + 0x10u));
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(edx + 0x14u));
    c->xmm[7].f[0] = c->xmm[7].f[0] - MF32((uint32_t)(edx + 0x18u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + 0x1Cu));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(edx + 0xCu));
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(edx + 0x10u));
    M32((uint32_t)(ecx + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(ecx);
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edx + 0x20u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(edx + 0x14u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[3].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + MF32((uint32_t)(edx + 0x18u));
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[5].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + 0x20u));
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[6].u[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[7].u[0];
    M32((uint32_t)(ecx + 0x20u)) = c->xmm[0].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C5649:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    eax = (uint32_t)(ecx);
    M64((uint32_t)(ecx + 0x20u)) = c->xmm[0].q[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C5670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5670:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C567F;
    goto L_4C5676;
L_4C5676:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C567F;
    goto L_4C567C;
L_4C567C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_4C567F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_4C5690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599DA0u; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C56C3u; SPILL(); f_5555F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0C28u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB530u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x7Cu), (uint16_t)((uint16_t)0x0u));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x84u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x9Cu), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C5789;
    goto L_4C5786;
L_4C5786:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_4C578F;
L_4C5789:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x5Cu)); esp -= 4; M32(esp) = v_; }
L_4C578F:
    esp -= 4; M32(esp) = 0x4C5794u; SPILL(); f_5558F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x42640000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x42640000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3F000000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x3F000000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x3F333333u));
    TS16((uint32_t)(esi + 0x2Eu), (uint16_t)((uint16_t)0x101u));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C57F0;
    goto L_4C57E9;
L_4C57E9:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_4C57F0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4C5820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x598CF0u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x4C5855u; SPILL(); f_555840(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4C5869;
    goto L_4C585B;
L_4C585B:
    { uint32_t v_ = 0xA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C5866u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C5869:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C5880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6] = c->xmm[3];
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    M32((uint32_t)(esi + 0x88u)) = c->xmm[4].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C5AFD;
    goto L_4C58AF;
L_4C58AF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xB8u)));
    M32((uint32_t)(eax + 0x44u)) = c->xmm[6].u[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_4C58C8;
    goto L_4C58BF;
L_4C58BF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(((uint8_t)ecx)));
L_4C58C8:
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x4u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xB8u)));
    M32((uint32_t)(eax + 0x48u)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_4C58EB;
    goto L_4C58E2;
L_4C58E2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(((uint8_t)ecx)));
L_4C58EB:
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x4u), &f)));
    (void)sub8(TL8((uint32_t)(0x5CB520u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_4C5992;
    goto L_4C590E;
L_4C590E:
    { uint32_t v_ = 0x5CB520u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C591Au; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CB520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C5929u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C5935;
    goto L_4C5931;
L_4C5931:
    edx = (uint32_t)(ecx);
    goto L_4C5945;
L_4C5935:
    { uint32_t v_ = 0x5CB520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C5942u; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
L_4C5945:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_4C5992;
    goto L_4C594A;
L_4C594A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C5992;
    goto L_4C5957;
L_4C5957:
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_4C596C;
    goto L_4C5960;
L_4C5960:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C5957;
    goto L_4C596A;
L_4C596A:
    goto L_4C5992;
L_4C596C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C5992;
    goto L_4C5970;
L_4C5970:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)(eax);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C5985;
    goto L_4C5983;
L_4C5983:
    eax = (uint32_t)(edx);
L_4C5985:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C5992u; SPILL(); f_51A300(c); RELOAD();
L_4C5992:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    esp -= 4; M32(esp) = 0x4C599Au; SPILL(); f_516CA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(esp + 0x18u));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x24u)));
    M8((uint32_t)(esp + 0x3Cu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x25u)));
    memcpy(MEM + (uint32_t)(esp + 0x18u), &c->xmm[0], 16);
    M8((uint32_t)(esp + 0x3Du)) = (uint8_t)(((uint8_t)eax));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x26u)));
    M8((uint32_t)(esp + 0x3Eu)) = (uint8_t)(((uint8_t)eax));
    memcpy(MEM + (uint32_t)(esp + 0x28u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    M32((uint32_t)(esp + 0x38u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4C59DCu; SPILL(); f_4C5E00(c); RELOAD();
    (void)sub8(M8((uint32_t)(esp + 0x3Du)), (uint8_t)0x0u, &f);
    c->xmm[6].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(0x633C30u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    if (!f.zf) goto L_4C5A2F;
    goto L_4C59FF;
L_4C59FF:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x28u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    esp -= 4; M32(esp) = 0x4C5A26u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    goto L_4C5A35;
L_4C5A2F:
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0x1Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_4C5A35:
    (void)sub8(M8((uint32_t)(esp + 0x3Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C5A6C;
    goto L_4C5A3C;
L_4C5A3C:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esp + 0x24u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    esp -= 4; M32(esp) = 0x4C5A63u; SPILL(); f_437C20(c); RELOAD();
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    goto L_4C5A72;
L_4C5A6C:
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_4C5A72:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[6];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x6Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(esi + 0x70u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(esp + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(esi + 0x74u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(esi + 0x78u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esp + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x14u)) = c->xmm[1].u[0];
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
L_4C5AFD:
    (void)sub8(TL8((uint32_t)(esi + 0x84u)), (uint8_t)0x0u, &f);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[6].u[0];
    memcpy(MEM + (uint32_t)(esi + 0x8Cu), &c->xmm[0], 16);
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    if (f.zf) goto L_4C5B5D;
    goto L_4C5B30;
L_4C5B30:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
L_4C5B5D:
    (void)sub32(TL32((uint32_t)(esi + 0x54u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(esi + 0x7Cu), (uint8_t)((uint8_t)0x1u));
    if (!f.zf) goto L_4C5B79;
    goto L_4C5B6B;
L_4C5B6B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4C5B70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C5B79:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4C5B7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4C5B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C5CE3;
    goto L_4C5BA7;
L_4C5BA7:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x8u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xB8u)));
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x48u)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_4C5BD3;
    goto L_4C5BCA;
L_4C5BCA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(((uint8_t)ecx)));
L_4C5BD3:
    TS8((uint32_t)(eax + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) | (uint8_t)0x4u), &f)));
    (void)sub8(TL8((uint32_t)(esi + 0x7Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C5C18;
    goto L_4C5BE0;
L_4C5BE0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    esp -= 4; M32(esp) = 0x4C5BE8u; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    esp -= 4; M32(esp) = 0x4C5BF2u; SPILL(); f_437D00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x10u)));
    memcpy(MEM + (uint32_t)(eax + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    memcpy(MEM + (uint32_t)(eax + 0x60u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x30u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(eax + 0x70u)) = c->xmm[0].q[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_4C5C18:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x64u)), &f);
    if (!f.zf) goto L_4C5C39;
    goto L_4C5C20;
L_4C5C20:
    (void)sub32(TL32((uint32_t)(esi + 0x5Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C5C2C;
    goto L_4C5C26;
L_4C5C26:
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C5C39;
    goto L_4C5C2C;
L_4C5C2C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = 0x4C5C39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C5C39:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x8Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    memcpy(MEM + (uint32_t)(esi + 0x18u), &c->xmm[0], 16);
    TS8((uint32_t)(esi + 0x7Cu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4C5C59u; SPILL(); f_516CA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x24u)));
    M8((uint32_t)(esp + 0x34u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x25u)));
    memcpy(MEM + (uint32_t)(esp + 0x10u), &c->xmm[0], 16);
    M8((uint32_t)(esp + 0x35u)) = (uint8_t)(((uint8_t)eax));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x26u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[0], 16);
    M8((uint32_t)(esp + 0x36u)) = (uint8_t)(((uint8_t)eax));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x30u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4C5C9Bu; SPILL(); f_4C5E00(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4C5CBBu; SPILL(); f_4C5E00(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(esp + 0x30u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(esi + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(esi + 0x24u)) = c->xmm[0].u[0];
L_4C5CE3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C5CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    memcpy(MEM + (uint32_t)(esp + 0x20u), &c->xmm[0], 16);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C5DBF;
    goto L_4C5D1C;
L_4C5D1C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xB8u)), (uint8_t)0x80u, &f);
    esi = (uint32_t)(sbb32(esi, esi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFD8u), &f));
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    esi = (uint32_t)(add32(esi, (uint32_t)0x50u, &f));
    esp -= 4; M32(esp) = 0x4C5D3Eu; SPILL(); f_516CA0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    c->xmm[3].u[0] = M32((uint32_t)(esp + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + edx));
    esp -= 4; M32(esp) = 0x4C5D55u; SPILL(); f_4C5520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    esp -= 4; M32(esp) = 0x4C5D62u; SPILL(); f_4C5E00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    c->xmm[2].u[0] = M32((uint32_t)(esp + 0x58u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633DCCu));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C5DE9;
    goto L_4C5D98;
L_4C5D98:
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633AC4u));
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C5DE9;
    goto L_4C5DA5;
L_4C5DA5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp)) = c->xmm[2].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x4C5DB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x68u)); esp -= 4; M32(esp) = 0x4C5DBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4C5DC2;
L_4C5DBF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4C5DC2:
    (void)sub8(TL8((uint32_t)(edi + 0x84u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C5DD1;
    goto L_4C5DCB;
L_4C5DCB:
    (void)sub8(TL8((uint32_t)(edi + 0x7Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C5DD9;
    goto L_4C5DD1;
L_4C5DD1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C5DD9u; SPILL(); f_5545F0(c); RELOAD();
L_4C5DD9:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    memcpy(MEM + (uint32_t)(edi + 0x18u), &c->xmm[0], 16);
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
L_4C5DE9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C5E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C5E5B;
    goto L_4C5E10;
L_4C5E10:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C5E5B;
    goto L_4C5E1A;
L_4C5E1A:
    (void)sub32(TL32((uint32_t)(ecx + 0xC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C5E5B;
    goto L_4C5E23;
L_4C5E23:
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C5E2Du; SPILL(); f_519610(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    esp -= 4; M32(esp) = 0x4C5E3Cu; SPILL(); f_518780(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M64((uint32_t)(esi + 0x20u)) = c->xmm[0].q[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C5E5B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


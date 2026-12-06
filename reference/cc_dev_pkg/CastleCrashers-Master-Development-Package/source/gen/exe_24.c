#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_49E900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49E900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x49E92Eu; SPILL(); f_49C630(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_49E983;
    goto L_49E934;
L_49E934:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E93Eu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49EA2B;
    goto L_49E950;
L_49E950:
    { uint32_t v_ = 0x5C8D78u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49E960u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E970u; SPILL(); f_497000(c); RELOAD();
L_49E970:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E97Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49E983:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49E9A4;
    goto L_49E987;
L_49E987:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49EA35;
    goto L_49E992;
L_49E992:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49E997u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E9A1u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49E9A4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E9AFu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49E970;
    goto L_49E9B6;
L_49E9B6:
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x49492A00u, &f);
    if (f.zf) goto L_49EA03;
    goto L_49E9DC;
L_49E9DC:
    (void)sub32(ecx, (uint32_t)0x4D4D002Au, &f);
    if (f.zf) goto L_49EA03;
    goto L_49E9E4;
L_49E9E4:
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49E9F0u; SPILL(); f_497240(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49E9FFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49EA03:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49EA12u; SPILL(); f_4A1630(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49EA27u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49EA2B:
    edx = (uint32_t)((uint32_t)0x5C8D78u);
    esp -= 4; M32(esp) = 0x49EA35u; SPILL(); f_4971A0(c); RELOAD();
L_49EA35:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EA41u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49EA41u);
    { SPILL(); rt_call(c, 0x49EA42u); return; }
}

void f_49EA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49EA50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2E4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_49EB32;
    goto L_49EA83;
L_49EA83:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x144u)));
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_49EB32;
    goto L_49EA92;
L_49EA92:
    (void)sub32(edi, (uint32_t)0x100u, &f);
    if ((!f.cf && !f.zf)) goto L_49EB32;
    goto L_49EA9E;
L_49EA9E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49EAF3;
    goto L_49EAA5;
L_49EAA5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49EB7B;
    goto L_49EAB0;
L_49EAB0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49EABCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EACBu; SPILL(); f_494350(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFD20u)));
    ecx = (uint32_t)((uint32_t)0x100u);
    edx = (uint32_t)(((uint8_t)eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(((uint8_t)(eax >> 8)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)edx), ((uint16_t)eax), &f));
    M16((uint32_t)(ebp + ebx*2 + 0xFFFFFD24u)) = (uint16_t)(((uint16_t)edx));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_49EAA5;
    goto L_49EAF3;
L_49EAF3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EAFEu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49EB69;
    goto L_49EB06;
L_49EB06:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD1Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EB1Au; SPILL(); f_4A16C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49EB2Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49EB32:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EB3Bu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49EB87;
    goto L_49EB49;
L_49EB49:
    { uint32_t v_ = 0x5C6C70u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49EB59u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EB69u; SPILL(); f_497000(c); RELOAD();
L_49EB69:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49EB77u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49EB7B:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EB87u; SPILL(); f_496FD0(c); RELOAD();
L_49EB87:
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    esp -= 4; M32(esp) = 0x49EB91u; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49EB91u);
    { SPILL(); rt_call(c, 0x49EB92u); return; }
}

void f_49EBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49EBA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49EBDF;
    goto L_49EBBC;
L_49EBBC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49EC7A;
    goto L_49EBC7;
L_49EBC7:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49EBD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EBDCu; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49EBDF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EBEAu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49EC03;
    goto L_49EBF1;
L_49EBF1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49EBFFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49EC03:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49EC65;
    goto L_49EC07;
L_49EC07:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49EC65;
    goto L_49EC0B;
L_49EC0B:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    TS32((uint32_t)(edi + 0x98u), (uint32_t)(ecx));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) | (uint32_t)0x80u), &f)));
    TS32((uint32_t)(edi + 0x9Cu), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0xA0u), (uint8_t)(((uint8_t)eax)));
L_49EC65:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49EC76u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49EC7A:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EC86u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49EC86u);
    { SPILL(); rt_call(c, 0x49EC87u); return; }
}

void f_49EC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49EC90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49ECCF;
    goto L_49ECAC;
L_49ECAC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49EDB8;
    goto L_49ECB7;
L_49ECB7:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49ECC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49ECCCu; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49ECCF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49ECDAu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49ECF3;
    goto L_49ECE1;
L_49ECE1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49ECEFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49ECF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF1u)));
    if (!f.sf) goto L_49ED25;
    goto L_49ED04;
L_49ED04:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    goto L_49ED39;
L_49ED25:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
L_49ED39:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    if (!f.sf) goto L_49ED6B;
    goto L_49ED4A;
L_49ED4A:
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(neg32(edx, &f));
    goto L_49ED7F;
L_49ED6B:
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
L_49ED7F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49EDA3;
    goto L_49ED83;
L_49ED83:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49EDA3;
    goto L_49ED87;
L_49ED87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) | (uint32_t)0x100u), &f)));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x90u), (uint32_t)(edx));
    TS8((uint32_t)(edi + 0x94u), (uint8_t)(((uint8_t)eax)));
L_49EDA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49EDB4u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49EDB8:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49EDC4u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49EDC4u);
    { SPILL(); rt_call(c, 0x49EDC5u); return; }
}

void f_49EDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49EDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xFCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp -= 4; M32(esp) = 0x49EDFFu; SPILL(); f_49C630(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_49EE5A;
    goto L_49EE0B;
L_49EE0B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49EE15u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49EE18:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_49F104;
    goto L_49EE27;
L_49EE27:
    { uint32_t v_ = 0x5C8D78u; esp -= 4; M32(esp) = v_; }
L_49EE2C:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49EE37u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49EE47u; SPILL(); f_497000(c); RELOAD();
L_49EE47:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49EE56u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49EE5A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49EE7B;
    goto L_49EE5E;
L_49EE5E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F10E;
    goto L_49EE69;
L_49EE69:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49EE6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49EE78u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49EE7B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49EE86u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49EE47;
    goto L_49EE8D;
L_49EE8D:
    eax = (uint32_t)((uint32_t)(esi + ebx));
    ecx = (uint32_t)(ebx);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_49EEA6;
    goto L_49EEA0;
L_49EEA0:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_49EEA0;
    goto L_49EEA6;
L_49EEA6:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_49EEC6;
    goto L_49EEAD;
L_49EEAD:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_49F11A;
    goto L_49EEBC;
L_49EEBC:
    { uint32_t v_ = 0x5C6C70u; esp -= 4; M32(esp) = v_; }
    goto L_49EE2C;
L_49EEC6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    ebx = (uint32_t)(((uint8_t)eax));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    if (!f.sf) goto L_49EEF8;
    goto L_49EED7;
L_49EED7:
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(~ebx);
    ebx = (uint32_t)(inc32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7FFFFFFFu), &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    goto L_49EF0C;
L_49EEF8:
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x4u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
L_49EF0C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5u)));
    edx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x6u)));
    if (!f.sf) goto L_49EF3E;
    goto L_49EF1D;
L_49EF1D:
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x7u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(neg32(edx, &f));
    goto L_49EF52;
L_49EF3E:
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x7u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
L_49EF52:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xAu)));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(edx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x9u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xBu, &f));
    M8((uint32_t)(ebp + 0xFFFFFF22u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFF23u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_49EF7D;
    goto L_49EF77;
L_49EF77:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_49EF9C;
    goto L_49EF7B;
L_49EF7B:
    goto L_49EFD2;
L_49EF7D:
    (void)sub8(((uint8_t)edx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_49EF88;
    goto L_49EF82;
L_49EF82:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49EF9C;
    goto L_49EF86;
L_49EF86:
    goto L_49EFD2;
L_49EF88:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_49EF93;
    goto L_49EF8D;
L_49EF8D:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49EF9C;
    goto L_49EF91;
L_49EF91:
    goto L_49EFD2;
L_49EF93:
    (void)sub8(((uint8_t)edx), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_49EFB5;
    goto L_49EF98;
L_49EF98:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (f.zf) goto L_49EFD2;
    goto L_49EF9C;
L_49EF9C:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_49F124;
    goto L_49EFAB;
L_49EFAB:
    { uint32_t v_ = 0x5C8E94u; esp -= 4; M32(esp) = v_; }
    goto L_49EE2C;
L_49EFB5:
    (void)sub8(((uint8_t)edx), (uint8_t)0x4u, &f);
    if (f.cf) goto L_49EFD2;
    goto L_49EFBA;
L_49EFBA:
    edx = (uint32_t)((uint32_t)0x5C8EF4u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49EFC6u; SPILL(); f_497240(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF23u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
L_49EFD2:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_49EFE6;
    goto L_49EFD9;
L_49EFD9:
L_49EFE0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_49EFE0;
    goto L_49EFE6;
L_49EFE6:
    eax = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(eax*4));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49EE18;
    goto L_49EFFE;
L_49EFFE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F019;
    goto L_49F009;
L_49F009:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49F00Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(edx);
    goto L_49F029;
L_49F019:
    esp -= 4; M32(esp) = 0x49F01Eu; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    edx = (uint32_t)(eax);
L_49F029:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_49F03E;
    goto L_49F02D;
L_49F02D:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F039u; SPILL(); f_497000(c); RELOAD();
    goto L_49EE18;
L_49F03E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F084;
    goto L_49F04A;
L_49F04A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
L_49F050:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(esi));
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_49F062;
    goto L_49F058;
L_49F058:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49F075;
    goto L_49F05D;
L_49F05D:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, eax, &f);
    if ((f.cf || f.zf)) goto L_49F058;
    goto L_49F062;
L_49F062:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x290u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F0C9;
    goto L_49F06D;
L_49F06D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49F070u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49F0D1;
L_49F075:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFF1Cu)), &f);
    if ((f.sf != f.of)) goto L_49F050;
    goto L_49F07E;
L_49F07E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
L_49F084:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF04u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF22u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF08u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49F0AEu; SPILL(); f_4A1830(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x290u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF18u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F0E6;
    goto L_49F0C1;
L_49F0C1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49F0C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49F0EE;
L_49F0C9:
    esp -= 4; M32(esp) = 0x49F0CEu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49F0D1:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_49F12E;
    goto L_49F0DC;
L_49F0DC:
    { uint32_t v_ = 0x5C8F10u; esp -= 4; M32(esp) = v_; }
    goto L_49EE2C;
L_49F0E6:
    esp -= 4; M32(esp) = 0x49F0EBu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49F0EE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49F100u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F104:
    edx = (uint32_t)((uint32_t)0x5C8D78u);
    esp -= 4; M32(esp) = 0x49F10Eu; SPILL(); f_4971A0(c); RELOAD();
L_49F10E:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F11Au; SPILL(); f_496FD0(c); RELOAD();
L_49F11A:
    edx = (uint32_t)((uint32_t)0x5C6C70u);
    esp -= 4; M32(esp) = 0x49F124u; SPILL(); f_4971A0(c); RELOAD();
L_49F124:
    edx = (uint32_t)((uint32_t)0x5C8E94u);
    esp -= 4; M32(esp) = 0x49F12Eu; SPILL(); f_4971A0(c); RELOAD();
L_49F12E:
    edx = (uint32_t)((uint32_t)0x5C8F10u);
    esp -= 4; M32(esp) = 0x49F138u; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49F138u);
    { SPILL(); rt_call(c, 0x49F139u); return; }
}

void f_49F140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49F140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    esp -= 4; M32(esp) = 0x49F16Fu; SPILL(); f_49C630(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_49F1C4;
    goto L_49F175;
L_49F175:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F17Fu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49F33B;
    goto L_49F191;
L_49F191:
    { uint32_t v_ = 0x5C8D78u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49F1A1u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F1B1u; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F1C0u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F1C4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49F1E5;
    goto L_49F1C8;
L_49F1C8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F345;
    goto L_49F1D3;
L_49F1D3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49F1D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F1E2u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_49F1E5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + ebx), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F1F4u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49F328;
    goto L_49F1FF;
L_49F1FF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M8((uint32_t)(ebp + 0xFFFFFF23u)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_49F219;
    goto L_49F20B;
L_49F20B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (f.zf) goto L_49F219;
    goto L_49F20F;
L_49F20F:
    edx = (uint32_t)((uint32_t)0x5C8ED0u);
    goto L_49F321;
L_49F219:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF18u));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49F244u; SPILL(); f_495E10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F31C;
    goto L_49F24F;
L_49F24F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_49F31C;
    goto L_49F25D;
L_49F25D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + ebx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49F31C;
    goto L_49F275;
L_49F275:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x188u), &f));
    (void)sub32(eax, (uint32_t)0x108u, &f);
    if (f.zf) goto L_49F291;
    goto L_49F287;
L_49F287:
    edx = (uint32_t)((uint32_t)0x5C8F4Cu);
    goto L_49F321;
L_49F291:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF18u));
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49F2B2u; SPILL(); f_495E10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F315;
    goto L_49F2B9;
L_49F2B9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF1Cu)), edi, &f);
    if (!f.zf) goto L_49F315;
    goto L_49F2C1;
L_49F2C1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x188u), &f));
    (void)sub32(eax, (uint32_t)0x108u, &f);
    if (f.zf) goto L_49F2DC;
    goto L_49F2D5;
L_49F2D5:
    edx = (uint32_t)((uint32_t)0x5C8F20u);
    goto L_49F323;
L_49F2DC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF23u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49F2FCu; SPILL(); f_4A1A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F311u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F315:
    edx = (uint32_t)((uint32_t)0x5C8F60u);
    goto L_49F321;
L_49F31C:
    edx = (uint32_t)((uint32_t)0x5C8EE0u);
L_49F321:
    ecx = (uint32_t)(esi);
L_49F323:
    esp -= 4; M32(esp) = 0x49F328u; SPILL(); f_497240(c); RELOAD();
L_49F328:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49F337u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F33B:
    edx = (uint32_t)((uint32_t)0x5C8D78u);
    esp -= 4; M32(esp) = 0x49F345u; SPILL(); f_4971A0(c); RELOAD();
L_49F345:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F351u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49F351u);
    { SPILL(); rt_call(c, 0x49F352u); return; }
}

void f_49F360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49F360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_49F385;
    goto L_49F37F;
L_49F37F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(eax));
L_49F385:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F42A;
    goto L_49F390;
L_49F390:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49F399u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F3A5u; SPILL(); f_494350(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F3B0u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F3C9;
    goto L_49F3B7;
L_49F3B7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F3C5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F3C9:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFAu)));
    edx = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint8_t)(((uint8_t)eax));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF7u)));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF6u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    M8((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)0x100u);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF5u)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)esi), ((uint16_t)eax), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFECu)) = (uint16_t)(((uint16_t)esi));
    esp -= 4; M32(esp) = 0x49F411u; SPILL(); f_4A1F90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49F426u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F42A:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F436u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49F436u);
    { SPILL(); rt_call(c, 0x49F437u); return; }
}

void f_49F440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49F440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xFCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F4CB;
    goto L_49F46E;
L_49F46E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49F493;
    goto L_49F473;
L_49F473:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F47Eu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F48Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F493:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2B0u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49F4CB;
    goto L_49F49F;
L_49F49F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F4AAu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0x5C8F34u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F4B9u; SPILL(); f_497240(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F4C7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F4CB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F4D6u; SPILL(); f_49C630(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_49F4FD;
    goto L_49F4DC;
L_49F4DC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F4E6u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (!f.zf) goto L_49F5D1;
    goto L_49F4F8;
L_49F4F8:
    goto L_49F604;
L_49F4FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F60E;
    goto L_49F508;
L_49F508:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49F50Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F517u; SPILL(); f_494350(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F522u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49F5F1;
    goto L_49F52D;
L_49F52D:
    edx = (uint32_t)((uint32_t)(edi + ebx));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49F546;
    goto L_49F539;
L_49F539:
L_49F540:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_49F540;
    goto L_49F546;
L_49F546:
    (void)sub32(eax, edx, &f);
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = (uint32_t)(ebx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_49F585:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49F585;
    goto L_49F58C;
L_49F58C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF04u));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49F5A9u; SPILL(); f_4A1CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49F5C6;
    goto L_49F5B0;
L_49F5B0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F5C2u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F5C6:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_49F604;
    goto L_49F5D1;
L_49F5D1:
    { uint32_t v_ = 0x5C8D78u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49F5E1u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F5F1u; SPILL(); f_497000(c); RELOAD();
L_49F5F1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49F600u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F604:
    edx = (uint32_t)((uint32_t)0x5C8D78u);
    esp -= 4; M32(esp) = 0x49F60Eu; SPILL(); f_4971A0(c); RELOAD();
L_49F60E:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49F61Au; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49F61Au);
    { SPILL(); rt_call(c, 0x49F61Bu); return; }
}

void f_49F620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49F620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2B0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F6AB;
    goto L_49F64E;
L_49F64E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49F673;
    goto L_49F653;
L_49F653:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F65Eu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F66Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F673:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2B0u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49F6AB;
    goto L_49F67F;
L_49F67F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F68Au; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0x5C8F34u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F699u; SPILL(); f_497240(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F6A7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F6AB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F6B5u; SPILL(); f_49C630(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_49F6E7;
    goto L_49F6C1;
L_49F6C1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F6CBu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49F872;
    goto L_49F6DD;
L_49F6DD:
    { uint32_t v_ = 0x5C8D78u; esp -= 4; M32(esp) = v_; }
    goto L_49F844;
L_49F6E7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F87C;
    goto L_49F6F2;
L_49F6F2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49F6F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F701u; SPILL(); f_494350(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F70Cu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49F85F;
    goto L_49F717;
L_49F717:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49F833;
    goto L_49F721;
L_49F721:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
L_49F727:
    (void)sub8(TL8((uint32_t)(esi + ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49F732;
    goto L_49F72D;
L_49F72D:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_49F727;
    goto L_49F732;
L_49F732:
    (void)sub32(esi, (uint32_t)0x4Fu, &f);
    if ((!f.cf && !f.zf)) goto L_49F833;
    goto L_49F73B;
L_49F73B:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (f.cf) goto L_49F833;
    goto L_49F744;
L_49F744:
    eax = (uint32_t)((uint32_t)(esi + 0x3u));
    (void)sub32(eax, ebx, &f);
    if ((f.cf || f.zf)) goto L_49F755;
    goto L_49F74B;
L_49F74B:
    edx = (uint32_t)((uint32_t)0x5C83D0u);
    goto L_49F838;
L_49F755:
    (void)sub8(TL8((uint32_t)(esi + ecx + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49F766;
    goto L_49F75C;
L_49F75C:
    edx = (uint32_t)((uint32_t)0x5C8FB0u);
    goto L_49F838;
L_49F766:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    edx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F785u; SPILL(); f_49C980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49F82B;
    goto L_49F791;
L_49F791:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2D0u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_49F7A5;
    goto L_49F79B;
L_49F79B:
    edx = (uint32_t)((uint32_t)0x5C8FCCu);
    goto L_49F838;
L_49F7A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + esi));
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = (uint32_t)((uint32_t)0x0u);
    TS8((uint32_t)(eax + edx + 0x2u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x49F807u; SPILL(); f_4A1CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49F824;
    goto L_49F80E;
L_49F80E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F820u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F824:
    edx = (uint32_t)((uint32_t)0x5C8D78u);
    goto L_49F838;
L_49F82B:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    goto L_49F838;
L_49F833:
    edx = (uint32_t)((uint32_t)0x5C8E08u);
L_49F838:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_49F877;
    goto L_49F843;
L_49F843:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_49F844:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49F84Fu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F85Fu; SPILL(); f_497000(c); RELOAD();
L_49F85F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49F86Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F872:
    edx = (uint32_t)((uint32_t)0x5C8D78u);
L_49F877:
    esp -= 4; M32(esp) = 0x49F87Cu; SPILL(); f_4971A0(c); RELOAD();
L_49F87C:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49F888u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49F888u);
    { SPILL(); rt_call(c, 0x49F889u); return; }
}

void f_49F890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49F890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2B0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49F91B;
    goto L_49F8BE;
L_49F8BE:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49F8E3;
    goto L_49F8C3;
L_49F8C3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49F8CEu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F8DFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F8E3:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x2B0u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49F91B;
    goto L_49F8EF;
L_49F8EF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49F8FAu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0x5C8F34u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49F909u; SPILL(); f_497240(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49F917u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49F91B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49F926u; SPILL(); f_49C630(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_49F958;
    goto L_49F932;
L_49F932:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49F93Cu; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(ebx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49FB42;
    goto L_49F94E;
L_49F94E:
    { uint32_t v_ = 0x5C8D78u; esp -= 4; M32(esp) = v_; }
    goto L_49FB14;
L_49F958:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49FB4C;
    goto L_49F963;
L_49F963:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49F968u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49F972u; SPILL(); f_494350(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49F97Du; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49FB2F;
    goto L_49F988;
L_49F988:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49FB03;
    goto L_49F992;
L_49F992:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
L_49F998:
    (void)sub8(TL8((uint32_t)(esi + ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49F9A3;
    goto L_49F99E;
L_49F99E:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_49F998;
    goto L_49F9A3;
L_49F9A3:
    (void)sub32(esi, (uint32_t)0x4Fu, &f);
    if ((!f.cf && !f.zf)) goto L_49FB03;
    goto L_49F9AC;
L_49F9AC:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (f.cf) goto L_49FB03;
    goto L_49F9B5;
L_49F9B5:
    eax = (uint32_t)((uint32_t)(esi + 0x5u));
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_49F9C6;
    goto L_49F9BC;
L_49F9BC:
    edx = (uint32_t)((uint32_t)0x5C83D0u);
    goto L_49FB08;
L_49F9C6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx + 0x1u)));
    M8((uint32_t)(ebp + 0xFFFFFF23u)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_49F9E9;
    goto L_49F9D4;
L_49F9D4:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_49F9DF;
    goto L_49F9D8;
L_49F9D8:
    (void)sub8(TL8((uint32_t)(esi + ecx + 0x2u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49F9E9;
    goto L_49F9DF;
L_49F9DF:
    edx = (uint32_t)((uint32_t)0x5C8F74u);
    goto L_49FB08;
L_49F9E9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_49FA01;
    goto L_49F9F6;
L_49F9F6:
    (void)sub8(TL8((uint32_t)(esi + ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49FA01;
    goto L_49F9FC;
L_49F9FC:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_49F9F6;
    goto L_49FA01;
L_49FA01:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_49FA1B;
    goto L_49FA0C;
L_49FA0C:
L_49FA10:
    (void)sub8(TL8((uint32_t)(esi + ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49FA1B;
    goto L_49FA16;
L_49FA16:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_49FA10;
    goto L_49FA1B;
L_49FA1B:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_49FA2C;
    goto L_49FA20;
L_49FA20:
    (void)sub32(esi, edi, &f);
    if ((!f.cf && !f.zf)) goto L_49FA28;
    goto L_49FA24;
L_49FA24:
    edi = (uint32_t)(sub32(edi, esi, &f));
    goto L_49FA76;
L_49FA28:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_49F9BC;
    goto L_49FA2C;
L_49FA2C:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_49F9BC;
    goto L_49FA30;
L_49FA30:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49FA4Cu; SPILL(); f_49C980(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_49FA5C;
    goto L_49FA54;
L_49FA54:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2D0u)));
    goto L_49FA70;
L_49FA5C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_49FB08;
    goto L_49FA6A;
L_49FA6A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF18u)));
L_49FA70:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
L_49FA76:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    eax = (uint32_t)((uint32_t)(edi + esi));
    TS8((uint32_t)(eax + ecx), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF23u)), ((uint8_t)eax), &f);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF10u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF08u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + ecx));
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49FADFu; SPILL(); f_4A1CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49FAFC;
    goto L_49FAE6;
L_49FAE6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49FAF8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49FAFC:
    edx = (uint32_t)((uint32_t)0x5C8D78u);
    goto L_49FB08;
L_49FB03:
    edx = (uint32_t)((uint32_t)0x5C8E08u);
L_49FB08:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_49FB47;
    goto L_49FB13;
L_49FB13:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_49FB14:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x49FB1Fu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49FB2Fu; SPILL(); f_497000(c); RELOAD();
L_49FB2F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49FB3Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49FB42:
    edx = (uint32_t)((uint32_t)0x5C8D78u);
L_49FB47:
    esp -= 4; M32(esp) = 0x49FB4Cu; SPILL(); f_4971A0(c); RELOAD();
L_49FB4C:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49FB58u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49FB58u);
    { SPILL(); rt_call(c, 0x49FB59u); return; }
}

void f_49FB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49FB60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2C0u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x2B4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49FBAF;
    goto L_49FB8A;
L_49FB8A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49FB9D;
    goto L_49FB95;
L_49FB95:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x49FB98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49FBA5;
L_49FB9D:
    esp -= 4; M32(esp) = 0x49FBA2u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49FBA5:
    TS32((uint32_t)(esi + 0x2C0u), (uint32_t)((uint32_t)0x0u));
L_49FBAF:
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_49FC41;
    goto L_49FBB7;
L_49FBB7:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x123u)));
    TS8((uint32_t)(esi + 0x2B8u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x122u)));
    TS8((uint32_t)(esi + 0x2B9u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x121u)));
    TS8((uint32_t)(esi + 0x2BAu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x120u)));
    TS8((uint32_t)(esi + 0x2BBu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x2BCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x74u)));
    TS32((uint32_t)(esi + 0x2C4u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0x2C8u), (uint8_t)(((uint8_t)eax)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_49FC0E;
    goto L_49FC06;
L_49FC06:
    TS32((uint32_t)(esi + 0x2C0u), (uint32_t)(edi));
    goto L_49FC41;
L_49FC0E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49FC21;
    goto L_49FC19;
L_49FC19:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49FC1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49FC29;
L_49FC21:
    esp -= 4; M32(esp) = 0x49FC26u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49FC29:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49FC3B;
    goto L_49FC2D;
L_49FC2D:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FC39u; SPILL(); f_497000(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
L_49FC3B:
    TS32((uint32_t)(esi + 0x2C0u), (uint32_t)(eax));
L_49FC41:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x2C0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_49FC9A;
    goto L_49FC4B;
L_49FC4B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49FCBA;
    goto L_49FC4F;
L_49FC4F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FC59u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49FCDE;
    goto L_49FC67;
L_49FC67:
    { uint32_t v_ = 0x5C8F8Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esp -= 4; M32(esp) = 0x49FC77u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FC87u; SPILL(); f_497000(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49FC96u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49FC9A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49FCBA;
    goto L_49FC9E;
L_49FC9E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49FCE8;
    goto L_49FCA5;
L_49FCA5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49FCAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49FCB7u; SPILL(); f_494350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49FCBA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FCC5u; SPILL(); f_49C520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49FCDAu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49FCDE:
    edx = (uint32_t)((uint32_t)0x5C8F8Cu);
    esp -= 4; M32(esp) = 0x49FCE8u; SPILL(); f_4971A0(c); RELOAD();
L_49FCE8:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FCF4u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49FCF4u);
    { SPILL(); rt_call(c, 0x49FCF5u); return; }
}

void f_49FD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49FD00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(esi + 0x264u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_49FD7C;
    goto L_49FD1A;
L_49FD1A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x49FD22u; SPILL(); f_49FB60(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49FE0A;
    goto L_49FD2A;
L_49FD2A:
    eax = (uint32_t)((uint32_t)(esi + 0x2B8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x264u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49FD3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_49FE67;
    goto L_49FD45;
L_49FD45:
    if (!f.zf) goto L_49FD72;
    goto L_49FD47;
L_49FD47:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if ((f.sf == f.of)) goto L_49FDBA;
    goto L_49FD4F;
L_49FD4F:
    (void)sub32(TL32((uint32_t)(esi + 0x268u)), (uint32_t)0x2u, &f);
    if ((f.sf == f.of)) goto L_49FDC4;
    goto L_49FD58;
L_49FD58:
    edx = (uint32_t)((uint32_t)0x5C906Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FD64u; SPILL(); f_4971E0(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x5C8FF0u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FD70u; SPILL(); f_497080(c); RELOAD();
    goto L_49FDC4;
L_49FD72:
    ebx = (uint32_t)((uint32_t)0x3u);
    goto L_49FE0A;
L_49FD7C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_49FD89;
    goto L_49FD83;
L_49FD83:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x268u)));
L_49FD89:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (f.zf) goto L_49FDAE;
    goto L_49FD8E;
L_49FD8E:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_49FD9F;
    goto L_49FD93;
L_49FD93:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x120u)) & (uint32_t)0x20000000u), &f);
    if (!f.zf) goto L_49FDAE;
    goto L_49FD9F;
L_49FD9F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49FDA9u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_49FDBA;
L_49FDAE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x49FDB6u; SPILL(); f_49FB60(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49FE0A;
    goto L_49FDBA;
L_49FDBA:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if (f.zf) goto L_49FDD0;
    goto L_49FDBF;
L_49FDBF:
    (void)sub32(edi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_49FE0A;
    goto L_49FDC4;
L_49FDC4:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x120u)) & (uint32_t)0x20000000u), &f);
    if (f.zf) goto L_49FE0A;
    goto L_49FDD0;
L_49FDD0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2B0u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_49FDF0;
    goto L_49FDDD;
L_49FDDD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_49FE0A;
    goto L_49FDE2;
L_49FDE2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_49FE27;
    goto L_49FDE7;
L_49FDE7:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x2B0u), (uint32_t)(eax));
L_49FDF0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(esi + 0x2B8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FE02u; SPILL(); f_4A22D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)0x2u);
L_49FE0A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2C0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49FE43;
    goto L_49FE14;
L_49FE14:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49FE3B;
    goto L_49FE1F;
L_49FE1F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x49FE22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49FE43;
L_49FE27:
    edx = (uint32_t)((uint32_t)0x5C8F34u);
    TS32((uint32_t)(esi + 0x2B0u), (uint32_t)(ebx));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FE39u; SPILL(); f_497240(c); RELOAD();
    goto L_49FE0A;
L_49FE3B:
    esp -= 4; M32(esp) = 0x49FE40u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49FE43:
    TS32((uint32_t)(esi + 0x2C0u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_49FE5E;
    goto L_49FE52;
L_49FE52:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x120u)) & (uint32_t)0x20000000u), &f);
    if (f.zf) goto L_49FE73;
    goto L_49FE5E;
L_49FE5E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49FE67:
    edx = (uint32_t)((uint32_t)0x5C9058u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FE73u; SPILL(); f_4971A0(c); RELOAD();
L_49FE73:
    edx = (uint32_t)((uint32_t)0x5C903Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49FE7Fu; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49FE7Fu);
    { SPILL(); f_49FE80(c); return; }
}

void f_49FE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49FE80:
    (void)sub32(ecx, (uint32_t)0x69434350u, &f);
    if ((!f.cf && !f.zf)) goto L_49FF6F;
    goto L_49FE8C;
L_49FE8C:
    if (f.zf) goto L_49FF69;
    goto L_49FE92;
L_49FE92:
    (void)sub32(ecx, (uint32_t)0x63494350u, &f);
    if ((!f.cf && !f.zf)) goto L_49FF0B;
    goto L_49FE9A;
L_49FE9A:
    if (f.zf) goto L_49FF05;
    goto L_49FE9C;
L_49FE9C:
    (void)sub32(ecx, (uint32_t)0x504C5445u, &f);
    if ((!f.cf && !f.zf)) goto L_49FED7;
    goto L_49FEA4;
L_49FEA4:
    if (f.zf) goto L_49FED1;
    goto L_49FEA6;
L_49FEA6:
    (void)sub32(ecx, (uint32_t)0x49444154u, &f);
    if (f.zf) goto L_49FECB;
    goto L_49FEAE;
L_49FEAE:
    (void)sub32(ecx, (uint32_t)0x49454E44u, &f);
    if (f.zf) goto L_49FEC5;
    goto L_49FEB6;
L_49FEB6:
    (void)sub32(ecx, (uint32_t)0x49484452u, &f);
    if (!f.zf) goto L_4A0023;
    goto L_49FEC2;
L_49FEC2:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_49FEC5:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
L_49FECB:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
L_49FED1:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_49FED7:
    (void)sub32(ecx, (uint32_t)0x6163544Cu, &f);
    if (f.zf) goto L_49FEFF;
    goto L_49FEDF;
L_49FEDF:
    (void)sub32(ecx, (uint32_t)0x624B4744u, &f);
    if (f.zf) goto L_49FEF9;
    goto L_49FEE7;
L_49FEE7:
    (void)sub32(ecx, (uint32_t)0x6348524Du, &f);
    if (!f.zf) goto L_4A0023;
    goto L_49FEF3;
L_49FEF3:
    eax = (uint32_t)((uint32_t)0x6u);
    esp += 4; SPILL(); return;
L_49FEF9:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
L_49FEFF:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
L_49FF05:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_49FF0B:
    (void)sub32(ecx, (uint32_t)0x66644154u, &f);
    if ((!f.cf && !f.zf)) goto L_49FF49;
    goto L_49FF13;
L_49FF13:
    if (f.zf) goto L_49FF43;
    goto L_49FF15;
L_49FF15:
    (void)sub32(ecx, (uint32_t)0x634C4C49u, &f);
    if (f.zf) goto L_49FF3D;
    goto L_49FF1D;
L_49FF1D:
    (void)sub32(ecx, (uint32_t)0x65584966u, &f);
    if (f.zf) goto L_49FF37;
    goto L_49FF25;
L_49FF25:
    (void)sub32(ecx, (uint32_t)0x6663544Cu, &f);
    if (!f.zf) goto L_4A0023;
    goto L_49FF31;
L_49FF31:
    eax = (uint32_t)((uint32_t)0xAu);
    esp += 4; SPILL(); return;
L_49FF37:
    eax = (uint32_t)((uint32_t)0x9u);
    esp += 4; SPILL(); return;
L_49FF3D:
    eax = (uint32_t)((uint32_t)0x8u);
    esp += 4; SPILL(); return;
L_49FF43:
    eax = (uint32_t)((uint32_t)0xBu);
    esp += 4; SPILL(); return;
L_49FF49:
    (void)sub32(ecx, (uint32_t)0x67414D41u, &f);
    if (f.zf) goto L_49FF63;
    goto L_49FF51;
L_49FF51:
    (void)sub32(ecx, (uint32_t)0x68495354u, &f);
    if (!f.zf) goto L_4A0023;
    goto L_49FF5D;
L_49FF5D:
    eax = (uint32_t)((uint32_t)0xDu);
    esp += 4; SPILL(); return;
L_49FF63:
    eax = (uint32_t)((uint32_t)0xCu);
    esp += 4; SPILL(); return;
L_49FF69:
    eax = (uint32_t)((uint32_t)0xEu);
    esp += 4; SPILL(); return;
L_49FF6F:
    (void)sub32(ecx, (uint32_t)0x7343414Cu, &f);
    if ((!f.cf && !f.zf)) goto L_49FFD9;
    goto L_49FF77;
L_49FF77:
    if (f.zf) goto L_49FFD3;
    goto L_49FF79;
L_49FF79:
    (void)sub32(ecx, (uint32_t)0x7043414Cu, &f);
    if ((!f.cf && !f.zf)) goto L_49FFB7;
    goto L_49FF81;
L_49FF81:
    if (f.zf) goto L_49FFB1;
    goto L_49FF83;
L_49FF83:
    (void)sub32(ecx, (uint32_t)0x69545874u, &f);
    if (f.zf) goto L_49FFAB;
    goto L_49FF8B;
L_49FF8B:
    (void)sub32(ecx, (uint32_t)0x6D444356u, &f);
    if (f.zf) goto L_49FFA5;
    goto L_49FF93;
L_49FF93:
    (void)sub32(ecx, (uint32_t)0x6F464673u, &f);
    if (!f.zf) goto L_4A0023;
    goto L_49FF9F;
L_49FF9F:
    eax = (uint32_t)((uint32_t)0x11u);
    esp += 4; SPILL(); return;
L_49FFA5:
    eax = (uint32_t)((uint32_t)0x10u);
    esp += 4; SPILL(); return;
L_49FFAB:
    eax = (uint32_t)((uint32_t)0xFu);
    esp += 4; SPILL(); return;
L_49FFB1:
    eax = (uint32_t)((uint32_t)0x12u);
    esp += 4; SPILL(); return;
L_49FFB7:
    (void)sub32(ecx, (uint32_t)0x70485973u, &f);
    if (f.zf) goto L_49FFCD;
    goto L_49FFBF;
L_49FFBF:
    (void)sub32(ecx, (uint32_t)0x73424954u, &f);
    if (!f.zf) goto L_4A0023;
    goto L_49FFC7;
L_49FFC7:
    eax = (uint32_t)((uint32_t)0x14u);
    esp += 4; SPILL(); return;
L_49FFCD:
    eax = (uint32_t)((uint32_t)0x13u);
    esp += 4; SPILL(); return;
L_49FFD3:
    eax = (uint32_t)((uint32_t)0x15u);
    esp += 4; SPILL(); return;
L_49FFD9:
    (void)sub32(ecx, (uint32_t)0x74494D45u, &f);
    if ((!f.cf && !f.zf)) goto L_4A0013;
    goto L_49FFE1;
L_49FFE1:
    if (f.zf) goto L_4A000D;
    goto L_49FFE3;
L_49FFE3:
    (void)sub32(ecx, (uint32_t)0x73504C54u, &f);
    if (f.zf) goto L_4A0007;
    goto L_49FFEB;
L_49FFEB:
    (void)sub32(ecx, (uint32_t)0x73524742u, &f);
    if (f.zf) goto L_4A0001;
    goto L_49FFF3;
L_49FFF3:
    (void)sub32(ecx, (uint32_t)0x74455874u, &f);
    if (!f.zf) goto L_4A0023;
    goto L_49FFFB;
L_49FFFB:
    eax = (uint32_t)((uint32_t)0x18u);
    esp += 4; SPILL(); return;
L_4A0001:
    eax = (uint32_t)((uint32_t)0x17u);
    esp += 4; SPILL(); return;
L_4A0007:
    eax = (uint32_t)((uint32_t)0x16u);
    esp += 4; SPILL(); return;
L_4A000D:
    eax = (uint32_t)((uint32_t)0x19u);
    esp += 4; SPILL(); return;
L_4A0013:
    (void)sub32(ecx, (uint32_t)0x74524E53u, &f);
    if (f.zf) goto L_4A002F;
    goto L_4A001B;
L_4A001B:
    (void)sub32(ecx, (uint32_t)0x7A545874u, &f);
    if (f.zf) goto L_4A0029;
    goto L_4A0023;
L_4A0023:
    eax = (uint32_t)((uint32_t)0x1Cu);
    esp += 4; SPILL(); return;
L_4A0029:
    eax = (uint32_t)((uint32_t)0x1Bu);
    esp += 4; SPILL(); return;
L_4A002F:
    eax = (uint32_t)((uint32_t)0x1Au);
    esp += 4; SPILL(); return;
}

void f_4A0020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0020:
    if (f.pf) goto L_4A0096;
    goto L_4A0022;
L_4A0022:
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)((uint32_t)0x1Cu);
    esp += 4; SPILL(); return;
L_4A0096:
    if (f.zf) goto L_4A01DC;
    goto L_4A009C;
L_4A009C:
    edx = (uint32_t)(TL32((uint32_t)(edi*8 + 0x5C309Cu)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f);
    if (!f.zf) goto L_4A0144;
    goto L_4A00B8;
L_4A00B8:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(~ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f);
    if (!f.zf) goto L_4A0144;
    goto L_4A00C6;
L_4A00C6:
    (void)logic32((uint32_t)(edx & (uint32_t)0x10000000u), &f);
    if (!f.zf) goto L_4A00EB;
    goto L_4A00CE;
L_4A00CE:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    eax = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x100u)) & eax), &f);
    if (f.zf) goto L_4A00EB;
    goto L_4A00E4;
L_4A00E4:
    edi = (uint32_t)((uint32_t)0x5C8D3Cu);
    goto L_4A0149;
L_4A00EB:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_4A00FE;
    goto L_4A00F7;
L_4A00F7:
    edi = (uint32_t)((uint32_t)0x5C83E0u);
    goto L_4A0149;
L_4A00FE:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFu), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x801u, &f));
    if (f.zf) goto L_4A012C;
    goto L_4A010D;
L_4A010D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4A011D;
    goto L_4A0112;
L_4A0112:
    (void)sub32(ebx, edx, &f);
    if ((f.cf || f.zf)) goto L_4A012C;
    goto L_4A0116;
L_4A0116:
    edi = (uint32_t)((uint32_t)0x5C9084u);
    goto L_4A0149;
L_4A011D:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x2B4u)), &f);
    if ((f.cf || f.zf)) goto L_4A012C;
    goto L_4A0125;
L_4A0125:
    edi = (uint32_t)((uint32_t)0x5C90BCu);
    goto L_4A0149;
L_4A012C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFF18u)); esp -= 4; M32(esp) = 0x4A013Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)((uint32_t)0x1Fu);
    goto L_4A01B0;
L_4A0144:
    edi = (uint32_t)((uint32_t)0x5C8D88u);
L_4A0149:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x120u)) & (uint32_t)0x20000000u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_4A01E8;
    goto L_4A015B;
L_4A015B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A0164u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_4A01E8;
    goto L_4A0172;
L_4A0172:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esp -= 4; M32(esp) = 0x4A017Eu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A018Eu; SPILL(); f_497000(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4A019Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A01B0:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_4A01CB;
    goto L_4A01B5;
L_4A01B5:
    (void)sub32(edi, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_4A01CB;
    goto L_4A01BA;
L_4A01BA:
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x100u)) | edx), &f)));
L_4A01CB:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4A01D8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A01DC:
    edx = (uint32_t)((uint32_t)0x5C90ACu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A01E8u; SPILL(); f_4971A0(c); RELOAD();
L_4A01E8:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A01EFu; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A01EFu);
    { SPILL(); f_4A01F0(c); return; }
}

void f_4A002D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A002D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)eax), &f));
    eax = (uint32_t)((uint32_t)0x1Au);
    esp += 4; SPILL(); return;
}

void f_4A0040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x120u)));
    esp -= 4; M32(esp) = 0x4A0069u; SPILL(); f_49FE80(c); RELOAD();
    edi = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1Fu);
    (void)sub32(edi, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_4A01A1;
    goto L_4A0079;
L_4A0079:
    eax = (uint32_t)(TL32((uint32_t)(edi*8 + 0x5C3098u)));
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A01A1;
    goto L_4A008E;
L_4A008E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A009C;
    goto L_4A0092;
L_4A0092:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A01DC;
    goto L_4A009C;
L_4A009C:
    edx = (uint32_t)(TL32((uint32_t)(edi*8 + 0x5C309Cu)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f);
    if (!f.zf) goto L_4A0144;
    goto L_4A00B8;
L_4A00B8:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(~ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f);
    if (!f.zf) goto L_4A0144;
    goto L_4A00C6;
L_4A00C6:
    (void)logic32((uint32_t)(edx & (uint32_t)0x10000000u), &f);
    if (!f.zf) goto L_4A00EB;
    goto L_4A00CE;
L_4A00CE:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    eax = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x100u)) & eax), &f);
    if (f.zf) goto L_4A00EB;
    goto L_4A00E4;
L_4A00E4:
    edi = (uint32_t)((uint32_t)0x5C8D3Cu);
    goto L_4A0149;
L_4A00EB:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_4A00FE;
    goto L_4A00F7;
L_4A00F7:
    edi = (uint32_t)((uint32_t)0x5C83E0u);
    goto L_4A0149;
L_4A00FE:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFu), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x801u, &f));
    if (f.zf) goto L_4A012C;
    goto L_4A010D;
L_4A010D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4A011D;
    goto L_4A0112;
L_4A0112:
    (void)sub32(ebx, edx, &f);
    if ((f.cf || f.zf)) goto L_4A012C;
    goto L_4A0116;
L_4A0116:
    edi = (uint32_t)((uint32_t)0x5C9084u);
    goto L_4A0149;
L_4A011D:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x2B4u)), &f);
    if ((f.cf || f.zf)) goto L_4A012C;
    goto L_4A0125;
L_4A0125:
    edi = (uint32_t)((uint32_t)0x5C90BCu);
    goto L_4A0149;
L_4A012C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFF18u)); esp -= 4; M32(esp) = 0x4A013Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)((uint32_t)0x1Fu);
    goto L_4A01B0;
L_4A0144:
    edi = (uint32_t)((uint32_t)0x5C8D88u);
L_4A0149:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x120u)) & (uint32_t)0x20000000u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_4A01E8;
    goto L_4A015B;
L_4A015B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A0164u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_4A01E8;
    goto L_4A0172;
L_4A0172:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esp -= 4; M32(esp) = 0x4A017Eu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A018Eu; SPILL(); f_497000(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4A019Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A01A1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A01ADu; SPILL(); f_49FD00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A01B0:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_4A01CB;
    goto L_4A01B5;
L_4A01B5:
    (void)sub32(edi, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_4A01CB;
    goto L_4A01BA;
L_4A01BA:
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x100u)) | edx), &f)));
L_4A01CB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4A01D8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A01DC:
    edx = (uint32_t)((uint32_t)0x5C90ACu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A01E8u; SPILL(); f_4971A0(c); RELOAD();
L_4A01E8:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A01EFu; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A01EFu);
    { SPILL(); f_4A01F0(c); return; }
}

void f_4A0041(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0041:
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFF1Cu), (uint32_t)(edx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x120u)));
    esp -= 4; M32(esp) = 0x4A0069u; SPILL(); f_49FE80(c); RELOAD();
    edi = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x1Fu);
    (void)sub32(edi, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_4A01A1;
    goto L_4A0079;
L_4A0079:
    eax = (uint32_t)(TL32((uint32_t)(edi*8 + 0x5C3098u)));
    TS32((uint32_t)(ebp + 0xFFFFFF18u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A01A1;
    goto L_4A008E;
L_4A008E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A009C;
    goto L_4A0092;
L_4A0092:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A01DC;
    goto L_4A009C;
L_4A009C:
    edx = (uint32_t)(TL32((uint32_t)(edi*8 + 0x5C309Cu)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f);
    if (!f.zf) goto L_4A0144;
    goto L_4A00B8;
L_4A00B8:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(~ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f);
    if (!f.zf) goto L_4A0144;
    goto L_4A00C6;
L_4A00C6:
    (void)logic32((uint32_t)(edx & (uint32_t)0x10000000u), &f);
    if (!f.zf) goto L_4A00EB;
    goto L_4A00CE;
L_4A00CE:
    ecx = (uint32_t)((uint32_t)0x1Fu);
    eax = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x100u)) & eax), &f);
    if (f.zf) goto L_4A00EB;
    goto L_4A00E4;
L_4A00E4:
    edi = (uint32_t)((uint32_t)0x5C8D3Cu);
    goto L_4A0149;
L_4A00EB:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_4A00FE;
    goto L_4A00F7;
L_4A00F7:
    edi = (uint32_t)((uint32_t)0x5C83E0u);
    goto L_4A0149;
L_4A00FE:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFu), &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x801u, &f));
    if (f.zf) goto L_4A012C;
    goto L_4A010D;
L_4A010D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4A011D;
    goto L_4A0112;
L_4A0112:
    (void)sub32(ebx, edx, &f);
    if ((f.cf || f.zf)) goto L_4A012C;
    goto L_4A0116;
L_4A0116:
    edi = (uint32_t)((uint32_t)0x5C9084u);
    goto L_4A0149;
L_4A011D:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x2B4u)), &f);
    if ((f.cf || f.zf)) goto L_4A012C;
    goto L_4A0125;
L_4A0125:
    edi = (uint32_t)((uint32_t)0x5C90BCu);
    goto L_4A0149;
L_4A012C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFF18u)); esp -= 4; M32(esp) = 0x4A013Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)((uint32_t)0x1Fu);
    goto L_4A01B0;
L_4A0144:
    edi = (uint32_t)((uint32_t)0x5C8D88u);
L_4A0149:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x120u)) & (uint32_t)0x20000000u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_4A01E8;
    goto L_4A015B;
L_4A015B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A0164u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_4A01E8;
    goto L_4A0172;
L_4A0172:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esp -= 4; M32(esp) = 0x4A017Eu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A018Eu; SPILL(); f_497000(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4A019Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A01A1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A01ADu; SPILL(); f_49FD00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A01B0:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_4A01CB;
    goto L_4A01B5;
L_4A01B5:
    (void)sub32(edi, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_4A01CB;
    goto L_4A01BA;
L_4A01BA:
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x100u)) | edx), &f)));
L_4A01CB:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4A01D8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A01DC:
    edx = (uint32_t)((uint32_t)0x5C90ACu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A01E8u; SPILL(); f_4971A0(c); RELOAD();
L_4A01E8:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A01EFu; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A01EFu);
    { SPILL(); f_4A01F0(c); return; }
}

void f_4A01F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A01F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x151u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x128u)));
    esi = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x15Bu)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4A0645;
    goto L_4A0232;
L_4A0232:
    (void)sub32(TL32((uint32_t)(ecx + 0x134u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A0261;
    goto L_4A023B;
L_4A023B:
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_4A024A;
    goto L_4A0240;
L_4A0240:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_4A0255;
L_4A024A:
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
L_4A0255:
    (void)sub32(TL32((uint32_t)(ecx + 0x134u)), eax, &f);
    if (!f.zf) goto L_4A064F;
    goto L_4A0261;
L_4A0261:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A0659;
    goto L_4A0269;
L_4A0269:
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    if (f.zf) goto L_4A02B7;
    goto L_4A027A;
L_4A027A:
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_4A0289;
    goto L_4A027F;
L_4A027F:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_4A028F;
L_4A0289:
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
L_4A028F:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)) & (uint32_t)0x10000u), &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)0xFFu);
    if (f.zf) goto L_4A02AF;
    goto L_4A02AB;
L_4A02AB:
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    goto L_4A02B1;
L_4A02AF:
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
L_4A02B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_4A02B7:
    (void)sub8(TL8((uint32_t)(ecx + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A0606;
    goto L_4A02C4;
L_4A02C4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_4A0606;
    goto L_4A02D2;
L_4A02D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (!f.cf) goto L_4A0606;
    goto L_4A02DE;
L_4A02DE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A02F6;
    goto L_4A02E5;
L_4A02E5:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4A0606;
    goto L_4A02EE;
L_4A02EE:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A0606;
    goto L_4A02F6;
L_4A02F6:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.cf || f.zf)) goto L_4A063E;
    goto L_4A031B;
L_4A031B:
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_4A03F4;
    goto L_4A0324;
L_4A0324:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x8u);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x10000u), &f);
    if (f.zf) goto L_4A0380;
    goto L_4A033E;
L_4A033E:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (f.zf) goto L_4A0362;
    goto L_4A0343;
L_4A0343:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4A034F;
    goto L_4A0348;
L_4A0348:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
L_4A034F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C3218u)));
    goto L_4A03C1;
L_4A0362:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4A036E;
    goto L_4A0367;
L_4A0367:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
L_4A036E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C3178u)));
    goto L_4A03C1;
L_4A0380:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A03A5;
    goto L_4A0386;
L_4A0386:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4A0392;
    goto L_4A038B;
L_4A038B:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
L_4A0392:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C323Cu)));
    goto L_4A03C1;
L_4A03A5:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4A03B1;
    goto L_4A03AA;
L_4A03AA:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
L_4A03B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C31C0u)));
L_4A03C1:
    edi = (uint32_t)(sub32(edi, esi, &f));
L_4A03C3:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(ror32(edx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A03E4;
    goto L_4A03CF;
L_4A03CF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi)));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_4A03E2;
    goto L_4A03DA;
L_4A03DA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)ecx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & TL8((uint32_t)(esi))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
L_4A03E2:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_4A03E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(ebx, eax, &f);
    if ((f.cf || f.zf)) goto L_4A0627;
    goto L_4A03EF;
L_4A03EF:
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_4A03C3;
L_4A03F4:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_4A0663;
    goto L_4A03FD;
L_4A03FD:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, ecx, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A042E;
    goto L_4A0412;
L_4A0412:
    ecx = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if ((f.cf || f.zf)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    goto L_4A0431;
L_4A042E:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
L_4A0431:
    ecx = (uint32_t)((uint32_t)0x7u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4A05E6;
    goto L_4A044D;
L_4A044D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4A05C0;
    goto L_4A0456;
L_4A0456:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4A057B;
    goto L_4A045F;
L_4A045F:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (!f.cf) goto L_4A0536;
    goto L_4A0468;
L_4A0468:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    f.cf = (((uint16_t)eax) >> (((uint16_t)edx) & 31)) & 1;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    if (f.cf) goto L_4A0536;
    goto L_4A047B;
L_4A047B:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_4A0536;
    goto L_4A0487;
L_4A0487:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f);
    eax = (uint32_t)(edx);
    if (!f.zf) goto L_4A04E5;
    goto L_4A0495;
L_4A0495:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_4A04A0:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
L_4A04A3:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    if (!f.zf) goto L_4A04A3;
    goto L_4A04B2;
L_4A04B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ebx, edx, &f);
    if ((f.cf || f.zf)) goto L_4A063E;
    goto L_4A04BD;
L_4A04BD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.cf || f.zf)) goto L_4A04A0;
    goto L_4A04CD;
L_4A04CD:
    edi = (uint32_t)(sub32(edi, esi, &f));
L_4A04D0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A04D0;
    goto L_4A04DE;
L_4A04DE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A04E5:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_4A04F0:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
L_4A04F3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(esi + 0x2u));
    TS16((uint32_t)(esi + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)((uint32_t)(edi + 0x2u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_4A04F3;
    goto L_4A0505;
L_4A0505:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ebx, edx, &f);
    if ((f.cf || f.zf)) goto L_4A063E;
    goto L_4A0510;
L_4A0510:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    esi = (uint32_t)((uint32_t)(esi + eax*2));
    edi = (uint32_t)((uint32_t)(edi + eax*2));
    (void)sub32(ecx, ebx, &f);
    if ((f.cf || f.zf)) goto L_4A04F0;
    goto L_4A051F;
L_4A051F:
    edi = (uint32_t)(sub32(edi, esi, &f));
L_4A0521:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi)));
    esi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A0521;
    goto L_4A052F;
L_4A052F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A0536:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A053Eu; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ebx, eax, &f);
    if ((f.cf || f.zf)) goto L_4A063E;
    goto L_4A054C;
L_4A054C:
L_4A0550:
    edi = (uint32_t)(add32(edi, eax, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f);
    eax = (uint32_t)(ebx);
    if ((f.cf || f.zf)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u))); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A056Au; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ebx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_4A0550;
    goto L_4A0574;
L_4A0574:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A057B:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ebx, edx, &f);
    if ((f.cf || f.zf)) goto L_4A063E;
    goto L_4A0596;
L_4A0596:
    eax = (uint32_t)(TL8((uint32_t)(edi + edx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x2u)));
    TS8((uint32_t)(esi + 0x2u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ebx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_4A0596;
    goto L_4A05B4;
L_4A05B4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A05C0:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1u)));
    TS8((uint32_t)(esi + 0x1u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ebx, edx, &f);
    if ((f.cf || f.zf)) goto L_4A063E;
    goto L_4A05D0;
L_4A05D0:
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_4A05C0;
    goto L_4A05DB;
L_4A05DB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A05E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ebx, edx, &f);
    if ((f.cf || f.zf)) goto L_4A063E;
    goto L_4A05EE;
L_4A05EE:
L_4A05F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + edx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(ebx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_4A05F0;
    goto L_4A05FF;
L_4A05FF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A0606:
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_4A0613;
    goto L_4A060B;
L_4A060B:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_4A061C;
L_4A0613:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x7u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
L_4A061C:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A0624u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4A0627:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4A063E;
    goto L_4A062E;
L_4A062E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & M8((uint32_t)(ebp + 0xFFFFFFFFu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & TL8((uint32_t)(edx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_4A063E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A0645:
    edx = (uint32_t)((uint32_t)0x5C9090u);
    esp -= 4; M32(esp) = 0x4A064Fu; SPILL(); f_496FD0(c); RELOAD();
L_4A064F:
    edx = (uint32_t)((uint32_t)0x5C9114u);
    esp -= 4; M32(esp) = 0x4A0659u; SPILL(); f_496FD0(c); RELOAD();
L_4A0659:
    edx = (uint32_t)((uint32_t)0x5C9138u);
    esp -= 4; M32(esp) = 0x4A0663u; SPILL(); f_496FD0(c); RELOAD();
L_4A0663:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)0x5C90D8u);
    esp -= 4; M32(esp) = 0x4A0670u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A0670u);
    { SPILL(); rt_call(c, 0x4A0671u); return; }
}

void f_4A0680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4A0A53;
    goto L_4A06A1;
L_4A06A1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A0A53;
    goto L_4A06A9;
L_4A06A9:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5C3268u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL8((uint32_t)(esi + 0xBu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4A0932;
    goto L_4A06CE;
L_4A06CE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_4A0840;
    goto L_4A06D7;
L_4A06D7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_4A0750;
    goto L_4A06DC;
L_4A06DC:
    edi = (uint32_t)(shr32(edi, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)edi; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if ((f.cf || f.zf)) goto L_4A0A19;
    goto L_4A0702;
L_4A0702:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A070Du; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A0738;
    goto L_4A0717;
L_4A0717:
    ebx = (uint32_t)(eax);
L_4A0720:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A072Bu; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A0720;
    goto L_4A0735;
L_4A0735:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4A0738:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(ebx, TL32((uint32_t)(ecx)), &f);
    if (f.cf) goto L_4A0702;
    goto L_4A074B;
L_4A074B:
    goto L_4A0A19;
L_4A0750:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x10000u), &f);
    if (f.zf) goto L_4A078D;
    goto L_4A076F;
L_4A076F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xFFFFFFFCu);
    goto L_4A07BD;
L_4A078D:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(sub32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
L_4A07BD:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A0A19;
    goto L_4A07D2;
L_4A07D2:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(eax))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0xFu), &f)) << 8);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A0811;
    goto L_4A07E0;
L_4A07E0:
    ebx = (uint32_t)(ecx);
L_4A07E2:
    ecx = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)((uint32_t)0xF0Fu);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    edx = (uint32_t)(sar32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(esi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & TL8((uint32_t)(edi))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_4A0809;
    goto L_4A0803;
L_4A0803:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(dec32(edi, &f));
    goto L_4A080C;
L_4A0809:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
L_4A080C:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A07E2;
    goto L_4A0811;
L_4A0811:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_4A0824;
    goto L_4A081B;
L_4A081B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    goto L_4A0827;
L_4A0824:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
L_4A0827:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, TL32((uint32_t)(edx)), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    if (f.cf) goto L_4A07D2;
    goto L_4A083B;
L_4A083B:
    goto L_4A0A19;
L_4A0840:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x10000u), &f);
    if (f.zf) goto L_4A087D;
    goto L_4A0861;
L_4A0861:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x6u);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    edx = (uint32_t)(logic32(0, &f));
    goto L_4A08AF;
L_4A087D:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)0x3u);
    edx = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    esi = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(sub32(esi, eax, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(add32(esi, esi, &f));
L_4A08AF:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A0A19;
    goto L_4A08C4;
L_4A08C4:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(eax))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x3u), &f)) << 8);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A0903;
    goto L_4A08D2;
L_4A08D2:
    ebx = (uint32_t)(ecx);
L_4A08D4:
    ecx = (uint32_t)((uint32_t)0x6u);
    edx = (uint32_t)((uint32_t)0x3F3Fu);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    edx = (uint32_t)(sar32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(esi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & TL8((uint32_t)(edi))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_4A08FB;
    goto L_4A08F5;
L_4A08F5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(dec32(edi, &f));
    goto L_4A08FE;
L_4A08FB:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
L_4A08FE:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A08D4;
    goto L_4A0903;
L_4A0903:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_4A0916;
    goto L_4A090D;
L_4A090D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    goto L_4A0919;
L_4A0916:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
L_4A0919:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, TL32((uint32_t)(edx)), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    if (f.cf) goto L_4A08C4;
    goto L_4A092D;
L_4A092D:
    goto L_4A0A19;
L_4A0932:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x3u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x10000u), &f);
    if (f.zf) goto L_4A096B;
    goto L_4A0953;
L_4A0953:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x7u);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edx = (uint32_t)(logic32(0, &f));
    goto L_4A0999;
L_4A096B:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)((uint32_t)0x7u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    esi = (uint32_t)((uint32_t)0x7u);
    esi = (uint32_t)(sub32(esi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4A0999:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A0A19;
    goto L_4A09AA;
L_4A09AA:
L_4A09B0:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(eax))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shr8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x1u), &f)) << 8);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A09EF;
    goto L_4A09BE;
L_4A09BE:
    ebx = (uint32_t)(ecx);
L_4A09C0:
    ecx = (uint32_t)((uint32_t)0x7u);
    edx = (uint32_t)((uint32_t)0x7F7Fu);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(eax >> 8)));
    edx = (uint32_t)(sar32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(esi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & TL8((uint32_t)(edi))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_4A09E7;
    goto L_4A09E1;
L_4A09E1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(dec32(edi, &f));
    goto L_4A09EA;
L_4A09E7:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
L_4A09EA:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A09C0;
    goto L_4A09EF;
L_4A09EF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_4A0A02;
    goto L_4A09F9;
L_4A09F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    goto L_4A0A05;
L_4A0A02:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
L_4A0A05:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, TL32((uint32_t)(edx)), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    if (f.cf) goto L_4A09B0;
    goto L_4A0A19;
L_4A0A19:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xBu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    eax = (uint32_t)(((uint8_t)eax));
    if (f.cf) goto L_4A0A45;
    goto L_4A0A2B;
L_4A0A2B:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4A0A41u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A0A45:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4A0A53:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4A0A5Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A0A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + esi));
    (void)sub32(ecx, edi, &f);
    if (!f.cf) goto L_4A0AA3;
    goto L_4A0A8F;
L_4A0A8F:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(sub32(esi, ecx, &f));
L_4A0A95:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(add8(TL8((uint32_t)(edx + 0xFFFFFFFFu)), ((uint8_t)ecx), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_4A0A95;
    goto L_4A0AA3;
L_4A0AA3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A0AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A0B25;
    goto L_4A0AC7;
L_4A0AC7:
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if (f.cf) goto L_4A0B0F;
    goto L_4A0ACC;
L_4A0ACC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_4A0ADF;
    goto L_4A0ADB;
L_4A0ADB:
    (void)sub32(ebx, edx, &f);
    if (!f.cf) goto L_4A0B0E;
    goto L_4A0ADF;
L_4A0ADF:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE0u), &f));
L_4A0AE4:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) c->xmm[1].b[k_] += s_.b[k_]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) c->xmm[1].b[k_] += s_.b[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x10u), &c->xmm[1], 16);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_4A0AE4;
    goto L_4A0B0E;
L_4A0B0E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4A0B0F:
    (void)sub32(edi, esi, &f);
    if (!f.cf) goto L_4A0B25;
    goto L_4A0B13;
L_4A0B13:
    edx = (uint32_t)(sub32(edx, eax, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
L_4A0B17:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x1u));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), ((uint8_t)ecx), &f)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A0B17;
    goto L_4A0B25;
L_4A0B25:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A0B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xBu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x7u, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4A0B64;
    goto L_4A0B54;
L_4A0B54:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)ecx), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A0B54;
    goto L_4A0B61;
L_4A0B61:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4A0B64:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A0B8A;
    goto L_4A0B68;
L_4A0B68:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, edx, &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
L_4A0B70:
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), ((uint8_t)edx), &f)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A0B70;
    goto L_4A0B89;
L_4A0B89:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4A0B8A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A0B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    esi = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub32(ebx, edx, &f);
    if ((!f.cf && !f.zf)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u))); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A0C3C;
    goto L_4A0BD7;
L_4A0BD7:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)(edi);
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + edi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ edx), &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_4A0C1C;
    goto L_4A0C18;
L_4A0C18:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(esi);
L_4A0C1C:
    (void)sub32(edi, eax, &f);
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u))); }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.cf) goto L_4A0BD7;
    goto L_4A0C3C;
L_4A0C3C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A0C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0C50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) { edi = (uint32_t)(eax); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A0C8F;
    goto L_4A0C83;
L_4A0C83:
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_4A0C83;
    goto L_4A0C8F;
L_4A0C8F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_4A0D1A;
    goto L_4A0CA3;
L_4A0CA3:
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    edi = (uint32_t)(sub32(edi, esi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_4A0CB0:
    esi = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)((uint32_t)(ebx + 0x1u));
    edx = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xFFFFFFFFu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    eax = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + edi));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ edx), &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_4A0CFF;
    goto L_4A0CF8;
L_4A0CF8:
    edx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_4A0D02;
L_4A0CFF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4A0D02:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(esi, edx, &f);
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu))); }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_4A0CB0;
    goto L_4A0D1A;
L_4A0D1A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A0D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x418u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(ebx));
    if (!f.zf) { edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u))); }
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x0u));
L_4A0D70:
    (void)sub32(TL32((uint32_t)(esi + 0x88u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4A0E2A;
    goto L_4A0D7D;
L_4A0D7D:
    (void)sub32(TL32((uint32_t)(esi + 0x138u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4A0DB5;
    goto L_4A0D86;
L_4A0D86:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A0D91u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A0D9Bu; SPILL(); f_49C2B0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x120u)), (uint32_t)0x49444154u, &f);
    TS32((uint32_t)(esi + 0x138u), (uint32_t)(eax));
    if (!f.zf) goto L_4A0F13;
    goto L_4A0DB1;
L_4A0DB1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A0D86;
    goto L_4A0DB5;
L_4A0DB5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2B4u)));
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x2D8u)));
    (void)sub32(ebx, eax, &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x138u)));
    (void)sub32(ebx, eax, &f);
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(eax); }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A0DDAu; SPILL(); f_49C630(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A0F2B;
    goto L_4A0DE8;
L_4A0DE8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A0F1F;
    goto L_4A0DF3;
L_4A0DF3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4A0DF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A0E09u; SPILL(); f_494350(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x138u), (uint32_t)(sub32(TL32((uint32_t)(esi + 0x138u)), ebx, &f)));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(eax));
L_4A0E2A:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A0E41;
    goto L_4A0E2E;
L_4A0E2E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.cf) { eax = (uint32_t)(edi); }
    edi = (uint32_t)(sub32(edi, eax, &f));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    goto L_4A0E57;
L_4A0E41:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF4u));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x400u));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(eax));
L_4A0E57:
    ecx = (uint32_t)((uint32_t)(esi + 0x84u));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x4A0E64u; SPILL(); f_500D80(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A0E72;
    goto L_4A0E6A;
L_4A0E6A:
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0x94u)), &f));
    goto L_4A0E7F;
L_4A0E72:
    eax = (uint32_t)((uint32_t)0x400u);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x94u)), &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_4A0E7F:
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4A0EBE;
    goto L_4A0E8E;
L_4A0E8E:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_4A0EAB;
    goto L_4A0E92;
L_4A0E92:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4A0D70;
    goto L_4A0E9A;
L_4A0E9A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4A0EA7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A0EAB:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A0EB2u; SPILL(); f_494E60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x9Cu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A0EFD;
    goto L_4A0EBC;
L_4A0EBC:
    goto L_4A0F37;
L_4A0EBE:
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) | (uint32_t)0x8u), &f)));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) | (uint32_t)0x8u), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x88u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x90u), (uint32_t)((uint32_t)0x0u));
    if ((!f.cf && !f.zf)) goto L_4A0EE2;
    goto L_4A0ED9;
L_4A0ED9:
    (void)sub32(TL32((uint32_t)(esi + 0x138u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4A0EEE;
    goto L_4A0EE2;
L_4A0EE2:
    edx = (uint32_t)((uint32_t)0x5C9184u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A0EEEu; SPILL(); f_497240(c); RELOAD();
L_4A0EEE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A0F02;
    goto L_4A0EF2;
L_4A0EF2:
    ecx = (uint32_t)(esi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4A0F3C;
    goto L_4A0EF8;
L_4A0EF8:
    edx = (uint32_t)((uint32_t)0x5C919Cu);
L_4A0EFD:
    esp -= 4; M32(esp) = 0x4A0F02u; SPILL(); f_497240(c); RELOAD();
L_4A0F02:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4A0F0Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A0F13:
    edx = (uint32_t)((uint32_t)0x5C90FCu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A0F1Fu; SPILL(); f_496FD0(c); RELOAD();
L_4A0F1F:
    edx = (uint32_t)((uint32_t)0x5C8B8Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A0F2Bu; SPILL(); f_496FD0(c); RELOAD();
L_4A0F2B:
    edx = (uint32_t)((uint32_t)0x5C8D78u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A0F37u; SPILL(); f_4971A0(c); RELOAD();
L_4A0F37:
    esp -= 4; M32(esp) = 0x4A0F3Cu; SPILL(); f_4971A0(c); RELOAD();
L_4A0F3C:
    edx = (uint32_t)((uint32_t)0x5C90FCu);
    esp -= 4; M32(esp) = 0x4A0F46u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A0F46u);
    { SPILL(); rt_call(c, 0x4A0F47u); return; }
}

void f_4A0F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A0F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x11Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x11Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x11Cu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10Cu)), &f);
    if (f.cf) goto L_4A1097;
    goto L_4A0F73;
L_4A0F73:
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A102C;
    goto L_4A0F80;
L_4A0F80:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x114u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x11Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A0F9Fu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4A0FB0:
    TS8((uint32_t)(esi + 0x151u), (uint8_t)(inc8(TL8((uint32_t)(esi + 0x151u)), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x151u)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x7u, &f);
    if (!f.cf) goto L_4A102C;
    goto L_4A0FC1;
L_4A0FC1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edi = (uint32_t)(TL8((uint32_t)(eax + 0x5C3268u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5C3260u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x7Cu)) & (uint8_t)0x2u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x118u), (uint32_t)(eax));
    if (!f.zf) goto L_4A1027;
    goto L_4A0FF5;
L_4A0FF5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(TL8((uint32_t)(ecx + 0x5C3208u)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x5C3210u)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A0FB0;
    goto L_4A1021;
L_4A1021:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A0FB0;
    goto L_4A1027;
L_4A1027:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x7u, &f);
    if (f.cf) goto L_4A1097;
    goto L_4A102C;
L_4A102C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x78u)) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_4A105B;
    goto L_4A1032;
L_4A1032:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A103Du; SPILL(); f_4A0D30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)((uint32_t)0x0u));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_4A105B;
    goto L_4A1051;
L_4A1051:
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) | (uint32_t)0x8u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
L_4A105B:
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), (uint32_t)0x49444154u, &f);
    if (!f.zf) goto L_4A1097;
    goto L_4A1067;
L_4A1067:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x138u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x84u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4A1094u; SPILL(); f_49C520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A1097:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A10A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A10A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4A10AAu; SPILL(); f_4984C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x150u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x108u)));
    if (f.zf) goto L_4A10F3;
    goto L_4A10B9;
L_4A10B9:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x7Cu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_4A10C5;
    goto L_4A10BF;
L_4A10BF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
L_4A10C5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x10Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x151u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x5C3268u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5C3260u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    goto L_4A10FF;
L_4A10F3:
    TS32((uint32_t)(edi + 0x10Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
L_4A10FF:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    ecx = (uint32_t)((uint32_t)0x8u);
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x156u)));
    TS32((uint32_t)(edi + 0x118u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_4A1122;
    goto L_4A1119;
L_4A1119:
    (void)sub8(TL8((uint32_t)(edi + 0x154u)), ((uint8_t)ecx), &f);
    if (f.cf) { edx = (uint32_t)(ecx); }
L_4A1122:
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1000u), &f));
    if (f.zf) goto L_4A1180;
    goto L_4A112C;
L_4A112C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x153u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_4A114B;
    goto L_4A1136;
L_4A1136:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(edi + 0x14Cu)), ((uint16_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)((uint32_t)(edx*8 + 0x18u));
    goto L_4A1180;
L_4A114B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A1162;
    goto L_4A114F;
L_4A114F:
    (void)sub32(edx, ecx, &f);
    if (f.cf) { edx = (uint32_t)(ecx); }
    (void)sub16(TL16((uint32_t)(edi + 0x14Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_4A1180;
    goto L_4A115E;
L_4A115E:
    edx = (uint32_t)(add32(edx, edx, &f));
    goto L_4A1180;
L_4A1162:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_4A1180;
    goto L_4A1166;
L_4A1166:
    (void)sub16(TL16((uint32_t)(edi + 0x14Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_4A1180;
    goto L_4A1170;
L_4A1170:
    ecx = (uint32_t)((uint32_t)(edx*4));
    eax = (uint32_t)((uint32_t)0xAAAAAAABu);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
L_4A1180:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_4A11A2;
    goto L_4A1188;
L_4A1188:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A1199;
    goto L_4A118C;
L_4A118C:
    (void)sub8(TL8((uint32_t)(edi + 0x154u)), (uint8_t)0x10u, &f);
    if (!f.cf) goto L_4A11A2;
    goto L_4A1195;
L_4A1195:
    edx = (uint32_t)(add32(edx, edx, &f));
    goto L_4A11A2;
L_4A1199:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFDFFu), &f));
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)(ebx));
L_4A11A2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    if (f.zf) goto L_4A11E1;
    goto L_4A11AF;
L_4A11AF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x153u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_4A11CA;
    goto L_4A11B9;
L_4A11B9:
    ecx = (uint32_t)((uint32_t)0x8u);
    (void)sub32(ecx, edx, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x10u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    goto L_4A11E1;
L_4A11CA:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_4A11D4;
    goto L_4A11CF;
L_4A11CF:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_4A11E1;
    goto L_4A11D4;
L_4A11D4:
    ecx = (uint32_t)((uint32_t)0x20u);
    (void)sub32(ecx, edx, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
L_4A11E1:
    (void)logic32((uint32_t)(eax & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_4A123F;
    goto L_4A11E8;
L_4A11E8:
    (void)sub16(TL16((uint32_t)(edi + 0x14Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_4A11F9;
    goto L_4A11F2;
L_4A11F2:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_4A1230;
    goto L_4A11F9;
L_4A11F9:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A1230;
    goto L_4A11FD;
L_4A11FD:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x153u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x4u, &f);
    if (f.zf) goto L_4A1230;
    goto L_4A1208;
L_4A1208:
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_4A121E;
    goto L_4A120D;
L_4A120D:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x6u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)((uint32_t)(edx*8 + 0x18u));
    goto L_4A123F;
L_4A121E:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x6u, &f);
    edx = (uint32_t)((uint32_t)0x30u);
    esi = (uint32_t)((uint32_t)0x40u);
    if (f.zf) { edx = (uint32_t)(esi); }
    goto L_4A123F;
L_4A1230:
    ecx = (uint32_t)((uint32_t)0x10u);
    (void)sub32(ecx, edx, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x20u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
L_4A123F:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_4A1256;
    goto L_4A1246;
L_4A1246:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x71u)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x70u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) { edx = (uint32_t)(ecx); }
L_4A1256:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    TS8((uint32_t)(edi + 0x15Au), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    TS8((uint32_t)(edi + 0x15Bu), (uint8_t)((uint8_t)0x0u));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_4A127E;
    goto L_4A1274;
L_4A1274:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_4A1289;
L_4A127E:
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
L_4A1289:
    eax = (uint32_t)((uint32_t)(edx + 0x7u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x31u));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x2CCu)), &f);
    if ((f.cf || f.zf)) goto L_4A1377;
    goto L_4A12A0;
L_4A12A0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x294u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A12C5;
    goto L_4A12AA;
L_4A12AA:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A12BD;
    goto L_4A12B5;
L_4A12B5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4A12B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4A12C5;
L_4A12BD:
    esp -= 4; M32(esp) = 0x4A12C2u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A12C5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2E0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A12EA;
    goto L_4A12CF;
L_4A12CF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A12E2;
    goto L_4A12DA;
L_4A12DA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4A12DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4A12EA;
L_4A12E2:
    esp -= 4; M32(esp) = 0x4A12E7u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A12EA:
    (void)sub8(TL8((uint32_t)(edi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A1315;
    goto L_4A12F3;
L_4A12F3:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A12FCu; SPILL(); f_497460(c); RELOAD();
L_4A12FC:
    TS32((uint32_t)(edi + 0x294u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A1339;
    goto L_4A130D;
L_4A130D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4A1310u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4A1341;
L_4A1315:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A1328;
    goto L_4A1320;
L_4A1320:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4A1323u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4A1330;
L_4A1328:
    esp -= 4; M32(esp) = 0x4A132Du; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A1330:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A12FC;
    goto L_4A1334;
L_4A1334:
    goto L_4A13E5;
L_4A1339:
    esp -= 4; M32(esp) = 0x4A133Eu; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A1341:
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A13F1;
    goto L_4A134B;
L_4A134B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x294u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    TS32((uint32_t)(edi + 0x2E0u), (uint32_t)(ecx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    TS32((uint32_t)(edi + 0x2CCu), (uint32_t)(esi));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x128u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx + 0x20u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x124u), (uint32_t)(eax));
L_4A1377:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x114u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if ((!f.cf && !f.zf)) goto L_4A13FD;
    goto L_4A1382;
L_4A1382:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A1391u; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2D0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A13CD;
    goto L_4A139E;
L_4A139E:
    TS32((uint32_t)(edi + 0x2D4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2D0u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A13C5;
    goto L_4A13BD;
L_4A13BD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4A13C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4A13CD;
L_4A13C5:
    esp -= 4; M32(esp) = 0x4A13CAu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A13CD:
    edx = (uint32_t)((uint32_t)0x49444154u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A13D9u; SPILL(); f_49C6D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A1409;
    goto L_4A13DD;
L_4A13DD:
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) | (uint32_t)0x40u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A13E5:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A13F1u; SPILL(); f_496FD0(c); RELOAD();
L_4A13F1:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A13FDu; SPILL(); f_496FD0(c); RELOAD();
L_4A13FD:
    edx = (uint32_t)((uint32_t)0x5C9154u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A1409u; SPILL(); f_496FD0(c); RELOAD();
L_4A1409:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A1416u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A1416u);
    { SPILL(); rt_call(c, 0x4A1417u); return; }
}

void f_4A1420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A1420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A1477;
    goto L_4A1427;
L_4A1427:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4A1477;
    goto L_4A142B;
L_4A142B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(edx + 0xECu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edx + 0xF0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(edx + 0xF4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(edx + 0xF8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(edx + 0xFCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    TS32((uint32_t)(edx + 0x100u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + 0x104u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx + 0x108u), (uint32_t)(eax));
L_4A1477:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A1480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A1480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A1623;
    goto L_4A1491;
L_4A1491:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A1623;
    goto L_4A1499;
L_4A1499:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A14B4;
    goto L_4A14AC;
L_4A14AC:
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_4A14C0;
L_4A14B4:
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_4A14C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A14D7;
    goto L_4A14CF;
L_4A14CF:
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    goto L_4A14E3;
L_4A14D7:
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_4A14E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A14FA;
    goto L_4A14F2;
L_4A14F2:
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_4A1506;
L_4A14FA:
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
L_4A1506:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A151D;
    goto L_4A1515;
L_4A1515:
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    goto L_4A1529;
L_4A151D:
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
L_4A1529:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A1540;
    goto L_4A1538;
L_4A1538:
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    goto L_4A154C;
L_4A1540:
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
L_4A154C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A1563;
    goto L_4A155B;
L_4A155B:
    ebx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    goto L_4A156F;
L_4A1563:
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
L_4A156F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A1583;
    goto L_4A157E;
L_4A157E:
    ebx = (uint32_t)(((uint16_t)eax));
    goto L_4A158A;
L_4A1583:
    edi = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(logic32(0, &f));
L_4A158A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A1613;
    goto L_4A159C;
L_4A159C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4A1613;
    goto L_4A15A0;
L_4A15A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A15FE;
    goto L_4A15AB;
L_4A15AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x2Cu)));
    (void)sub32(eax, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A15FE;
    goto L_4A15B5;
L_4A15B5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x80000u), &f)));
    TS16((uint32_t)(esi + 0x40u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS16((uint32_t)(esi + 0x42u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS16((uint32_t)(esi + 0x46u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(esi + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x4Au), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS16((uint32_t)(esi + 0x4Cu), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x4Eu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A15FE:
    edx = (uint32_t)((uint32_t)0x5C9228u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A1609u; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1613:
    edx = (uint32_t)((uint32_t)0x5C91F8u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A161Eu; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4A1623:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A1630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A1630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A16AE;
    goto L_4A163E;
L_4A163E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A16AE;
    goto L_4A1642;
L_4A1642:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) & (uint32_t)0x4000u), &f);
    if (!f.zf) goto L_4A16AE;
    goto L_4A164B;
L_4A164B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1656u; SPILL(); f_4975F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A1670;
    goto L_4A165D;
L_4A165D:
    edx = (uint32_t)((uint32_t)0x5C9254u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A1669u; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1670:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A167Au; SPILL(); f_588140(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A168Au; SPILL(); f_494730(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0xC8u)) | (uint32_t)0x8000u), &f)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) | (uint32_t)0x10000u), &f)));
    TS32((uint32_t)(edi + 0xA4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xA8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4A16AE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A16C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4A16C0;
L_497000:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49703D;
    goto L_497009;
L_497009:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x23u, &f);
    if (!f.zf) goto L_49702B;
    goto L_49700E;
L_49700E:
    eax = (uint32_t)((uint32_t)0x1u);
L_497013:
    (void)sub8(TL8((uint32_t)(eax + edx)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_49702B;
    goto L_497019;
L_497019:
    (void)sub8(TL8((uint32_t)(eax + edx + 0x1u)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_49702A;
    goto L_497020;
L_497020:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((f.sf != f.of)) goto L_497013;
    goto L_497028;
L_497028:
    goto L_49702B;
L_49702A:
    eax = (uint32_t)(inc32(eax, &f));
L_49702B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49703D;
    goto L_497032;
L_497032:
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497038u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49703D:
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C8910u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49704Cu; SPILL(); f_576037(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497055u; SPILL(); f_426140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x5C5FD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497064u; SPILL(); f_576037(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49706Du; SPILL(); f_426140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A16C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A1749;
    goto L_4A16CD;
L_4A16CD:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A1749;
    goto L_4A16D1;
L_4A16D1:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_4A174D;
    goto L_4A16DA;
L_4A16DA:
    ecx = (uint32_t)((uint32_t)0x100u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_4A174D;
    goto L_4A16E4;
L_4A16E4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A16F0u; SPILL(); f_494730(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)0x200u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A16FFu; SPILL(); f_4975F0(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4A171B;
    goto L_4A170B;
L_4A170B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x5C927Cu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_497000;
L_4A171B:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4A173D;
    goto L_4A1725;
L_4A1725:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4A1730:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + ecx*2)));
    TS16((uint32_t)(ebx + ecx*2), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_4A1730;
    goto L_4A173D;
L_4A173D:
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xC8u)) | (uint32_t)0x8u), &f)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x40u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4A1749:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A174D:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x5C92C0u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_497000;
}

void f_4A1760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A1760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A181F;
    goto L_4A1774;
L_4A1774:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A181F;
    goto L_4A177C;
L_4A177C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(edi + 0x18u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS8((uint32_t)(edi + 0x1Bu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)edx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(edi + 0x19u), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0x1Au), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(ebx);
    TS8((uint32_t)(edi + 0x1Cu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x4A17CCu; SPILL(); f_495C20(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x19u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_4A17E0;
    goto L_4A17D6;
L_4A17D6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_4A17E0;
    goto L_4A17DA;
L_4A17DA:
    TS8((uint32_t)(edi + 0x1Du), (uint8_t)((uint8_t)0x3u));
    goto L_4A17E4;
L_4A17E0:
    TS8((uint32_t)(edi + 0x1Du), (uint8_t)((uint8_t)0x1u));
L_4A17E4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_4A17EB;
    goto L_4A17E8;
L_4A17E8:
    TS8((uint32_t)(edi + 0x1Du), (uint8_t)(inc8(TL8((uint32_t)(edi + 0x1Du)), &f)));
L_4A17EB:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1Du)));
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS8((uint32_t)(edi + 0x1Eu), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (f.cf) goto L_4A1811;
    goto L_4A1801;
L_4A1801:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1811:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_4A181F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A1830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A1830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A1A77;
    goto L_4A1847;
L_4A1847:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A1A77;
    goto L_4A184F;
L_4A184F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A1A77;
    goto L_4A185A;
L_4A185A:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A1A77;
    goto L_4A1864;
L_4A1864:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_4A1876;
    goto L_4A186B;
L_4A186B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A1A77;
    goto L_4A1876;
L_4A1876:
    ecx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_4A1880:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A1880;
    goto L_4A1887;
L_4A1887:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x3u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if ((!f.cf && !f.zf)) goto L_4A1A66;
    goto L_4A1899;
L_4A1899:
    (void)sub32(edx, (uint32_t)0xFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A1A4F;
    goto L_4A18A5;
L_4A18A5:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_4A18DE;
    goto L_4A18AB;
L_4A18AB:
L_4A18B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A1908;
    goto L_4A18BA;
L_4A18BA:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_4A18C2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A18C2;
    goto L_4A18C9;
L_4A18C9:
    edx = (uint32_t)(sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    esp -= 4; M32(esp) = 0x4A18D1u; SPILL(); f_495FA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A1908;
    goto L_4A18D5;
L_4A18D5:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_4A18B0;
    goto L_4A18DB;
L_4A18DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4A18DE:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A18E7u; SPILL(); f_4975F0(c); RELOAD();
    TS32((uint32_t)(edi + 0xB0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A191F;
    goto L_4A18F1;
L_4A18F1:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C92F0u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A18FEu; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1908:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C935Cu);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1915u; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A191F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A192Bu; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0xC8u)) | (uint32_t)0x80u), &f)));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(edi + 0xC4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(edi + 0xC5u), (uint8_t)(((uint8_t)eax)));
L_4A1962:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A1962;
    goto L_4A1969;
L_4A1969:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A1977u; SPILL(); f_4975F0(c); RELOAD();
    TS32((uint32_t)(edi + 0xBCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A1994;
    goto L_4A1981;
L_4A1981:
    edx = (uint32_t)((uint32_t)0x5C9318u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A198Du; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1994:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A199Eu; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(eax*4 + 0x4u));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A19B4u; SPILL(); f_4975F0(c); RELOAD();
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A19D1;
    goto L_4A19BE;
L_4A19BE:
    edx = (uint32_t)((uint32_t)0x5C93A8u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A19CAu; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A19D1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A19DAu; SPILL(); f_567AD0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_4A1A2E;
    goto L_4A19E4;
L_4A19E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_4A19F0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_4A19F0;
    goto L_4A19F7;
L_4A19F7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A1A05u; SPILL(); f_4975F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    TS32((uint32_t)(ecx + esi*4), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A1A3C;
    goto L_4A1A15;
L_4A1A15:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A1A22u; SPILL(); f_588140(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_4A19E4;
    goto L_4A1A2B;
L_4A1A2B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4A1A2E:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) | (uint32_t)0x400u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1A3C:
    edx = (uint32_t)((uint32_t)0x5C93CCu);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1A48u; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1A4F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C933Cu);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1A5Cu; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1A66:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C92A4u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1A73u; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4A1A77:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A1A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A1A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A1B8D;
    goto L_4A1A94;
L_4A1A94:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A1B8D;
    goto L_4A1A9C;
L_4A1A9C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4A1AAD;
    goto L_4A1AA4;
L_4A1AA4:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4A1BB7;
    goto L_4A1AAD;
L_4A1AAD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A1BCD;
    goto L_4A1AB8;
L_4A1AB8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
L_4A1AC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A1AC0;
    goto L_4A1AC7;
L_4A1AC7:
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_4A1BCD;
    goto L_4A1ACF;
L_4A1ACF:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_4A1BCD;
    goto L_4A1AD8;
L_4A1AD8:
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A1ADFu; SPILL(); f_495FA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A1BCD;
    goto L_4A1AE7;
L_4A1AE7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A1BC1;
    goto L_4A1AF2;
L_4A1AF2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
L_4A1AF8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A1AF8;
    goto L_4A1AFF;
L_4A1AFF:
    edi = (uint32_t)(sub32(edi, edx, &f));
    if (f.zf) goto L_4A1BC1;
    goto L_4A1B07;
L_4A1B07:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_4A1BC1;
    goto L_4A1B10;
L_4A1B10:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A1B17u; SPILL(); f_495FA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A1BC1;
    goto L_4A1B1F;
L_4A1B1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(esi);
    TS8((uint32_t)(eax + 0xDCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1B35u; SPILL(); f_4975F0(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0xE0u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A1B7F;
    goto L_4A1B44;
L_4A1B44:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A1B4Eu; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1B5Bu; SPILL(); f_4975F0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0xE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A1B92;
    goto L_4A1B68;
L_4A1B68:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xE0u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1B75u; SPILL(); f_497630(c); RELOAD();
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)((uint32_t)0x0u));
L_4A1B7F:
    edx = (uint32_t)((uint32_t)0x5C9408u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1B8Bu; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4A1B8D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1B92:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A1B9Cu; SPILL(); f_588140(c); RELOAD();
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xC8u)) | (uint32_t)0x100u), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x4000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1BB7:
    edx = (uint32_t)((uint32_t)0x5C9380u);
    esp -= 4; M32(esp) = 0x4A1BC1u; SPILL(); f_496FD0(c); RELOAD();
L_4A1BC1:
    edx = (uint32_t)((uint32_t)0x5C93F4u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1BCDu; SPILL(); f_496FD0(c); RELOAD();
L_4A1BCD:
    edx = (uint32_t)((uint32_t)0x5C9394u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1BD9u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A1BD9u);
    { SPILL(); rt_call(c, 0x4A1BDAu); return; }
}

void f_4A1BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A1BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A1CB2;
    goto L_4A1BF2;
L_4A1BF2:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A1CB2;
    goto L_4A1BFA;
L_4A1BFA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x19u)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_4A1C0E;
    goto L_4A1C02;
L_4A1C02:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    goto L_4A1C13;
L_4A1C0E:
    eax = (uint32_t)((uint32_t)0x100u);
L_4A1C13:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_4A1CA0;
    goto L_4A1C1F;
L_4A1C1F:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A1CA0;
    goto L_4A1C23;
L_4A1C23:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4A1C33;
    goto L_4A1C27;
L_4A1C27:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A1CB8;
    goto L_4A1C31;
L_4A1C31:
    (void)logic32((uint32_t)(edi & edi), &f);
L_4A1C33:
    if (!f.zf) goto L_4A1C3E;
    goto L_4A1C35;
L_4A1C35:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x280u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A1CB8;
    goto L_4A1C3E;
L_4A1C3E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1C4Eu; SPILL(); f_494730(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1C5Du; SPILL(); f_497460(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x140u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4A1C7D;
    goto L_4A1C6A;
L_4A1C6A:
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A1C77u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4A1C7D:
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xC8u)) | (uint32_t)0x1000u), &f)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x8u), &f)));
    TS16((uint32_t)(ebx + 0x144u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1CA0:
    (void)sub8(((uint8_t)edx), (uint8_t)0x3u, &f);
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x5C9438u);
    if (f.zf) goto L_4A1CC4;
    goto L_4A1CAC;
L_4A1CAC:
    esp -= 4; M32(esp) = 0x4A1CB1u; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4A1CB2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1CB8:
    edx = (uint32_t)((uint32_t)0x5C9450u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A1CC4u; SPILL(); f_496FD0(c); RELOAD();
L_4A1CC4:
    esp -= 4; M32(esp) = 0x4A1CC9u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A1CC9u);
    { SPILL(); rt_call(c, 0x4A1CCAu); return; }
}

void f_4A1CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A1CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A1F87;
    goto L_4A1CEA;
L_4A1CEA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A1F87;
    goto L_4A1CF2;
L_4A1CF2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A1F87;
    goto L_4A1CFD;
L_4A1CFD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_4A1D72;
    goto L_4A1D0B;
L_4A1D0B:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_4A1DF5;
    goto L_4A1D1B;
L_4A1D1B:
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub32(esi, (uint32_t)0x7FFFFFF7u, &f);
    if ((f.sf == f.of)) goto L_4A1D2E;
    goto L_4A1D26;
L_4A1D26:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF8u), &f));
    goto L_4A1D33;
L_4A1D2E:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_4A1D33:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x4A1D46u; SPILL(); f_497520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A1DF5;
    goto L_4A1D54;
L_4A1D54:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x4A1D5Fu; SPILL(); f_497630(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebx + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0xC8u)) | (uint32_t)0x4000u), &f)));
    TS32((uint32_t)(ebx + 0x60u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x5Cu), (uint32_t)(esi));
L_4A1D72:
    esi = (uint32_t)((uint32_t)(edi + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_4A1D80:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    edx = (uint32_t)((uint32_t)(eax + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A1F4B;
    goto L_4A1DA0;
L_4A1DA0:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf != f.of)) goto L_4A1F3A;
    goto L_4A1DAF;
L_4A1DAF:
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_4A1F3A;
    goto L_4A1DB8;
L_4A1DB8:
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_4A1DC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A1DC0;
    goto L_4A1DC7;
L_4A1DC7:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A1DFF;
    goto L_4A1DD0;
L_4A1DD0:
    ebx = (uint32_t)(logic32(0, &f));
L_4A1DD2:
    edi = (uint32_t)(logic32(0, &f));
L_4A1DD4:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A1E2E;
    goto L_4A1DDB;
L_4A1DDB:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A1E2E;
    goto L_4A1DE0;
L_4A1DE0:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_4A1DE6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A1DE6;
    goto L_4A1DED;
L_4A1DED:
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_4A1E3F;
L_4A1DF5:
    edx = (uint32_t)((uint32_t)0x5C9460u);
    goto L_4A1F6F;
L_4A1DFF:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A1E13;
    goto L_4A1E05;
L_4A1E05:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
L_4A1E08:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A1E08;
    goto L_4A1E0F;
L_4A1E0F:
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    goto L_4A1E15;
L_4A1E13:
    ebx = (uint32_t)(logic32(0, &f));
L_4A1E15:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A1DD2;
    goto L_4A1E1C;
L_4A1E1C:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_4A1E22:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A1E22;
    goto L_4A1E29;
L_4A1E29:
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    goto L_4A1DD4;
L_4A1E2E:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(eax*2 + 0xFFFFFFFFu));
L_4A1E3F:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + edi));
    edx = (uint32_t)((uint32_t)(ecx + 0x4u));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    esp -= 4; M32(esp) = 0x4A1E53u; SPILL(); f_4974C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(eax);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4A1F6A;
    goto L_4A1E63;
L_4A1E63:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A1E72u; SPILL(); f_588140(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(ecx + eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(TL32((uint32_t)(eax + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4A1ED4;
    goto L_4A1E8B;
L_4A1E8B:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A1EA0u; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A1EC2u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS8((uint32_t)(edi + eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_4A1EEB;
L_4A1ED4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_4A1EEB:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A1F04;
    goto L_4A1EF2;
L_4A1EF2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A1F01u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4A1F04:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS8((uint32_t)(esi + eax), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4A1F25;
    goto L_4A1F10;
L_4A1F10:
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + 0x58u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x58u)), &f)));
    goto L_4A1F4B;
L_4A1F25:
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + 0x58u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x58u)), &f)));
    goto L_4A1F4B;
L_4A1F3A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((uint32_t)0x5C9478u);
    esp -= 4; M32(esp) = 0x4A1F48u; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A1F4B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_4A1D80;
    goto L_4A1F61;
L_4A1F61:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1F6A:
    edx = (uint32_t)((uint32_t)0x5C94D4u);
L_4A1F6F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x4A1F78u; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1F87:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A1F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4A1F90;
L_497000:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49703D;
    goto L_497009;
L_497009:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x23u, &f);
    if (!f.zf) goto L_49702B;
    goto L_49700E;
L_49700E:
    eax = (uint32_t)((uint32_t)0x1u);
L_497013:
    (void)sub8(TL8((uint32_t)(eax + edx)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_49702B;
    goto L_497019;
L_497019:
    (void)sub8(TL8((uint32_t)(eax + edx + 0x1u)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_49702A;
    goto L_497020;
L_497020:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((f.sf != f.of)) goto L_497013;
    goto L_497028;
L_497028:
    goto L_49702B;
L_49702A:
    eax = (uint32_t)(inc32(eax, &f));
L_49702B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49703D;
    goto L_497032;
L_497032:
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497038u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49703D:
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C8910u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49704Cu; SPILL(); f_576037(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497055u; SPILL(); f_426140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x5C5FD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497064u; SPILL(); f_576037(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49706Du; SPILL(); f_426140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A1FE7;
    goto L_4A1F97;
L_4A1F97:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4A1FE7;
    goto L_4A1F9B;
L_4A1F9B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A1FE6;
    goto L_4A1FA3;
L_4A1FA3:
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x74u)) & (uint32_t)0x200u), &f);
    if (!f.zf) goto L_4A1FE6;
    goto L_4A1FAC;
L_4A1FAC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A1FE9;
    goto L_4A1FB3;
L_4A1FB3:
    (void)sub8(((uint8_t)eax), (uint8_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_4A1FE9;
    goto L_4A1FB7;
L_4A1FB7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A1FE9;
    goto L_4A1FBE;
L_4A1FBE:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_4A1FE9;
    goto L_4A1FC2;
L_4A1FC2:
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x17u, &f);
    if ((!f.cf && !f.zf)) goto L_4A1FE9;
    goto L_4A1FC8;
L_4A1FC8:
    (void)sub8(TL8((uint32_t)(esi + 0x5u)), (uint8_t)0x3Bu, &f);
    if ((!f.cf && !f.zf)) goto L_4A1FE9;
    goto L_4A1FCE;
L_4A1FCE:
    (void)sub8(TL8((uint32_t)(esi + 0x6u)), (uint8_t)0x3Cu, &f);
    if ((!f.cf && !f.zf)) goto L_4A1FE9;
    goto L_4A1FD4;
L_4A1FD4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x8u)) | (uint32_t)0x200u), &f)));
    TS32((uint32_t)(edx + 0x64u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x68u), (uint32_t)(eax));
L_4A1FE6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4A1FE7:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A1FE9:
    edx = (uint32_t)((uint32_t)0x5C82CCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_497000;
}

void f_4A2000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A20FA;
    goto L_4A2015;
L_4A2015:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A20FA;
    goto L_4A201D;
L_4A201D:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_4A2073;
    goto L_4A2027;
L_4A2027:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2033u; SPILL(); f_494730(c); RELOAD();
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((!f.cf && !f.zf)) goto L_4A206A;
    goto L_4A2040;
L_4A2040:
    edx = (uint32_t)((uint32_t)0x100u);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A204Cu; SPILL(); f_4975B0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2059u; SPILL(); f_588140(c); RELOAD();
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xC8u)) | (uint32_t)0x2000u), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x10u), &f)));
L_4A206A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    TS32((uint32_t)(ebx + 0x1DCu), (uint32_t)(eax));
L_4A2073:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A20E3;
    goto L_4A207A;
L_4A207A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x10u, &f);
    if (!f.cf) goto L_4A20C5;
    goto L_4A2087;
L_4A2087:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x19u)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_4A209B;
    goto L_4A2093;
L_4A2093:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A20B8;
    goto L_4A209B;
L_4A209B:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_4A20C5;
    goto L_4A20A0;
L_4A20A0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x2u)));
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A20B8;
    goto L_4A20A8;
L_4A20A8:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A20B8;
    goto L_4A20B0;
L_4A20B0:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x6u)));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_4A20C5;
    goto L_4A20B8;
L_4A20B8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((uint32_t)0x5C94F0u);
    esp -= 4; M32(esp) = 0x4A20C5u; SPILL(); f_497000(c); RELOAD();
L_4A20C5:
    c->xmm[0].q[0] = M64((uint32_t)(ebx)); c->xmm[0].q[1] = 0;
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x8u)));
    M64((uint32_t)(esi + 0x78u)) = c->xmm[0].q[0];
    TS16((uint32_t)(esi + 0x80u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) { edi = (uint32_t)(eax); }
L_4A20E3:
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_4A20FA;
    goto L_4A20EC;
L_4A20EC:
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xC8u)) | (uint32_t)0x2000u), &f)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x10u), &f)));
L_4A20FA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A2100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A22B1;
    goto L_4A211F;
L_4A211F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A22B1;
    goto L_4A2127;
L_4A2127:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A22B1;
    goto L_4A2131;
L_4A2131:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2146u; SPILL(); f_497520(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4A2166;
    goto L_4A214F;
L_4A214F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C94A0u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A215Cu; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A2166:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A2173u; SPILL(); f_497630(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD8u)));
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0xC8u)) | (uint32_t)0x20u), &f)));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(ebx));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
L_4A2191:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A2265;
    goto L_4A219B;
L_4A219B:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A2265;
    goto L_4A21A5;
L_4A21A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xFFFFFFF8u)));
    TS8((uint32_t)(ebx + 0x4u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF4u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_4A21B1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A21B1;
    goto L_4A21B8;
L_4A21B8:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A21D3;
    goto L_4A21CB;
L_4A21CB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4A21CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4A21DB;
L_4A21D3:
    esp -= 4; M32(esp) = 0x4A21D8u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A21DB:
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A229A;
    goto L_4A21E5;
L_4A21E5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A21F1u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4A22B8;
    goto L_4A21FE;
L_4A21FE:
    (void)sub32(eax, (uint32_t)0x19999999u, &f);
    if ((!f.cf && !f.zf)) goto L_4A222B;
    goto L_4A2205;
L_4A2205:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A221F;
    goto L_4A2215;
L_4A2215:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4A2218u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    goto L_4A222D;
L_4A221F:
    esp -= 4; M32(esp) = 0x4A2224u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(eax);
    goto L_4A222D;
L_4A222B:
    ecx = (uint32_t)(logic32(0, &f));
L_4A222D:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A228B;
    goto L_4A2234;
L_4A2234:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A224Au; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) | (uint32_t)0x2000u), &f)));
    TS32((uint32_t)(ecx + 0xD8u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xD8u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    goto L_4A227A;
L_4A2265:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x400000u), &f);
    edx = (uint32_t)((uint32_t)0x5C94B8u);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_4A22BF;
    goto L_4A2275;
L_4A2275:
    esp -= 4; M32(esp) = 0x4A227Au; SPILL(); f_497000(c); RELOAD();
L_4A227A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_4A2191;
    goto L_4A2289;
L_4A2289:
    goto L_4A229D;
L_4A228B:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A2294u; SPILL(); f_497630(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
L_4A229A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4A229D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4A22B1;
    goto L_4A22A1;
L_4A22A1:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C9568u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A22AEu; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A22B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A22B8:
    edx = (uint32_t)((uint32_t)0x5C8924u);
    ecx = (uint32_t)(esi);
L_4A22BF:
    esp -= 4; M32(esp) = 0x4A22C4u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A22C4u);
    { SPILL(); rt_call(c, 0x4A22C5u); return; }
}

void f_4A22D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A22D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A2323;
    goto L_4A22EB;
L_4A22EB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A2323;
    goto L_4A22EF;
L_4A22EF:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A2323;
    goto L_4A22F5;
L_4A22F5:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCCu)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A230Au; SPILL(); f_497520(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A232A;
    goto L_4A2313;
L_4A2313:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C9550u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A2320u; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A2323:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A232A:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCCu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A2337u; SPILL(); f_497630(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xD0u)));
    TS32((uint32_t)(ebx + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0xC8u)) | (uint32_t)0x200u), &f)));
    TS32((uint32_t)(ebx + 0xCCu), (uint32_t)(esi));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xCu, &f));
    esi = (uint32_t)((uint32_t)(esi + eax*4));
L_4A2360:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBu), &f));
    if (!f.zf) goto L_4A23A5;
    goto L_4A2372;
L_4A2372:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x74u)) & (uint32_t)0x8000u), &f);
    if (!f.zf) goto L_4A243B;
    goto L_4A237F;
L_4A237F:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x200000u), &f);
    edx = (uint32_t)((uint32_t)0x5C957Cu);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_4A2442;
    goto L_4A2393;
L_4A2393:
    esp -= 4; M32(esp) = 0x4A2398u; SPILL(); f_497000(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x74u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBu), &f));
    if (f.zf) goto L_4A243B;
    goto L_4A23A5;
L_4A23A5:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_4A23BE;
    goto L_4A23AF;
L_4A23AF:
L_4A23B0:
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_4A23B0;
    goto L_4A23BE;
L_4A23BE:
    TS8((uint32_t)(esi + 0x10u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A23CF;
    goto L_4A23C7;
L_4A23C7:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_4A2416;
L_4A23CF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A23E2;
    goto L_4A23DA;
L_4A23DA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4A23DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4A23EA;
L_4A23E2:
    esp -= 4; M32(esp) = 0x4A23E7u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A23EA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A2403;
    goto L_4A23F1;
L_4A23F1:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C95B0u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A23FEu; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_4A2422;
L_4A2403:
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A240Eu; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_4A2416:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x14u, &f));
    TS32((uint32_t)(eax + 0xD0u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0xD0u)), &f)));
L_4A2422:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x14u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A2360;
    goto L_4A2434;
L_4A2434:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A243B:
    edx = (uint32_t)((uint32_t)0x5C9524u);
    ecx = (uint32_t)(edi);
L_4A2442:
    esp -= 4; M32(esp) = 0x4A2447u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A2447u);
    { SPILL(); rt_call(c, 0x4A2448u); return; }
}

void f_4A23C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_4A23C3;
L_4A2360:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBu), &f));
    if (!f.zf) goto L_4A23A5;
    goto L_4A2372;
L_4A2372:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x74u)) & (uint32_t)0x8000u), &f);
    if (!f.zf) goto L_4A243B;
    goto L_4A237F;
L_4A237F:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x200000u), &f);
    edx = (uint32_t)((uint32_t)0x5C957Cu);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_4A2442;
    goto L_4A2393;
L_4A2393:
    esp -= 4; M32(esp) = 0x4A2398u; SPILL(); f_497000(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x74u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xBu), &f));
    if (f.zf) goto L_4A243B;
    goto L_4A23A5;
L_4A23A5:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_4A23BE;
    goto L_4A23AF;
L_4A23AF:
L_4A23B0:
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_4A23B0;
    goto L_4A23BE;
L_4A23BE:
    TS8((uint32_t)(esi + 0x10u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
L_4A23C3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A23CF;
    goto L_4A23C7;
L_4A23C7:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_4A2416;
L_4A23CF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A23E2;
    goto L_4A23DA;
L_4A23DA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4A23DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4A23EA;
L_4A23E2:
    esp -= 4; M32(esp) = 0x4A23E7u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A23EA:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A2403;
    goto L_4A23F1;
L_4A23F1:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C95B0u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A23FEu; SPILL(); f_497290(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_4A2422;
L_4A2403:
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A240Eu; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_4A2416:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x14u, &f));
    TS32((uint32_t)(eax + 0xD0u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0xD0u)), &f)));
L_4A2422:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x14u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A2360;
    goto L_4A2434;
L_4A2434:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A243B:
    edx = (uint32_t)((uint32_t)0x5C9524u);
    ecx = (uint32_t)(edi);
L_4A2442:
    esp -= 4; M32(esp) = 0x4A2447u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4A2447u);
    { SPILL(); rt_call(c, 0x4A2448u); return; }
}

void f_4A2450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2450:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A24AB;
    goto L_4A2457;
L_4A2457:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A24F0;
    goto L_4A2464;
L_4A2464:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_4A2497;
    goto L_4A2469;
L_4A2469:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x634040u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFE0u), &f));
L_4A2476:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x10u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_4A2476;
    goto L_4A2496;
L_4A2496:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4A2497:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_4A24F0;
    goto L_4A249B;
L_4A249B:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
L_4A24A0:
    TS8((uint32_t)(edx), (uint8_t)(~TL8((uint32_t)(edx))));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A24A0;
    goto L_4A24AA;
L_4A24AA:
    esp += 4; SPILL(); return;
L_4A24AB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_4A24F0;
    goto L_4A24AF;
L_4A24AF:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_4A24CB;
    goto L_4A24B5;
L_4A24B5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A24F0;
    goto L_4A24BC;
L_4A24BC:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_4A24C0:
    TS8((uint32_t)(edx), (uint8_t)(~TL8((uint32_t)(edx))));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A24C0;
    goto L_4A24CA;
L_4A24CA:
    esp += 4; SPILL(); return;
L_4A24CB:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_4A24F0;
    goto L_4A24CF;
L_4A24CF:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_4A24F0;
    goto L_4A24D5;
L_4A24D5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A24F0;
    goto L_4A24DC;
L_4A24DC:
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_4A24E2:
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(~TL8((uint32_t)(edx + 0xFFFFFFFFu))));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(~TL8((uint32_t)(edx + 0xFFFFFFFCu))));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A24E2;
    goto L_4A24F0;
L_4A24F0:
    esp += 4; SPILL(); return;
}

void f_4A2500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xAu)));
    edi = (uint32_t)(add32(edi, ebx, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_4A25D8;
    goto L_4A2523;
L_4A2523:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x9u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_4A2576;
    goto L_4A252B;
L_4A252B:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A2538;
    goto L_4A2531;
L_4A2531:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_4A2540;
L_4A2538:
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    ecx = (uint32_t)((uint32_t)0x2u);
L_4A2540:
    edx = (uint32_t)((uint32_t)(ecx + ebx));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    (void)sub32(edx, edi, &f);
    if ((!f.cf && !f.zf)) { ecx = (uint32_t)(ebx); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A256D;
    goto L_4A2558;
L_4A2558:
    edi = (uint32_t)(ecx);
L_4A2560:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_4A2560;
    goto L_4A256D;
L_4A256D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS8((uint32_t)(esi + 0xBu), (uint8_t)((uint8_t)0x8u));
    goto L_4A25BA;
L_4A2576:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_4A2699;
    goto L_4A257F;
L_4A257F:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A258C;
    goto L_4A2585;
L_4A2585:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_4A2594;
L_4A258C:
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
    ecx = (uint32_t)((uint32_t)0x4u);
L_4A2594:
    edx = (uint32_t)((uint32_t)(ecx + ebx));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_4A25B6;
    goto L_4A259B;
L_4A259B:
L_4A25A0:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_4A25A0;
    goto L_4A25B6;
L_4A25B6:
    TS8((uint32_t)(esi + 0xBu), (uint8_t)((uint8_t)0x10u));
L_4A25BA:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x4u, &f);
    TS8((uint32_t)(esi + 0xAu), (uint8_t)((uint8_t)0x1u));
    if (!f.zf) goto L_4A2694;
    goto L_4A25C8;
L_4A25C8:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A25D8:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x4u, &f);
    if (!f.zf) goto L_4A2699;
    goto L_4A25E1;
L_4A25E1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x9u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_4A2628;
    goto L_4A25E9;
L_4A25E9:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A25F6;
    goto L_4A25EF;
L_4A25EF:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_4A25FE;
L_4A25F6:
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    ecx = (uint32_t)((uint32_t)0x4u);
L_4A25FE:
    edx = (uint32_t)((uint32_t)(ecx + ebx));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_4A2622;
    goto L_4A2605;
L_4A2605:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_4A2605;
    goto L_4A2622;
L_4A2622:
    TS8((uint32_t)(esi + 0xBu), (uint8_t)((uint8_t)0x18u));
    goto L_4A2686;
L_4A2628:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_4A2699;
    goto L_4A262D;
L_4A262D:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A263A;
    goto L_4A2633;
L_4A2633:
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_4A2642;
L_4A263A:
    eax = (uint32_t)((uint32_t)(ebx + 0x6u));
    ecx = (uint32_t)((uint32_t)0x8u);
L_4A2642:
    edx = (uint32_t)((uint32_t)(ecx + ebx));
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_4A2682;
    goto L_4A2649;
L_4A2649:
L_4A2650:
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x5u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_4A2650;
    goto L_4A2682;
L_4A2682:
    TS8((uint32_t)(esi + 0xBu), (uint8_t)((uint8_t)0x30u));
L_4A2686:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x6u, &f);
    TS8((uint32_t)(esi + 0xAu), (uint8_t)((uint8_t)0x3u));
    if (!f.zf) goto L_4A2694;
    goto L_4A2690;
L_4A2690:
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x2u));
L_4A2694:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_4A2699:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A26A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A26A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_4A2753;
    goto L_4A26AB;
L_4A26AB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x9u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_4A26F5;
    goto L_4A26B6;
L_4A26B6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_4A26D7;
    goto L_4A26BA;
L_4A26BA:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A2752;
    goto L_4A26C2;
L_4A26C2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x3u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A26C2;
    goto L_4A26D5;
L_4A26D5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A26D7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.zf) goto L_4A2752;
    goto L_4A26DB;
L_4A26DB:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A2752;
    goto L_4A26DF;
L_4A26DF:
L_4A26E0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A26E0;
    goto L_4A26F3;
L_4A26F3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A26F5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_4A2752;
    goto L_4A26FA;
L_4A26FA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_4A2727;
    goto L_4A26FE;
L_4A26FE:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A2752;
    goto L_4A2702;
L_4A2702:
    edx = (uint32_t)(inc32(edx, &f));
L_4A2703:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)(edx + 0x6u));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    TS8((uint32_t)(edx + 0xFFFFFFF9u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    TS8((uint32_t)(edx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFAu)));
    TS8((uint32_t)(edx + 0xFFFFFFFAu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A2703;
    goto L_4A2725;
L_4A2725:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A2727:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.zf) goto L_4A2752;
    goto L_4A272B;
L_4A272B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A2752;
    goto L_4A272F;
L_4A272F:
    edx = (uint32_t)(inc32(edx, &f));
L_4A2730:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    edx = (uint32_t)((uint32_t)(edx + 0x8u));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFBu)));
    TS8((uint32_t)(edx + 0xFFFFFFF7u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFCu)));
    TS8((uint32_t)(edx + 0xFFFFFFFBu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFF8u)));
    TS8((uint32_t)(edx + 0xFFFFFFF8u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A2730;
    goto L_4A2752;
L_4A2752:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4A2753:
    esp += 4; SPILL(); return;
}

void f_4A2760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x9u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ebx + 0x144u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_4A2889;
    goto L_4A2788;
L_4A2788:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4A2889;
    goto L_4A2791;
L_4A2791:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xBu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(edx)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x128u)));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    (void)sub32(edx, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_4A2889;
    goto L_4A27B5;
L_4A27B5:
    { jt_ = TL32((uint32_t)(edx*4 + 0x4A2890u)); goto L_dispatch; }
L_4A27BC:
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_4A2889;
    goto L_4A27C4;
L_4A27C4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4A27D6;
    goto L_4A27CC;
L_4A27CC:
    TS32((uint32_t)(ebx + 0x148u), (uint32_t)((uint32_t)0x1u));
L_4A27D6:
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4A27C4;
    goto L_4A27DD;
L_4A27DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A27E4:
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_4A2889;
    goto L_4A27EC;
L_4A27EC:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x148u)));
L_4A27F2:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(ecx); }
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(ecx); }
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(ecx); }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    (void)sub32(edx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(edx); }
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4A27F2;
    goto L_4A282A;
L_4A282A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x148u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A2837:
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_4A2889;
    goto L_4A283B;
L_4A283B:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x148u)));
L_4A2841:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(ecx); }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(edx); }
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4A2841;
    goto L_4A285F;
L_4A285F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x148u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A286C:
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_4A2889;
    goto L_4A2870;
L_4A2870:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x148u)));
L_4A2876:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) { edx = (uint32_t)(ecx); }
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4A2876;
    goto L_4A2883;
L_4A2883:
    TS32((uint32_t)(ebx + 0x148u), (uint32_t)(edx));
L_4A2889:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4A2760u: goto L_4A2760; case 0x4A2788u: goto L_4A2788; case 0x4A2791u: goto L_4A2791; case 0x4A27B5u: goto L_4A27B5; case 0x4A27BCu: goto L_4A27BC; case 0x4A27C4u: goto L_4A27C4; case 0x4A27CCu: goto L_4A27CC; case 0x4A27D6u: goto L_4A27D6; case 0x4A27DDu: goto L_4A27DD; case 0x4A27E4u: goto L_4A27E4; case 0x4A27ECu: goto L_4A27EC; case 0x4A27F2u: goto L_4A27F2; case 0x4A282Au: goto L_4A282A; case 0x4A2837u: goto L_4A2837; case 0x4A283Bu: goto L_4A283B; case 0x4A2841u: goto L_4A2841; case 0x4A285Fu: goto L_4A285F; case 0x4A286Cu: goto L_4A286C; case 0x4A2870u: goto L_4A2870; case 0x4A2876u: goto L_4A2876; case 0x4A2883u: goto L_4A2883; case 0x4A2889u: goto L_4A2889; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4A27BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A27BC:
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_4A2889;
    goto L_4A27C4;
L_4A27C4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4A27D6;
    goto L_4A27CC;
L_4A27CC:
    TS32((uint32_t)(ebx + 0x148u), (uint32_t)((uint32_t)0x1u));
L_4A27D6:
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4A27C4;
    goto L_4A27DD;
L_4A27DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A2889:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A27E4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A27E4:
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_4A2889;
    goto L_4A27EC;
L_4A27EC:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x148u)));
L_4A27F2:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(ecx); }
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(ecx); }
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(ecx); }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    (void)sub32(edx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(edx); }
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4A27F2;
    goto L_4A282A;
L_4A282A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x148u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A2889:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A2837(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2837:
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_4A2889;
    goto L_4A283B;
L_4A283B:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x148u)));
L_4A2841:
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(ecx); }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(edx); }
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4A2841;
    goto L_4A285F;
L_4A285F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x148u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A2889:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A286C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A286C:
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_4A2889;
    goto L_4A2870;
L_4A2870:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x148u)));
L_4A2876:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) { edx = (uint32_t)(ecx); }
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4A2876;
    goto L_4A2883;
L_4A2883:
    TS32((uint32_t)(ebx + 0x148u), (uint32_t)(edx));
L_4A2889:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A2889(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2889:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A28B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A28B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x4A28C7u; SPILL(); f_430710(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A28D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A28D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x200u), &f);
    if (f.zf) goto L_4A28E9;
    goto L_4A28DE;
L_4A28DE:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A28E6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A28E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100u), &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4A2920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C97A4u));
    if (f.zf) goto L_4A293D;
    goto L_4A2932;
L_4A2932:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A293Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A293D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A2950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2950:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_4A2978;
    goto L_4A2959;
L_4A2959:
L_4A2960:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2969u; SPILL(); f_57721B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A2978;
    goto L_4A2970;
L_4A2970:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_4A2960;
    goto L_4A2978;
L_4A2978:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A2980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596D63u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C97C0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C9714u));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A2A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596D88u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C9714u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x4A2A5Bu; SPILL(); f_4A34D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A2A6C;
    goto L_4A2A61;
L_4A2A61:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2A69u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A2A6C:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A2A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596DC6u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C97B8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x10u)) & (uint32_t)0x200u), &f);
    if (f.zf) goto L_4A2ACA;
    goto L_4A2ABF;
L_4A2ABF:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2AC7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A2ACA:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x200u), &f);
    if (f.zf) goto L_4A2AFA;
    goto L_4A2AEF;
L_4A2AEF:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2AF7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A2AFA:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A2B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4A2B2Bu; SPILL(); f_4A2A80(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A2B3C;
    goto L_4A2B31;
L_4A2B31:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2B39u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A2B3C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A2B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2B50:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_4A2B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2B60:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 8; SPILL(); return;
}

void f_4A2BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2BA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & (uint32_t)0x200u), &f);
    if (f.zf) goto L_4A2BBF;
    goto L_4A2BB4;
L_4A2BB4:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2BBCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A2BBF:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1u));
L_4A2BE0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A2BE0;
    goto L_4A2BE7;
L_4A2BE7:
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_4A2C0E;
    goto L_4A2BF1;
L_4A2BF1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4A2BFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4A2C04u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A2C0Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A2C0E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4A2C19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2C22u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A2C29u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4A2C36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x4A2C46u; SPILL(); f_588140(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x200u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4A2C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_4A2C91:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A2C91;
    goto L_4A2C98;
L_4A2C98:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A2CC2;
    goto L_4A2CA1;
L_4A2CA1:
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (!f.zf) goto L_4A2CBA;
    goto L_4A2CA5;
L_4A2CA5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2CADu; SPILL(); f_576520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A2CCD;
    goto L_4A2CB4;
L_4A2CB4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
L_4A2CBA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A2CA1;
    goto L_4A2CC2;
L_4A2CC2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4A2CCD:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & (uint32_t)0x200u), &f);
    if (f.zf) goto L_4A2CE0;
    goto L_4A2CD5;
L_4A2CD5:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2CDDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A2CE0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100u), &f));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4A2D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A2D77;
    goto L_4A2D11;
L_4A2D11:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A2D77;
    goto L_4A2D17;
L_4A2D17:
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_4A2D2B;
    goto L_4A2D1B;
L_4A2D1B:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2D24u; SPILL(); f_5771BF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A2D77;
    goto L_4A2D2B;
L_4A2D2B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A2D77;
    goto L_4A2D31;
L_4A2D31:
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_4A2D57;
    goto L_4A2D35;
L_4A2D35:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2D3Eu; SPILL(); f_577190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A2D57;
    goto L_4A2D45;
L_4A2D45:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Fu, &f);
    if (f.zf) goto L_4A2D57;
    goto L_4A2D4B;
L_4A2D4B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_4A2D57;
    goto L_4A2D4F;
L_4A2D4F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_4A2D57;
    goto L_4A2D53;
L_4A2D53:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_4A2D5F;
    goto L_4A2D57;
L_4A2D57:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A2D31;
    goto L_4A2D5F;
L_4A2D5F:
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_4A2D77;
    goto L_4A2D63;
L_4A2D63:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A2D6Eu; SPILL(); f_4A28D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A2D77:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A2D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x100u), &f);
    if (f.zf) goto L_4A2EE2;
    goto L_4A2DA2;
L_4A2DA2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) ^ (uint32_t)0x100u), &f)));
    if (f.zf) goto L_4A2EDC;
    goto L_4A2DB4;
L_4A2DB4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(esi);
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_4A2ED7;
    goto L_4A2DC4;
L_4A2DC4:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    if (f.zf) goto L_4A2DE7;
    goto L_4A2DCD;
L_4A2DCD:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_4A2DE7;
    goto L_4A2DD2;
L_4A2DD2:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0xAu, &f);
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xAu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    goto L_4A2ECE;
L_4A2DE7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A2E05;
    goto L_4A2DEB;
L_4A2DEB:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_4A2E05;
    goto L_4A2DF0;
L_4A2DF0:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0xDu, &f);
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0xAu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    goto L_4A2ECE;
L_4A2E05:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A2EC8;
    goto L_4A2E0E;
L_4A2E0E:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x26u, &f);
    if (!f.zf) goto L_4A2EC8;
    goto L_4A2E17;
L_4A2E17:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0x23u, &f);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    if (!f.zf) goto L_4A2E61;
    goto L_4A2E20;
L_4A2E20:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x0u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M64((uint32_t)(ebp + 0xFFFFFFF1u)) = c->xmm[0].q[0];
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A2E3Eu; SPILL(); f_4A3000(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4A2ECE;
    goto L_4A2E4E;
L_4A2E4E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2E59u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    goto L_4A2ECE;
L_4A2E61:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)0x5C32E0u);
L_4A2E70:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A2E7Bu; SPILL(); f_576520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A2E8B;
    goto L_4A2E82;
L_4A2E82:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(eax + esi + 0x1u)), (uint8_t)0x3Bu, &f);
    if (f.zf) goto L_4A2EA2;
    goto L_4A2E8B;
L_4A2E8B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    (void)sub32(edi, (uint32_t)0x5C331Cu, &f);
    if ((f.sf == f.of)) goto L_4A2EBE;
    goto L_4A2E9D;
L_4A2E9D:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    goto L_4A2E70;
L_4A2EA2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx*4 + 0x5C32E4u)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x5C32E0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
L_4A2EBE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_4A2ECE;
    goto L_4A2EC6;
L_4A2EC6:
    goto L_4A2ECC;
L_4A2EC8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)eax)));
L_4A2ECC:
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
L_4A2ECE:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_4A2DC4;
    goto L_4A2ED7;
L_4A2ED7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4A2EDC:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x200u), &f)));
L_4A2EE2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4A2EF0u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A2F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xC0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xE0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xF0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xF8u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xFCu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (!f.cf) goto L_4A2F55;
    goto L_4A2F4D;
L_4A2F4D:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    goto L_4A2F83;
L_4A2F55:
    (void)sub32(ecx, (uint32_t)0x800u, &f);
    if (!f.cf) goto L_4A2F65;
    goto L_4A2F5D;
L_4A2F5D:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2u));
    goto L_4A2F83;
L_4A2F65:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if (!f.cf) goto L_4A2F75;
    goto L_4A2F6D;
L_4A2F6D:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x3u));
    goto L_4A2F83;
L_4A2F75:
    (void)sub32(ecx, (uint32_t)0x200000u, &f);
    if (!f.cf) goto L_4A2FD2;
    goto L_4A2F7D;
L_4A2F7D:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x4u));
L_4A2F83:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_4A2FD8;
    goto L_4A2F8D;
L_4A2F8D:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4A2FE8u)); goto L_dispatch; }
L_4A2F94:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3Fu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x6u, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_4A2FA0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3Fu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x6u, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_4A2FAC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3Fu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x80u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x6u, &f));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
L_4A2FB8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax*4 + 0xFFFFFFE0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4A2FCEu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A2FD2:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_4A2FD8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4A2FE3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4A2F00u: goto L_4A2F00; case 0x4A2F4Du: goto L_4A2F4D; case 0x4A2F55u: goto L_4A2F55; case 0x4A2F5Du: goto L_4A2F5D; case 0x4A2F65u: goto L_4A2F65; case 0x4A2F6Du: goto L_4A2F6D; case 0x4A2F75u: goto L_4A2F75; case 0x4A2F7Du: goto L_4A2F7D; case 0x4A2F83u: goto L_4A2F83; case 0x4A2F8Du: goto L_4A2F8D; case 0x4A2F94u: goto L_4A2F94; case 0x4A2FA0u: goto L_4A2FA0; case 0x4A2FACu: goto L_4A2FAC; case 0x4A2FB8u: goto L_4A2FB8; case 0x4A2FD2u: goto L_4A2FD2; case 0x4A2FD8u: goto L_4A2FD8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4A2FE8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A2FE8:
    eax = (uint32_t)((uint32_t)0xAC004A2Fu);
    /* bcd das */
    edx = (uint32_t)(dec32(edx, &f));
    TS8((uint32_t)(eax + 0x94004A2Fu), (uint8_t)(add8(TL8((uint32_t)(eax + 0x94004A2Fu)), ((uint8_t)(eax >> 8)), &f)));
    /* bcd das */
    edx = (uint32_t)(dec32(edx, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x4A2FF9u);
    { SPILL(); rt_call(c, 0x4A2FFAu); return; }
}

void f_4A3000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x23u, &f);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    if (!f.zf) goto L_4A3118;
    goto L_4A3022;
L_4A3022:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x2u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x2u));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4A3118;
    goto L_4A3030;
L_4A3030:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub8(((uint8_t)edx), (uint8_t)0x78u, &f);
    if (!f.zf) goto L_4A30B6;
    goto L_4A303C;
L_4A303C:
    (void)sub8(TL8((uint32_t)(ebx + 0x3u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    if (f.zf) goto L_4A3114;
    goto L_4A3049;
L_4A3049:
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A3051u; SPILL(); f_5673E0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A3114;
    goto L_4A305E;
L_4A305E:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A3114;
    goto L_4A3067;
L_4A3067:
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_4A30F7;
    goto L_4A3077;
L_4A3077:
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_4A3087;
    goto L_4A307B;
L_4A307B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A3087;
    goto L_4A307F;
L_4A307F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    goto L_4A30A5;
L_4A3087:
    (void)sub8(((uint8_t)eax), (uint8_t)0x61u, &f);
    if ((f.sf != f.of)) goto L_4A3097;
    goto L_4A308B;
L_4A308B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x66u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A3097;
    goto L_4A308F;
L_4A308F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x57u, &f));
    goto L_4A30A5;
L_4A3097:
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_4A3114;
    goto L_4A309B;
L_4A309B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x46u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A3114;
    goto L_4A309F;
L_4A309F:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x37u, &f));
L_4A30A5:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (!f.zf) goto L_4A3077;
    goto L_4A30B4;
L_4A30B4:
    goto L_4A30F7;
L_4A30B6:
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A30BEu; SPILL(); f_5673E0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A3114;
    goto L_4A30C7;
L_4A30C7:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A3114;
    goto L_4A30CC;
L_4A30CC:
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x23u, &f);
    if (f.zf) goto L_4A30F7;
    goto L_4A30D8;
L_4A30D8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_4A3114;
    goto L_4A30DC;
L_4A30DC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4A3114;
    goto L_4A30E0;
L_4A30E0:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(esi + esi*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x23u, &f);
    if (!f.zf) goto L_4A30D8;
    goto L_4A30F7;
L_4A30F7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A3104u; SPILL(); f_4A2F00(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4A3114:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4A3118:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A3120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596E0Eu; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4A3167;
    goto L_4A3151;
L_4A3151:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A315Au; SPILL(); f_57721B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3167;
    goto L_4A3161;
L_4A3161:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_4A3151;
    goto L_4A3167;
L_4A3167:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A3438;
    goto L_4A3170;
L_4A3170:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C95F8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A317Eu; SPILL(); f_45F320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A31D8;
    goto L_4A3185;
L_4A3185:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x118u)));
    ebx = (uint32_t)((uint32_t)(edi + 0x118u));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A3196u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3336;
    goto L_4A31A8;
L_4A31A8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A31B0u; SPILL(); f_4A3E40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A31D8:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C95E8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A31E6u; SPILL(); f_45F320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A3266;
    goto L_4A31ED;
L_4A31ED:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x118u)));
    ebx = (uint32_t)((uint32_t)(edi + 0x118u));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A31FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A323C;
    goto L_4A320C;
L_4A320C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A3214u; SPILL(); f_4A3BF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A323C:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A3266:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C9604u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A3274u; SPILL(); f_45F320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A32D2;
    goto L_4A327B;
L_4A327B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD0u)));
    ebx = (uint32_t)((uint32_t)(edi + 0xD0u));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A328Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A32A4;
    goto L_4A329A;
L_4A329A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A32A2u; SPILL(); f_4A2980(c); RELOAD();
    goto L_4A32A6;
L_4A32A4:
    eax = (uint32_t)(logic32(0, &f));
L_4A32A6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(esi + 0x9u));
    TS8((uint32_t)(eax + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A32D2:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C95F0u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A32E0u; SPILL(); f_45F320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A3360;
    goto L_4A32E7;
L_4A32E7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x118u)));
    ebx = (uint32_t)((uint32_t)(edi + 0x118u));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A32F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3336;
    goto L_4A3306;
L_4A3306:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A330Eu; SPILL(); f_4A40A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A3336:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A3360:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x5C9610u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A336Eu; SPILL(); f_45F320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A33E8;
    goto L_4A3375;
L_4A3375:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ebx = (uint32_t)((uint32_t)(edi + 0x40u));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A3380u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A33BE;
    goto L_4A338E;
L_4A338E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A3396u; SPILL(); f_4A42F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A33BE:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A33E8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD0u)));
    esi = (uint32_t)((uint32_t)(edi + 0xD0u));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A33F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3411;
    goto L_4A3407;
L_4A3407:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A340Fu; SPILL(); f_4A2980(c); RELOAD();
    goto L_4A3413;
L_4A3411:
    eax = (uint32_t)(logic32(0, &f));
L_4A3413:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(esi));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A3438:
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

void f_4A3450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4A3464u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A3486;
    goto L_4A3468;
L_4A3468:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A3485;
    goto L_4A3470;
L_4A3470:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4A347Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A3485;
    goto L_4A347E;
L_4A347E:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A3470;
    goto L_4A3485;
L_4A3485:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4A3486:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4A3490u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A34A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A34A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4A34ABu; SPILL(); f_4A34D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A34BC;
    goto L_4A34B1;
L_4A34B1:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A34B9u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A34BC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A34D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A34D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596E3Bu; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C97C0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4A350Bu; SPILL(); f_4A3590(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A354D;
    goto L_4A3512;
L_4A3512:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_4A351F;
    goto L_4A3519;
L_4A3519:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
L_4A351F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_4A352C;
    goto L_4A3526;
L_4A3526:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
L_4A352C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A3539;
    goto L_4A3533;
L_4A3533:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
L_4A3539:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A3546;
    goto L_4A3540;
L_4A3540:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
L_4A3546:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_4A354D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x200u), &f);
    if (f.zf) goto L_4A3568;
    goto L_4A355D;
L_4A355D:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A3565u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A3568:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A3590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3590:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A35F3;
    goto L_4A3599;
L_4A3599:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_4A35A0:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_4A35B6;
    goto L_4A35B0;
L_4A35B0:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
L_4A35B6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A35C3;
    goto L_4A35BD;
L_4A35BD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
L_4A35C3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A35D0;
    goto L_4A35CA;
L_4A35CA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
L_4A35D0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4A35E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4A35EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4A35A0;
    goto L_4A35F1;
L_4A35F1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4A35F3:
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A3610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4A3637;
    goto L_4A361D;
L_4A361D:
    TS32((uint32_t)(edx + 0x24u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A3637:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A3660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
L_4A366A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A36DF;
    goto L_4A366E;
L_4A366E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4A3678u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A36CE;
    goto L_4A367F;
L_4A367F:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A36E1;
    goto L_4A3683;
L_4A3683:
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A368Du; SPILL(); f_4A2D80(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_4A36D3;
    goto L_4A3693;
L_4A3693:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4A36C9;
    goto L_4A3699;
L_4A3699:
L_4A36A0:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4A36BC;
    goto L_4A36A6;
L_4A36A6:
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_4A36BC;
    goto L_4A36AA;
L_4A36AA:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_4A36C2;
    goto L_4A36B2;
L_4A36B2:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_4A36A0;
    goto L_4A36BC;
L_4A36BC:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
L_4A36C2:
    if (f.zf) goto L_4A36D3;
    goto L_4A36C4;
L_4A36C4:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4A36CE;
    goto L_4A36C9;
L_4A36C9:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A36D3;
    goto L_4A36CE;
L_4A36CE:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    goto L_4A366A;
L_4A36D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A36DF:
    eax = (uint32_t)(logic32(0, &f));
L_4A36E1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A36F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A36F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A3759;
    goto L_4A36F9;
L_4A36F9:
L_4A3700:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4A3707u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3752;
    goto L_4A370B;
L_4A370B:
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x4A3713u; SPILL(); f_4A2D80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x5C735Cu);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_4A3760;
    goto L_4A371E;
L_4A371E:
    (void)sub8(TL8((uint32_t)(0x5C735Cu)), ((uint8_t)edx), &f);
    if (f.zf) goto L_4A3748;
    goto L_4A3726;
L_4A3726:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4A3740;
    goto L_4A372C;
L_4A372C:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_4A3740;
    goto L_4A3730;
L_4A3730:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_4A3746;
    goto L_4A3738;
L_4A3738:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4A3726;
    goto L_4A3740;
L_4A3740:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
L_4A3746:
    if (f.zf) goto L_4A3760;
    goto L_4A3748;
L_4A3748:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4A3752;
    goto L_4A374D;
L_4A374D:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A3760;
    goto L_4A3752;
L_4A3752:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A3700;
    goto L_4A3759;
L_4A3759:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A3760:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4A3767u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A3770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596E68u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3A20;
    goto L_4A37A8;
L_4A37A8:
L_4A37B0:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A3A20;
    goto L_4A37B9;
L_4A37B9:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A37CDu; SPILL(); f_4A3120(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A3A20;
    goto L_4A37D7;
L_4A37D7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A3A20;
    goto L_4A37E2;
L_4A37E2:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4A380Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A39C0;
    goto L_4A3817;
L_4A3817:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x4u)); esp -= 4; M32(esp) = 0x4A381Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3831;
    goto L_4A3820;
L_4A3820:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4A3827u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(eax + 0x2Cu)), (uint32_t)0x2u, &f);
    if (f.zf) goto L_4A394F;
    goto L_4A3831;
L_4A3831:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x4A3838u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A384A;
    goto L_4A383C;
L_4A383C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (!f.zf) goto L_4A3866;
    goto L_4A3844;
L_4A3844:
    (void)sub32(TL32((uint32_t)(eax + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A38C1;
    goto L_4A384A;
L_4A384A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A38F8;
    goto L_4A3855;
L_4A3855:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edi));
    goto L_4A3905;
L_4A3866:
    (void)sub32(TL32((uint32_t)(eax + 0x2Cu)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    if (!f.zf) goto L_4A38C4;
    goto L_4A386F;
L_4A386F:
    esp -= 4; M32(esp) = 0x4A3874u; SPILL(); f_4A2D80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A387Eu; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4A384A;
    goto L_4A3884;
L_4A3884:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4A38BC;
    goto L_4A388A;
L_4A388A:
L_4A3890:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4A38AC;
    goto L_4A3896;
L_4A3896:
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_4A38AC;
    goto L_4A389A;
L_4A389A:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_4A38B2;
    goto L_4A38A2;
L_4A38A2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_4A3890;
    goto L_4A38AC;
L_4A38AC:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
L_4A38B2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (f.zf) goto L_4A384A;
    goto L_4A38B7;
L_4A38B7:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4A38C1;
    goto L_4A38BC;
L_4A38BC:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A384A;
    goto L_4A38C1;
L_4A38C1:
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
L_4A38C4:
    esp -= 4; M32(esp) = 0x4A38C9u; SPILL(); f_4A2D80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0xFu));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4A38EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4A38F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4A390F;
L_4A38F8:
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_4A3905:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
L_4A390F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x200u), &f);
    if (f.zf) goto L_4A392A;
    goto L_4A391F;
L_4A391F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A3927u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A392A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A37B0;
    goto L_4A394A;
L_4A394A:
    goto L_4A3A20;
L_4A394F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A3965;
    goto L_4A3956;
L_4A3956:
    c->xmm[0].q[0] = M64((uint32_t)(edi + 0xCu)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(ecx)) = c->xmm[0].q[0];
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_4A3965:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4A3971u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4A3979u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x200u), &f);
    if (f.zf) goto L_4A3994;
    goto L_4A3989;
L_4A3989:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A3991u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A3994:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A39C0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4A39CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4A39D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4A39F0;
    goto L_4A39DB;
L_4A39DB:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x10u));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x0u));
L_4A39F0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x200u), &f);
    if (f.zf) goto L_4A3A0B;
    goto L_4A3A00;
L_4A3A00:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A3A08u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4A3A0B:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
L_4A3A20:
    eax = (uint32_t)(logic32(0, &f));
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

void f_4A3A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A3A7A;
    goto L_4A3A50;
L_4A3A50:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C95FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x4A3A60u; SPILL(); f_4A2C70(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A3AB3;
    goto L_4A3A64;
L_4A3A64:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A3A7A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2Du)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x4A3A99u; SPILL(); f_4A2C70(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A3AB9;
    goto L_4A3A9D;
L_4A3A9D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x0u));
L_4A3AB1:
    eax = (uint32_t)(logic32(0, &f));
L_4A3AB3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A3AB9:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A3AB1;
    goto L_4A3ABE;
L_4A3ABE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4A3AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596E95u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A3B02;
    goto L_4A3AFF;
L_4A3AFF:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
L_4A3B02:
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x4A3B0Au; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    ebx = (uint32_t)((uint32_t)(esi + 0xD0u));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x8u)); esp -= 4; M32(esp) = 0x4A3B1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3B38;
    goto L_4A3B2C;
L_4A3B2C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A3B34u; SPILL(); f_4A2980(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_4A3B3A;
L_4A3B38:
    esi = (uint32_t)(logic32(0, &f));
L_4A3B3A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x4A3B50u; SPILL(); f_4A2BA0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x2Cu)));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)(((uint8_t)eax)));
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

void f_4A3B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A3B81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3BBB;
    goto L_4A3B85;
L_4A3B85:
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x4A3B8Du; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x8u)); esp -= 4; M32(esp) = 0x4A3B96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x4A3B9Eu; SPILL(); f_4A2D80(c); RELOAD();
    { uint32_t v_ = 0x7FFFFFFFu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A3BACu; SPILL(); f_45F320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A3BBB;
    goto L_4A3BB3;
L_4A3BB3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A3BBB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A3BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x4A3BD0u: goto L_4A3BD0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4A3BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596D63u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C97C0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C96A4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A3C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596D88u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C96A4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x4A3CCBu; SPILL(); f_4A34D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A3CDC;
    goto L_4A3CD1;
L_4A3CD1:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A3CD9u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A3CDC:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A3CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9600u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x4A3D0Au; SPILL(); f_4A2C70(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A3D1E;
    goto L_4A3D0E;
L_4A3D0E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(eax));
L_4A3D1E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4A3D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D805u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A3D5F;
    goto L_4A3D5C;
L_4A3D5C:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_4A3D5F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    esp -= 4; M32(esp) = 0x4A3D67u; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x118u)));
    edi = (uint32_t)((uint32_t)(esi + 0x118u));
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x8u)); esp -= 4; M32(esp) = 0x4A3D7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3D94;
    goto L_4A3D88;
L_4A3D88:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A3D90u; SPILL(); f_4A3BF0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_4A3D96;
L_4A3D94:
    esi = (uint32_t)(logic32(0, &f));
L_4A3D96:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x4A3DAAu; SPILL(); f_4A2BA0(c); RELOAD();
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

void f_4A3DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x4A3DD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3E0B;
    goto L_4A3DD5;
L_4A3DD5:
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x4A3DDDu; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x10u)); esp -= 4; M32(esp) = 0x4A3DE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x4A3DEEu; SPILL(); f_4A2D80(c); RELOAD();
    { uint32_t v_ = 0x7FFFFFFFu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A3DFCu; SPILL(); f_45F320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A3E0B;
    goto L_4A3E03;
L_4A3E03:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A3E0B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A3E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x4A3E20u: goto L_4A3E20; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4A3E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596D63u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C97C0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C9808u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A3EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596D88u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C9808u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x4A3F1Bu; SPILL(); f_4A34D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A3F2C;
    goto L_4A3F21;
L_4A3F21:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A3F29u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A3F2C:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A3F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9640u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x4A3F5Au; SPILL(); f_4A2C70(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A3F6E;
    goto L_4A3F5E;
L_4A3F5E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0xCu));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(eax));
L_4A3F6E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4A3F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A3F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D805u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A3FAF;
    goto L_4A3FAC;
L_4A3FAC:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_4A3FAF:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    esp -= 4; M32(esp) = 0x4A3FB7u; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x118u)));
    ebx = (uint32_t)((uint32_t)(esi + 0x118u));
    ecx = (uint32_t)(ebx);
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x8u)); esp -= 4; M32(esp) = 0x4A3FCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A3FE4;
    goto L_4A3FD8;
L_4A3FD8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A3FE0u; SPILL(); f_4A3E40(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_4A3FE6;
L_4A3FE4:
    esi = (uint32_t)(logic32(0, &f));
L_4A3FE6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (uint32_t)((uint32_t)0x5C9614u);
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    if (!f.zf) { eax = (uint32_t)(edi); }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4004u; SPILL(); f_4A2BA0(c); RELOAD();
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

void f_4A4020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4A4031u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A406B;
    goto L_4A4035;
L_4A4035:
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x4A403Du; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x20u)); esp -= 4; M32(esp) = 0x4A4046u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x4A404Eu; SPILL(); f_4A2D80(c); RELOAD();
    { uint32_t v_ = 0x7FFFFFFFu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A405Cu; SPILL(); f_45F320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A406B;
    goto L_4A4063;
L_4A4063:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A406B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A4080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x4A4080u: goto L_4A4080; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4A40A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A40A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596D63u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C97C0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C98ACu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A4140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596D88u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C98ACu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x4A417Bu; SPILL(); f_4A34D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A418C;
    goto L_4A4181;
L_4A4181:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4189u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A418C:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A4196(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4196:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A41A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A41A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7F5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x4A41BAu; SPILL(); f_4A2C70(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A41CE;
    goto L_4A41BE;
L_4A41BE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0xDu));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(eax));
L_4A41CE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4A41E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A41E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D805u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A420F;
    goto L_4A420C;
L_4A420C:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_4A420F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    esp -= 4; M32(esp) = 0x4A4217u; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x118u)));
    edi = (uint32_t)((uint32_t)(esi + 0x118u));
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x8u)); esp -= 4; M32(esp) = 0x4A422Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A4244;
    goto L_4A4238;
L_4A4238:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A4240u; SPILL(); f_4A40A0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_4A4246;
L_4A4244:
    esi = (uint32_t)(logic32(0, &f));
L_4A4246:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x4A425Au; SPILL(); f_4A2BA0(c); RELOAD();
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

void f_4A4270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = 0x4A4281u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A42BB;
    goto L_4A4285;
L_4A4285:
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x4A428Du; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x28u)); esp -= 4; M32(esp) = 0x4A4296u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    esp -= 4; M32(esp) = 0x4A429Eu; SPILL(); f_4A2D80(c); RELOAD();
    { uint32_t v_ = 0x7FFFFFFFu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A42ACu; SPILL(); f_45F320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A42BB;
    goto L_4A42B3;
L_4A42B3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A42BB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A42D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A42D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x4A42D0u: goto L_4A42D0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4A42F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A42F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596D63u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C97C0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C975Cu));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A43A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A43A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4A43ABu; SPILL(); f_4A43D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A43BC;
    goto L_4A43B1;
L_4A43B1:
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A43B9u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A43BC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A43D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A43D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596EB8u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5C975Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(ebx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4A4437;
    goto L_4A440E;
L_4A440E:
L_4A4410:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A4430;
    goto L_4A441D;
L_4A441D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4A4426u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4A4430u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4A4430:
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A4410;
    goto L_4A4437;
L_4A4437:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A4445u; SPILL(); f_4A34D0(c); RELOAD();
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

void f_4A4460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
L_4A4469:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A44C2;
    goto L_4A446D;
L_4A446D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A447Au; SPILL(); f_4A2D80(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_4A44B9;
    goto L_4A4480;
L_4A4480:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4A44AF;
    goto L_4A4486;
L_4A4486:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4A44A2;
    goto L_4A448C;
L_4A448C:
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_4A44A2;
    goto L_4A4490;
L_4A4490:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_4A44A8;
    goto L_4A4498;
L_4A4498:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_4A4486;
    goto L_4A44A2;
L_4A44A2:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
L_4A44A8:
    if (f.zf) goto L_4A44B9;
    goto L_4A44AA;
L_4A44AA:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4A44B4;
    goto L_4A44AF;
L_4A44AF:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A44B9;
    goto L_4A44B4;
L_4A44B4:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    goto L_4A4469;
L_4A44B9:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A44C2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A44D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A44D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596EFBu; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A4562;
    goto L_4A4505;
L_4A4505:
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x4A450Du; SPILL(); f_4A2D80(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_4A455A;
    goto L_4A4515;
L_4A4515:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_4A4545;
    goto L_4A4519;
L_4A4519:
L_4A4520:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4A453A;
    goto L_4A4526;
L_4A4526:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_4A453A;
    goto L_4A452A;
L_4A452A:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_4A4540;
    goto L_4A4532;
L_4A4532:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4A4520;
    goto L_4A453A;
L_4A453A:
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
L_4A4540:
    if (f.zf) goto L_4A455A;
    goto L_4A4542;
L_4A4542:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4A4545:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4A454F;
    goto L_4A454A;
L_4A454A:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A455A;
    goto L_4A454F;
L_4A454F:
    edi = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A4505;
    goto L_4A4558;
L_4A4558:
    goto L_4A4562;
L_4A455A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A45F7;
    goto L_4A4562;
L_4A4562:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A4573u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A45CB;
    goto L_4A4586;
L_4A4586:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C97B8u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_4A45CD;
L_4A45CB:
    esi = (uint32_t)(logic32(0, &f));
L_4A45CD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x88u, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A45E8;
    goto L_4A45E3;
L_4A45E3:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(esi));
    goto L_4A45EB;
L_4A45E8:
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(esi));
L_4A45EB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x4A45F7u; SPILL(); f_4A2BA0(c); RELOAD();
L_4A45F7:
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

void f_4A4610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596F3Bu; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A47D3;
    goto L_4A4652;
L_4A4652:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4A466D;
    goto L_4A4657;
L_4A4657:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4660u; SPILL(); f_57721B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A466D;
    goto L_4A4667;
L_4A4667:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_4A4657;
    goto L_4A466D;
L_4A466D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A4853;
    goto L_4A4677;
L_4A4677:
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_4A468F;
    goto L_4A467B;
L_4A467B:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4684u; SPILL(); f_5771BF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A47A4;
    goto L_4A468F;
L_4A468F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A469Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A46F5;
    goto L_4A46B0;
L_4A46B0:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x5C97B8u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    goto L_4A46F7;
L_4A46F5:
    ebx = (uint32_t)(logic32(0, &f));
L_4A46F7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x88u, &f));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C9644u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2Du)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x4A4722u; SPILL(); f_4A2C70(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4A4812;
    goto L_4A472C;
L_4A472C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A4812;
    goto L_4A4736;
L_4A4736:
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4759u; SPILL(); f_4A2C70(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A4814;
    goto L_4A4763;
L_4A4763:
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0x4A476Bu; SPILL(); f_4A2D80(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A4773u; SPILL(); f_4A4460(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A4787;
    goto L_4A4777;
L_4A4777:
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    esp -= 4; M32(esp) = 0x4A477Fu; SPILL(); f_4A2D80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4A4814;
    goto L_4A4787;
L_4A4787:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A4799;
    goto L_4A478E;
L_4A478E:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    goto L_4A4652;
L_4A4799:
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    goto L_4A4652;
L_4A47A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_4A47CE;
    goto L_4A47AA;
L_4A47AA:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0x3Eu, &f);
    if (!f.zf) goto L_4A47CE;
    goto L_4A47B0;
L_4A47B0:
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)((uint32_t)(esi + 0x2u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A47CE:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Eu, &f);
    if (!f.zf) goto L_4A47E9;
    goto L_4A47D2;
L_4A47D2:
    esi = (uint32_t)(inc32(esi, &f));
L_4A47D3:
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
L_4A47E9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(esi));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A4812:
    esi = (uint32_t)(logic32(0, &f));
L_4A4814:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4A481Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4A4827u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(esi));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A4853:
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x4A485Bu; SPILL(); f_4A2D80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(edx));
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

void f_4A4890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4A48B6;
    goto L_4A489F;
L_4A489F:
L_4A48A0:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A48A9u; SPILL(); f_57721B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A48B6;
    goto L_4A48B0;
L_4A48B0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_4A48A0;
    goto L_4A48B6;
L_4A48B6:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_4A48C3;
    goto L_4A48BB;
L_4A48BB:
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)((uint32_t)0x2u));
    esi = (uint32_t)(inc32(esi, &f));
L_4A48C3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    esp -= 4; M32(esp) = 0x4A48CDu; SPILL(); f_4A2D00(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x14u)), &f);
    if (!f.zf) goto L_4A48DE;
    goto L_4A48D6;
L_4A48D6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4A48DE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A48E6u; SPILL(); f_4A4610(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A4900;
    goto L_4A48EA;
L_4A48EA:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A4900;
    goto L_4A48EF;
L_4A48EF:
    (void)sub32(TL32((uint32_t)(ebx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4A4900;
    goto L_4A48F5;
L_4A48F5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4900u; SPILL(); f_4A3770(c); RELOAD();
L_4A4900:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4A4910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596E95u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A4942;
    goto L_4A493F;
L_4A493F:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
L_4A4942:
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x4A494Au; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x8u)); esp -= 4; M32(esp) = 0x4A4956u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A4970;
    goto L_4A4964;
L_4A4964:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A496Cu; SPILL(); f_4A42F0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_4A4972;
L_4A4970:
    ebx = (uint32_t)(logic32(0, &f));
L_4A4972:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4A498Bu; SPILL(); f_4A2BA0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A49BD;
    goto L_4A4992;
L_4A4992:
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    esp -= 4; M32(esp) = 0x4A499Au; SPILL(); f_4A2D80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A49A4u; SPILL(); f_4A2D80(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4A49ACu; SPILL(); f_4A44D0(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    esp -= 4; M32(esp) = 0x4A49B6u; SPILL(); f_4A2BA0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4A4992;
    goto L_4A49BD;
L_4A49BD:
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

void f_4A49E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A49E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x4A49EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A4A83;
    goto L_4A49F9;
L_4A49F9:
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    esp -= 4; M32(esp) = 0x4A4A01u; SPILL(); f_4A2D80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A4A0Bu; SPILL(); f_4A2D80(c); RELOAD();
    { uint32_t v_ = 0x7FFFFFFFu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A4A19u; SPILL(); f_45F320(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A4A83;
    goto L_4A4A20;
L_4A4A20:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A4A8C;
    goto L_4A4A2D;
L_4A4A2D:
L_4A4A30:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4A4A83;
    goto L_4A4A34;
L_4A4A34:
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    esp -= 4; M32(esp) = 0x4A4A3Cu; SPILL(); f_4A2D80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A4A46u; SPILL(); f_4A2D80(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4A4A30;
    goto L_4A4A4C;
L_4A4A4C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4A4A7E;
    goto L_4A4A52;
L_4A4A52:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4A4A6E;
    goto L_4A4A58;
L_4A4A58:
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_4A4A6E;
    goto L_4A4A5C;
L_4A4A5C:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_4A4A74;
    goto L_4A4A64;
L_4A4A64:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_4A4A52;
    goto L_4A4A6E;
L_4A4A6E:
    (void)sub32(edx, (uint32_t)0x7FFFFFFFu, &f);
L_4A4A74:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_4A4A30;
    goto L_4A4A79;
L_4A4A79:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4A4A83;
    goto L_4A4A7E;
L_4A4A7E:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A4A30;
    goto L_4A4A83;
L_4A4A83:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A4A8C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4A4A83;
    goto L_4A4A90;
L_4A4A90:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A4AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4A4AB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A4AD9;
    goto L_4A4ABB;
L_4A4ABB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4A4AD8;
    goto L_4A4AC3;
L_4A4AC3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4A4ACDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4A4AD8;
    goto L_4A4AD1;
L_4A4AD1:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4A4AC3;
    goto L_4A4AD8;
L_4A4AD8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4A4AD9:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4A4AE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A4AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596FF4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5C97C0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(edx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x24u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(edx + 0x40u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5C9864u));
    TS16((uint32_t)(edx + 0x2Cu), (uint16_t)((uint16_t)0x100u));
    TS32((uint32_t)(edx + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C97A4u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C9700u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)((uint32_t)(edx + 0x88u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C97A4u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C9850u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    ecx = (uint32_t)((uint32_t)(edx + 0xD0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C97A4u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C9690u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    ecx = (uint32_t)((uint32_t)(edx + 0x118u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C97A4u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C96ECu));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A4D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4A4D0Bu; SPILL(); f_4A4D30(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4A4D1F;
    goto L_4A4D11;
L_4A4D11:
    { uint32_t v_ = 0x160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4D1Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A4D1F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A4D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59704Du; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C9864u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    esp -= 4; M32(esp) = 0x4A4D6Cu; SPILL(); f_4A3590(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    if (!f.zf) goto L_4A4D95;
    goto L_4A4D78;
L_4A4D78:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4A4D83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4A4D8Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A4D92u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A4D95:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4A4DA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4DA6u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A4DADu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4A4DB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)((uint32_t)(esi + 0x118u));
    esp -= 4; M32(esp) = 0x4A4DC7u; SPILL(); f_4A5A70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(esi + 0xD0u));
    esp -= 4; M32(esp) = 0x4A4DD6u; SPILL(); f_4A5D20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(esi + 0x88u));
    esp -= 4; M32(esp) = 0x4A4DE5u; SPILL(); f_4A5FD0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    esp -= 4; M32(esp) = 0x4A4DF1u; SPILL(); f_4A6280(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A4DFFu; SPILL(); f_4A34D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A4E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4E10:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_4A4E52;
    goto L_4A4E35;
L_4A4E35:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4A4E40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4A4E48u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A4E4Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4A4E52:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4A4E5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4E63u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A4E6Au; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4A4E75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4A4E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4E80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D805u; esp -= 4; M32(esp) = v_; }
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
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    edi = (uint32_t)((uint32_t)(esi + 0x40u));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A4EB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A4ECC;
    goto L_4A4EC0;
L_4A4EC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A4EC8u; SPILL(); f_4A42F0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_4A4ECE;
L_4A4ECC:
    esi = (uint32_t)(logic32(0, &f));
L_4A4ECE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x4A4EE4u; SPILL(); f_4A2BA0(c); RELOAD();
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

void f_4A4F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D805u; esp -= 4; M32(esp) = v_; }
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
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    edi = (uint32_t)((uint32_t)(esi + 0xD0u));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4A4F38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4A4F52;
    goto L_4A4F46;
L_4A4F46:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4A4F4Eu; SPILL(); f_4A2980(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_4A4F54;
L_4A4F52:
    esi = (uint32_t)(logic32(0, &f));
L_4A4F54:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x4A4F6Au; SPILL(); f_4A2BA0(c); RELOAD();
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

void f_4A4F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A4F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x597086u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x21Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    esp -= 4; M32(esp) = 0x4A4FBCu; SPILL(); f_4A5110(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4FCAu; SPILL(); f_576037(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A4FD9u; SPILL(); f_4A5110(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x4A4FEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    esp -= 4; M32(esp) = 0x4A4FFAu; SPILL(); f_45BD60(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    esp -= 4; M32(esp) = 0x4A500Fu; SPILL(); f_45BD60(c); RELOAD();
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4A5027u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A5030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A5030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4A503Bu; SPILL(); f_4A3590(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4A5042u; SPILL(); f_4A4E10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4A50E5;
    goto L_4A504D;
L_4A504D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A50E5;
    goto L_4A5056;
L_4A5056:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A505Cu; SPILL(); f_4A2950(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS8((uint32_t)(edi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0xEFu, &f);
    if (!f.zf) goto L_4A507A;
    goto L_4A5067;
L_4A5067:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0xBBu, &f);
    if (!f.zf) goto L_4A507A;
    goto L_4A506D;
L_4A506D:
    (void)sub8(TL8((uint32_t)(ebx + 0x2u)), (uint8_t)0xBFu, &f);
    if (!f.zf) goto L_4A507A;
    goto L_4A5073;
L_4A5073:
    TS8((uint32_t)(edi + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
L_4A507A:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4A50C5;
    goto L_4A507E;
L_4A507E:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4A50C5;
    goto L_4A5083;
L_4A5083:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
L_4A5090:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4A5090;
    goto L_4A5097;
L_4A5097:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4A50A1u; SPILL(); f_4F6D90(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4A50ACu; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4A50BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A50C5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0x30u), (uint32_t)((uint32_t)0xEu));
    eax = (uint32_t)((uint32_t)0xEu);
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4A50E5:
    TS32((uint32_t)(edi + 0x30u), (uint32_t)((uint32_t)0xEu));
    eax = (uint32_t)((uint32_t)0xEu);
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4A5110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4A5110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5970E2u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C73D0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x9Cu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C73A8u));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)((uint16_t)0x100u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    edi = (uint32_t)((uint32_t)(esi + 0xCCu));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x14u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(esi + 0xF0u));
    TS32((uint32_t)(esi + 0xECu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)((uint32_t)0x14u));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(esi + 0x55u));
    ecx = (uint32_t)((uint32_t)0x40u);
L_4A51E0:
    TS8((uint32_t)(eax + 0xFFFFFFC0u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)(eax + 0x1u));
    TS8((uint32_t)(eax + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4A51E0;
    goto L_4A51F0;
L_4A51F0:
    TS8((uint32_t)(esi + 0x37u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(esi + 0x3Bu), (uint16_t)((uint16_t)0x101u));
    TS8((uint32_t)(esi + 0x51u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x53u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x7Bu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x91u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x93u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4A5220u; SPILL(); f_4A63D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(ecx + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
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


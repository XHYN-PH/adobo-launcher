#include "funcs_vstdlib.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1112DFE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1112DFE:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1128510u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1112E0Au; SPILL(); f_1115320(c); RELOAD();
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(edx);
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1112E27;
    goto L_1112E1B;
L_1112E1B:
    (void)sub32(TL32((uint32_t)(0x1193384u)), edx, &f);
    if (f.zf) goto L_1112EEC;
    goto L_1112E27;
L_1112E27:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1112E34;
    goto L_1112E2F;
L_1112E2F:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1112E62;
    goto L_1112E34;
L_1112E34:
    eax = (uint32_t)(TL32((uint32_t)(0x1121758u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1112E45;
    goto L_1112E3D;
L_1112E3D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1112E42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_1112E45:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1112EE5;
    goto L_1112E4F;
L_1112E4F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1112E57u; SPILL(); f_1112C9A(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1112EE5;
    goto L_1112E62;
L_1112E62:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1112E6Au; SPILL(); f_1118787(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1112E96;
    goto L_1112E72;
L_1112E72:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1112E96;
    goto L_1112E76;
L_1112E76:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1112E7Eu; SPILL(); f_1118787(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1112E87u; SPILL(); f_1112C9A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1121758u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1112E96;
    goto L_1112E90;
L_1112E90:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1112E96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1112E96:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1112E9F;
    goto L_1112E9A;
L_1112E9A:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1112EC5;
    goto L_1112E9F;
L_1112E9F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1112EA7u; SPILL(); f_1112C9A(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1112EAE;
    goto L_1112EAB;
L_1112EAB:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & eax), &f)));
L_1112EAE:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1112EC5;
    goto L_1112EB4;
L_1112EB4:
    eax = (uint32_t)(TL32((uint32_t)(0x1121758u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1112EC5;
    goto L_1112EBD;
L_1112EBD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1112EC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_1112EC5:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_1112EEE;
L_1112EE5:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_1112EEC:
    eax = (uint32_t)(logic32(0, &f));
L_1112EEE:
    esp -= 4; M32(esp) = 0x1112EF3u; SPILL(); f_1115365(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1112ED1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1112ED1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1112EDFu; SPILL(); f_1118767(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1112EE2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1112EE2:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1112EF3u; SPILL(); f_1115365(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_1112EF4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1112EF4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1112F04;
    goto L_1112EFF;
L_1112EFF:
    esp -= 4; M32(esp) = 0x1112F04u; SPILL(); f_111878D(c); RELOAD();
L_1112F04:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x1112F12u; SPILL(); f_1112DFE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1112F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1112F20;
L_1112940:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1112956:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_111297D;
    goto L_1112968;
L_1112968:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1112940;
    goto L_1112971;
L_1112971:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_11129C6;
    goto L_1112975;
L_1112975:
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_1112968;
    goto L_111297D;
L_111297D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_1112988:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x81010100u), &f));
    if (!f.zf) goto L_11129CA;
    goto L_11129AE;
L_11129AE:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_1112988;
    goto L_11129B5;
L_11129B5:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_11129C4;
    goto L_11129BC;
L_11129BC:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_1112988;
    goto L_11129C4;
L_11129C4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_11129C6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_11129CA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1112A07;
    goto L_11129D1;
L_11129D1:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_11129C4;
    goto L_11129D5;
L_11129D5:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1112A00;
    goto L_11129D9;
L_11129D9:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_11129C4;
    goto L_11129DD;
L_11129DD:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_11129F9;
    goto L_11129E4;
L_11129E4:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_11129C4;
    goto L_11129E8;
L_11129E8:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_11129F2;
    goto L_11129EC;
L_11129EC:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_11129C4;
    goto L_11129F0;
L_11129F0:
    goto L_1112988;
L_11129F2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_11129F9:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1112A00:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1112A07:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1112F20:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1112FA0;
    goto L_1112F31;
L_1112F31:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x1u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_1112F8D;
    goto L_1112F38;
L_1112F38:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_1112F5E;
    goto L_1112F47;
L_1112F47:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1112F58;
    goto L_1112F4B;
L_1112F4B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
L_1112F50:
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_1112F5E;
    goto L_1112F54;
L_1112F54:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1112F4B;
    goto L_1112F58;
L_1112F58:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1112F5E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f);
    if (!f.zf) goto L_1112F50;
    goto L_1112F67;
L_1112F67:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_1112F6A:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x2u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_1112F99;
    goto L_1112F71;
L_1112F71:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (!f.zf) goto L_1112F38;
    goto L_1112F7A;
L_1112F7A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1112F99;
    goto L_1112F81;
L_1112F81:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu))) << 8);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (f.zf) goto L_1112F6A;
    goto L_1112F8B;
L_1112F8B:
    goto L_1112F38;
L_1112F8D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_1112956;
L_1112F99:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1112FA0:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1112FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1112FB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.cf || f.zf)) goto L_1112FD0;
    goto L_1112FC8;
L_1112FC8:
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_1113170;
    goto L_1112FD0;
L_1112FD0:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_1112FF4;
    goto L_1112FD8;
L_1112FD8:
    (void)sub32(TL32((uint32_t)(0x11951A0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1112FF4;
    goto L_1112FE1;
L_1112FE1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    (void)sub32(edi, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_1112FF4;
    goto L_1112FEF;
L_1112FEF:
    goto L_1114CB9;
L_1112FF4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_1113010;
    goto L_1112FFC;
L_1112FFC:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_1113030;
    goto L_1113007;
L_1113007:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x1113120u)); goto L_dispatch; }
L_1113010:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    if (f.cf) goto L_1113028;
    goto L_111301C;
L_111301C:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1113034u)); goto L_dispatch; }
L_1113028:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1113130u)); goto L_dispatch; }
L_1113030:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x11130B4u)); goto L_dispatch; }
L_1113044:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_1113030;
    goto L_1113064;
L_1113064:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x1113120u)); goto L_dispatch; }
L_1113070:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_1113030;
    goto L_111308A;
L_111308A:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x1113120u)); goto L_dispatch; }
L_1113094:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_1113030;
    goto L_11130A8;
L_11130A8:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x1113120u)); goto L_dispatch; }
L_11130D4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
L_11130DC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
L_11130E4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
L_11130EC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
L_11130F4:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
L_11130FC:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
L_1113104:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_1113117:
    { jt_ = TL32((uint32_t)(edx*4 + 0x1113120u)); goto L_dispatch; }
L_1113130:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1113138:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1113144:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1113158:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1113170:
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFFCu));
    edi = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_11131A4;
    goto L_1113180;
L_1113180:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_1113198;
    goto L_111318B;
L_111318B:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_1113198:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x111326Cu)); goto L_dispatch; }
L_11131A4:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_11131BC;
    goto L_11131B0;
L_11131B0:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0x11131C0u)); goto L_dispatch; }
L_11131BC:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x11132BCu)); goto L_dispatch; }
L_11131D0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_1113198;
    goto L_11131E6;
L_11131E6:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11131F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_1113198;
    goto L_1113210;
L_1113210:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_111321C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_1113198;
    goto L_1113242;
L_1113242:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11132B3:
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11132CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1114CB9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1114D88;
    goto L_1114CC7;
L_1114CC7:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_1114D36;
    goto L_1114CD1;
L_1114CD1:
    goto L_1114CD9;
L_1114CD9:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x80u));
    edi = (uint32_t)((uint32_t)(edi + 0x80u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1114CD9;
    goto L_1114D36;
L_1114D36:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1114D83;
    goto L_1114D3A;
L_1114D3A:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1114D5A;
    goto L_1114D43;
L_1114D43:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1114D49:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x10u));
    edi = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1114D49;
    goto L_1114D5A;
L_1114D5A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_1114D83;
    goto L_1114D5F;
L_1114D5F:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_1114D73;
    goto L_1114D66;
L_1114D66:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1114D66;
    goto L_1114D73;
L_1114D73:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_1114D83;
    goto L_1114D7A;
L_1114D7A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1114D7A;
    goto L_1114D83;
L_1114D83:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1114D88:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_1114DA4;
    goto L_1114D9B;
L_1114D9B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1114D9B;
    goto L_1114DA4;
L_1114DA4:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_1114DB6;
    goto L_1114DA9;
L_1114DA9:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1114DA9;
    goto L_1114DB6;
L_1114DB6:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1114CC7;
L_dispatch:
    switch (jt_) { case 0x1112FB0u: goto L_1112FB0; case 0x1112FC8u: goto L_1112FC8; case 0x1112FD0u: goto L_1112FD0; case 0x1112FD8u: goto L_1112FD8; case 0x1112FE1u: goto L_1112FE1; case 0x1112FEFu: goto L_1112FEF; case 0x1112FF4u: goto L_1112FF4; case 0x1112FFCu: goto L_1112FFC; case 0x1113007u: goto L_1113007; case 0x1113010u: goto L_1113010; case 0x111301Cu: goto L_111301C; case 0x1113028u: goto L_1113028; case 0x1113030u: goto L_1113030; case 0x1113044u: goto L_1113044; case 0x1113064u: goto L_1113064; case 0x1113070u: goto L_1113070; case 0x111308Au: goto L_111308A; case 0x1113094u: goto L_1113094; case 0x11130A8u: goto L_11130A8; case 0x11130D4u: goto L_11130D4; case 0x11130DCu: goto L_11130DC; case 0x11130E4u: goto L_11130E4; case 0x11130ECu: goto L_11130EC; case 0x11130F4u: goto L_11130F4; case 0x11130FCu: goto L_11130FC; case 0x1113104u: goto L_1113104; case 0x1113117u: goto L_1113117; case 0x1113130u: goto L_1113130; case 0x1113138u: goto L_1113138; case 0x1113144u: goto L_1113144; case 0x1113158u: goto L_1113158; case 0x1113170u: goto L_1113170; case 0x1113180u: goto L_1113180; case 0x111318Bu: goto L_111318B; case 0x1113198u: goto L_1113198; case 0x11131A4u: goto L_11131A4; case 0x11131B0u: goto L_11131B0; case 0x11131BCu: goto L_11131BC; case 0x11131D0u: goto L_11131D0; case 0x11131E6u: goto L_11131E6; case 0x11131F4u: goto L_11131F4; case 0x1113210u: goto L_1113210; case 0x111321Cu: goto L_111321C; case 0x1113242u: goto L_1113242; case 0x11132B3u: goto L_11132B3; case 0x11132CCu: goto L_11132CC; case 0x11132D4u: goto L_11132D4; case 0x11132E4u: goto L_11132E4; case 0x11132F8u: goto L_11132F8; case 0x1114CB9u: goto L_1114CB9; case 0x1114CC7u: goto L_1114CC7; case 0x1114CD1u: goto L_1114CD1; case 0x1114CD9u: goto L_1114CD9; case 0x1114D36u: goto L_1114D36; case 0x1114D3Au: goto L_1114D3A; case 0x1114D43u: goto L_1114D43; case 0x1114D49u: goto L_1114D49; case 0x1114D5Au: goto L_1114D5A; case 0x1114D5Fu: goto L_1114D5F; case 0x1114D66u: goto L_1114D66; case 0x1114D73u: goto L_1114D73; case 0x1114D7Au: goto L_1114D7A; case 0x1114D83u: goto L_1114D83; case 0x1114D88u: goto L_1114D88; case 0x1114D9Bu: goto L_1114D9B; case 0x1114DA4u: goto L_1114DA4; case 0x1114DA9u: goto L_1114DA9; case 0x1114DB6u: goto L_1114DB6; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1113120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113120:
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) ^ ((uint8_t)(edx >> 8))), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(adc32(TL32((uint32_t)(ecx)), eax, &f)));
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)(edx >> 8)), &f);
    TS32((uint32_t)(ecx), (uint32_t)(adc32(TL32((uint32_t)(ecx)), eax, &f)));
    esp = (uint32_t)(inc32(esp, &f));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) ^ edx), &f)));
    TS32((uint32_t)(eax + 0x31u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x31u)), ebx, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(adc32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1113130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113130:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_111326C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111326C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x32u);
    TS32((uint32_t)(ecx), (uint32_t)(adc32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x1Cu)));
    TS32((uint32_t)(edi + ecx*4 + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x18u)));
    TS32((uint32_t)(edi + ecx*4 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11132CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x111326Cu: goto L_111326C; case 0x11132CCu: goto L_11132CC; case 0x11132D4u: goto L_11132D4; case 0x11132E4u: goto L_11132E4; case 0x11132F8u: goto L_11132F8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1113270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113270:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x1Cu)));
    TS32((uint32_t)(edi + ecx*4 + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x18u)));
    TS32((uint32_t)(edi + ecx*4 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11132CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1113270u: goto L_1113270; case 0x11132CCu: goto L_11132CC; case 0x11132D4u: goto L_11132D4; case 0x11132E4u: goto L_11132E4; case 0x11132F8u: goto L_11132F8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1113278(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113278:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x18u)));
    TS32((uint32_t)(edi + ecx*4 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11132CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1113278u: goto L_1113278; case 0x11132CCu: goto L_11132CC; case 0x11132D4u: goto L_11132D4; case 0x11132E4u: goto L_11132E4; case 0x11132F8u: goto L_11132F8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1113280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113280:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11132CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1113280u: goto L_1113280; case 0x11132CCu: goto L_11132CC; case 0x11132D4u: goto L_11132D4; case 0x11132E4u: goto L_11132E4; case 0x11132F8u: goto L_11132F8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1113288(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113288:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11132CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1113288u: goto L_1113288; case 0x11132CCu: goto L_11132CC; case 0x11132D4u: goto L_11132D4; case 0x11132E4u: goto L_11132E4; case 0x11132F8u: goto L_11132F8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1113290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113290:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11132CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1113290u: goto L_1113290; case 0x11132CCu: goto L_11132CC; case 0x11132D4u: goto L_11132D4; case 0x11132E4u: goto L_11132E4; case 0x11132F8u: goto L_11132F8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1113298(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113298:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11132CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1113298u: goto L_1113298; case 0x11132CCu: goto L_11132CC; case 0x11132D4u: goto L_11132D4; case 0x11132E4u: goto L_11132E4; case 0x11132F8u: goto L_11132F8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_11132A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11132A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x11132BCu)); goto L_dispatch; }
L_11132CC:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132D4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_11132F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x11132A0u: goto L_11132A0; case 0x11132CCu: goto L_11132CC; case 0x11132D4u: goto L_11132D4; case 0x11132E4u: goto L_11132E4; case 0x11132F8u: goto L_11132F8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_11132BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11132BC:
    SPILL(); rt_int3(c, 0x11132BCu);
    { SPILL(); rt_call(c, 0x11132BDu); return; }
}

void f_1113311(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113311:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_111332F;
    goto L_111331D;
L_111331D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xDDDDu, &f);
    if (!f.zf) goto L_111332F;
    goto L_1113328;
L_1113328:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111332Eu; SPILL(); f_110D1D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_111332F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1113331(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113331:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_11133A7;
    goto L_1113344;
L_1113344:
    esp -= 4; M32(esp) = 0x1113349u; SPILL(); f_11168B5(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(0x112B7F8u)), &f);
    if (f.zf) goto L_1113373;
    goto L_1113361;
L_1113361:
    ecx = (uint32_t)(TL32((uint32_t)(0x112B5B0u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_1113373;
    goto L_111336C;
L_111336C:
    esp -= 4; M32(esp) = 0x1113371u; SPILL(); f_11191CC(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1113373:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0x112B4B8u)), &f);
    if (f.zf) goto L_1113394;
    goto L_111337E;
L_111337E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x112B5B0u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_1113394;
    goto L_111338C;
L_111338C:
    esp -= 4; M32(esp) = 0x1113391u; SPILL(); f_1118A4B(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_1113394:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_11133B1;
    goto L_111339D;
L_111339D:
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) | (uint32_t)0x2u), &f)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    goto L_11133B1;
L_11133A7:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_11133B1:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_11133B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11133B8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x11133CDu; SPILL(); f_1113331(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)0x100u);
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_111342D;
    goto L_11133D9;
L_11133D9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(ecx + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_11133F9;
    goto L_11133E5;
L_11133E5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11133F1u; SPILL(); f_1119520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1113406;
L_11133F9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
L_1113406:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1113419;
    goto L_111340A;
L_111340A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCCu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    goto L_11134BC;
L_1113419:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1113426;
    goto L_111341F;
L_111341F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1113426:
    eax = (uint32_t)(ebx);
    goto L_11134C9;
L_111342D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_111346A;
    goto L_1113439;
L_1113439:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113452u; SPILL(); f_11194D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_111346A;
    goto L_1113458;
L_1113458:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_111347F;
L_111346A:
    esp -= 4; M32(esp) = 0x111346Fu; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_111347F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x111349Fu; SPILL(); f_111948F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1113419;
    goto L_11134AA;
L_11134AA:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_11134BC;
    goto L_11134B3;
L_11134B3:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_11134BC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_11134C9;
    goto L_11134C2;
L_11134C2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_11134C9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_11134CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11134CD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x1193E5Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_11134EB;
    goto L_11134DB;
L_11134DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_11134F7;
    goto L_11134E6;
L_11134E6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_11134EB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11134F5u; SPILL(); f_11133B8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_11134F7:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1113500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113500:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (!f.zf) goto L_1113519;
    goto L_1113510;
L_1113510:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    esp += 20; SPILL(); return;
L_1113519:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1113540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113540:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_11135DF;
    goto L_111354D;
L_111354D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (!f.zf) goto L_111356C;
    goto L_1113561;
L_1113561:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_11135EF;
    goto L_111356A;
L_111356A:
    goto L_1113593;
L_111356C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_11135A6;
    goto L_111357B;
L_111357B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_11135AE;
    goto L_111357F;
L_111357F:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_111356C;
    goto L_1113587;
L_1113587:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_11135EF;
    goto L_111358E;
L_111358E:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_11135A6;
    goto L_1113593;
L_1113593:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_11135D8;
    goto L_11135A1;
L_11135A1:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1113593;
    goto L_11135A6;
L_11135A6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_11135AE:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_11135CC;
    goto L_11135B6;
L_11135B6:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_111365C;
    goto L_11135C4;
L_11135C4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_11135B6;
    goto L_11135CC;
L_11135CC:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_1113647;
    goto L_11135D3;
L_11135D3:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
L_11135D8:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_11135D3;
    goto L_11135DD;
L_11135DD:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_11135DF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_11135E5:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_111358E;
    goto L_11135EF;
L_11135EF:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_11135E5;
    goto L_1113609;
L_1113609:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1113639;
    goto L_111360D;
L_111360D:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_111362F;
    goto L_1113611;
L_1113611:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_1113625;
    goto L_1113619;
L_1113619:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_11135E5;
    goto L_1113621;
L_1113621:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_111363D;
L_1113625:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_111363D;
L_111362F:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_111363D;
L_1113639:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_111363D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_1113653;
    goto L_1113647;
L_1113647:
    eax = (uint32_t)(logic32(0, &f));
L_1113649:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1113649;
    goto L_1113653;
L_1113653:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (!f.zf) goto L_11135D3;
    goto L_111365C;
L_111365C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1113670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113670:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1113734;
    goto L_111367D;
L_111367D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_111369C;
    goto L_111368B;
L_111368B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_11136CD;
    goto L_1113694;
L_1113694:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_111368B;
    goto L_111369C;
L_111369C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_111369C;
    goto L_11136B4;
L_11136B4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_11136DC;
    goto L_11136BB;
L_11136BB:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_11136D7;
    goto L_11136BF;
L_11136BF:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_11136D2;
    goto L_11136C6;
L_11136C6:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_111369C;
    goto L_11136CD;
L_11136CD:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    goto L_11136DF;
L_11136D2:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    goto L_11136DF;
L_11136D7:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    goto L_11136DF;
L_11136DC:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
L_11136DF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_11136F4;
    goto L_11136EB;
L_11136EB:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_111374E;
    goto L_11136F2;
L_11136F2:
    goto L_1113716;
L_11136F4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_111373A;
    goto L_11136FD;
L_11136FD:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_1113730;
    goto L_1113707;
L_1113707:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_11136F4;
    goto L_111370F;
L_111370F:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_111374E;
    goto L_1113716;
L_1113716:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_1113730;
    goto L_111371D;
L_111371D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1113732;
    goto L_111372B;
L_111372B:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_111371D;
    goto L_1113730;
L_1113730:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
L_1113732:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1113734:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_111373A:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1113744:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_1113716;
    goto L_111374E;
L_111374E:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_1113744;
    goto L_1113768;
L_1113768:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_111373A;
    goto L_111376C;
L_111376C:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_111379A;
    goto L_1113770;
L_1113770:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_111378A;
    goto L_1113778;
L_1113778:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_1113744;
    goto L_1113780;
L_1113780:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_111378A:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_111379A:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_11137B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11137B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_11137D2;
    goto L_11137BA;
L_11137BA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(ebx);
    goto L_1113813;
L_11137D2:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_11137E0:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(rcr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (!f.zf) goto L_11137E0;
    goto L_11137EC;
L_11137EC:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_111380E;
    goto L_1113800;
L_1113800:
    (void)sub32(edx, M32((uint32_t)(esp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_111380E;
    goto L_1113806;
L_1113806:
    if (f.cf) goto L_111380F;
    goto L_1113808;
L_1113808:
    (void)sub32(eax, M32((uint32_t)(esp + 0xCu)), &f);
    if ((f.cf || f.zf)) goto L_111380F;
    goto L_111380E;
L_111380E:
    esi = (uint32_t)(dec32(esi, &f));
L_111380F:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
L_1113813:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1113820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113820:
    (void)sub32(TL32((uint32_t)(0x11951A0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1113856;
    goto L_1113829;
L_1113829:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(MF64((uint32_t)(esp)))));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_1113856:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    { double v_ = ST(0); fpush(c, v_); }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    M64((uint32_t)(esp + 0x10u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_11138B5;
    goto L_1113879;
L_1113879:
    ST(1) = ST(1) - ST(0); fpop(c);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_111389D;
    goto L_111387F;
L_111387F:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    goto L_11138C9;
L_111389D:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    goto L_11138C9;
L_11138B5:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_1113879;
    goto L_11138C1;
L_11138C1:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
L_11138C9:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_111383C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_111383C;
L_1113829:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(MF64((uint32_t)(esp)))));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_111383C:
    (void)sub32(TL32((uint32_t)(0x11951A0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1113856;
    goto L_1113845;
L_1113845:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4u, &f));
    M16((uint32_t)(esp)) = c->fpu_cw;
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
    if (f.zf) goto L_1113829;
    goto L_1113856;
L_1113856:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    { double v_ = ST(0); fpush(c, v_); }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    M64((uint32_t)(esp + 0x10u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_11138B5;
    goto L_1113879;
L_1113879:
    ST(1) = ST(1) - ST(0); fpop(c);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_111389D;
    goto L_111387F;
L_111387F:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    goto L_11138C9;
L_111389D:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    goto L_11138C9;
L_11138B5:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_1113879;
    goto L_11138C1;
L_11138C1:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
L_11138C9:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_11138CB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11138CB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_11138E0;
    goto L_11138DC;
L_11138DC:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx)), &f));
L_11138E0:
    esp += 4; SPILL(); return;
}

void f_11138E1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11138E1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_11138FF;
    goto L_11138EF;
L_11138EF:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx + esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_11138FF:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1113905(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113905:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ebx, ecx, &f);
    if ((f.cf || f.zf)) goto L_1113A06;
    goto L_1113933;
L_1113933:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.cf || f.zf)) goto L_1113973;
    goto L_1113941;
L_1113941:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_111395D;
    goto L_111394A;
L_111394A:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113957u; SPILL(); f_1115580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1113973;
    goto L_111395D;
L_111395D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_11139B4;
    goto L_1113964;
L_1113964:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_1113973:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_111398F;
    goto L_111397C;
L_111397C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113989u; SPILL(); f_1115580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_11139AA;
    goto L_111398F;
L_111398F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x111399Au; SPILL(); f_11138E1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_11139AA;
    goto L_11139A0;
L_11139A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_11139C4;
    goto L_11139A7;
L_11139A7:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
L_11139AA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.cf) goto L_1113933;
    goto L_11139B2;
L_11139B2:
    goto L_1113A06;
L_11139B4:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_1113A06;
    goto L_11139BA;
L_11139BA:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1113A06;
    goto L_11139C0;
L_11139C0:
    eax = (uint32_t)(esi);
    goto L_1113A08;
L_11139C4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((!f.cf && !f.zf)) goto L_1113A00;
    goto L_11139CF;
L_11139CF:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x14u)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_11139E5;
    goto L_11139D5;
L_11139D5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_11139E1;
    goto L_11139DB;
L_11139DB:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1113A06;
    goto L_11139E1;
L_11139E1:
    eax = (uint32_t)(ecx);
    goto L_1113A08;
L_11139E5:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    goto L_1113A08;
L_1113A00:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x14u)) & (uint8_t)0x3u), &f);
    if (f.zf) goto L_11139DB;
    goto L_1113A06;
L_1113A06:
    eax = (uint32_t)(logic32(0, &f));
L_1113A08:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1113A0D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113A0D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(ebx, edi, &f);
    if ((f.cf || f.zf)) goto L_1113B5C;
    goto L_1113A49;
L_1113A49:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.cf || f.zf)) goto L_1113A8D;
    goto L_1113A5A;
L_1113A5A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1113A76;
    goto L_1113A63;
L_1113A63:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113A70u; SPILL(); f_1115580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1113A8D;
    goto L_1113A76;
L_1113A76:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_1113A7F;
    goto L_1113A7C;
L_1113A7C:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
L_1113A7F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_1113A8D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1113AAD;
    goto L_1113A96;
L_1113A96:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113AA3u; SPILL(); f_1115580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1113B36;
    goto L_1113AAD;
L_1113AAD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x1113AB8u; SPILL(); f_11138E1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_1113B36;
    goto L_1113ABE;
L_1113ABE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((!f.cf && !f.zf)) goto L_1113B2D;
    goto L_1113AC9;
L_1113AC9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1113B36;
    goto L_1113ACF;
L_1113ACF:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x14u)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_1113AE9;
    goto L_1113AD5;
L_1113AD5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1113AE5;
    goto L_1113ADB;
L_1113ADB:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1113AE5;
    goto L_1113AE1;
L_1113AE1:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_1113AE5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1113B04;
L_1113AE9:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1113AFD;
    goto L_1113AF9;
L_1113AF9:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_1113AFD:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
L_1113B04:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1113B36;
    goto L_1113B0A;
L_1113B0A:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1113B36;
    goto L_1113B0E;
L_1113B0E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x1113B19u; SPILL(); f_11138E1(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_1113B25;
    goto L_1113B20;
L_1113B20:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f);
    if (!f.zf) goto L_1113B5C;
    goto L_1113B25;
L_1113B25:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_1113B36;
L_1113B2D:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x5u), &f);
    if (!f.zf) goto L_1113B36;
    goto L_1113B33;
L_1113B33:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_1113B36:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (f.cf) goto L_1113A49;
    goto L_1113B42;
L_1113B42:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1113B4F;
    goto L_1113B48;
L_1113B48:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1113B5E;
    goto L_1113B4F;
L_1113B4F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1113B5C;
    goto L_1113B55;
L_1113B55:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1113B5E;
    goto L_1113B5C;
L_1113B5C:
    eax = (uint32_t)(logic32(0, &f));
L_1113B5E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1113B63(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113B63:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11285B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113B6Fu; SPILL(); f_1115320(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1113B7E;
    goto L_1113B76;
L_1113B76:
    eax = (uint32_t)(logic32(0, &f));
L_1113B78:
    esp -= 4; M32(esp) = 0x1113B7Du; SPILL(); f_1115365(c); RELOAD();
    esp += 4; SPILL(); return;
L_1113B7E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1113B89u; SPILL(); f_11138CB(c); RELOAD();
    edx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(ebp + 0xCu)), &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1113C11;
    goto L_1113BA3;
L_1113BA3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    esi = (uint32_t)(logic32(0, &f));
L_1113BB1:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1113C0D;
    goto L_1113BB9;
L_1113BB9:
    ebx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1113BDB;
    goto L_1113BC5;
L_1113BC5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113BD2u; SPILL(); f_1115580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1113BDB;
    goto L_1113BD8;
L_1113BD8:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1113BB1;
L_1113BDB:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1113C4F;
    goto L_1113BE4;
L_1113BE4:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x14u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_1113C4F;
    goto L_1113BED;
L_1113BED:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1113C09;
    goto L_1113BF6;
L_1113BF6:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113C03u; SPILL(); f_1115580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1113BDB;
    goto L_1113C09;
L_1113C09:
    eax = (uint32_t)(ebx);
    goto L_1113C2D;
L_1113C0D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1113C2D;
L_1113C11:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1113C25;
    goto L_1113C1E;
L_1113C1E:
    esp -= 4; M32(esp) = 0x1113C23u; SPILL(); f_1113905(c); RELOAD();
    goto L_1113C2A;
L_1113C25:
    esp -= 4; M32(esp) = 0x1113C2Au; SPILL(); f_1113A0D(c); RELOAD();
L_1113C2A:
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1113C2D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1113C4F;
    goto L_1113C31;
L_1113C31:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113C3Cu; SPILL(); f_11138E1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
L_1113C43:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_1113B78;
L_1113C4F:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ebp + 0x18u)), eax, &f);
    if (f.zf) goto L_1113C43;
    goto L_1113C59;
L_1113C59:
    { uint32_t v_ = 0x1121780u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x1113C66u; SPILL(); f_111984C(c); RELOAD();
    { uint32_t v_ = 0x11285A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113C74u; SPILL(); f_11199D3(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_1113C74(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113C74:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_1113C88(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1113C88;
L_1113C6B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113C74u; SPILL(); f_11199D3(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
L_1113C88:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x112175Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x1113C9Cu; SPILL(); f_1119893(c); RELOAD();
    { uint32_t v_ = 0x112852Cu; esp -= 4; M32(esp) = v_; }
    goto L_1113C6B;
}

void f_1113CA3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113CA3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x1113CB7u; SPILL(); f_1113331(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_1113D16;
    goto L_1113CC2;
L_1113CC2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(ecx + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1113CE2;
    goto L_1113CCE;
L_1113CCE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113CDAu; SPILL(); f_1119520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1113CEF;
L_1113CE2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
L_1113CEF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1113D02;
    goto L_1113CF3;
L_1113CF3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD0u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    goto L_1113DA9;
L_1113D02:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1113D0F;
    goto L_1113D08;
L_1113D08:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1113D0F:
    eax = (uint32_t)(ebx);
    goto L_1113DB6;
L_1113D16:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1113D53;
    goto L_1113D22;
L_1113D22:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113D3Bu; SPILL(); f_11194D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1113D53;
    goto L_1113D41;
L_1113D41:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_1113D68;
L_1113D53:
    esp -= 4; M32(esp) = 0x1113D58u; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_1113D68:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113D8Cu; SPILL(); f_111948F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1113D02;
    goto L_1113D97;
L_1113D97:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_1113DA9;
    goto L_1113DA0;
L_1113DA0:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_1113DA9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1113DB6;
    goto L_1113DAF;
L_1113DAF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1113DB6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1113DB9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113DB9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x1193E5Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1113DD7;
    goto L_1113DC7;
L_1113DC7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF9Fu));
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1113DE3;
    goto L_1113DD2;
L_1113DD2:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1113DD7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113DE1u; SPILL(); f_1113CA3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_1113DE3:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1113DE5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113DE5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x112ADC0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1113E0Du; SPILL(); f_1113331(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1113E13;
    goto L_1113E11;
L_1113E11:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
L_1113E13:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1113E3A;
    goto L_1113E17;
L_1113E17:
    esp -= 4; M32(esp) = 0x1113E1Cu; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1113E27u; SPILL(); f_111292B(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFD8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1113E33;
    goto L_1113E2C;
L_1113E2C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1113E33:
    fpush(c, 0.0);
    goto L_1113EF9;
L_1113E3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1113E5A;
    goto L_1113E46;
L_1113E46:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113E55u; SPILL(); f_1119520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1113E6A;
L_1113E5A:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
L_1113E6A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1113E71;
    goto L_1113E6E;
L_1113E6E:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_1113E3A;
L_1113E71:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113E7Fu; SPILL(); f_1119A20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1113E8F;
    goto L_1113E88;
L_1113E88:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1113E8F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x240u), &f);
    if (f.zf) goto L_1113EA5;
    goto L_1113E98;
L_1113E98:
    fpush(c, 0.0);
    MF64((uint32_t)(ebp + 0xFFFFFFDCu)) = ST(0); fpop(c);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1113EE9;
    goto L_1113EA1;
L_1113EA1:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    goto L_1113EE9;
L_1113EA5:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x81u), &f);
    if (f.zf) goto L_1113EB8;
    goto L_1113EA9;
L_1113EA9:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x2Du, &f);
    fpush(c, MF64((uint32_t)(0x112B930u)));
    if (!f.zf) goto L_1113ED1;
    goto L_1113EB4;
L_1113EB4:
    ST(0) = -ST(0);
    goto L_1113ED1;
L_1113EB8:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_1113EE3;
    goto L_1113EBF;
L_1113EBF:
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    fpush(c, 0.0);
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1113EE1;
    goto L_1113ED1;
L_1113ED1:
    MF64((uint32_t)(ebp + 0xFFFFFFDCu)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1113ED9u; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_1113EE9;
L_1113EE1:
    ST(0) = ST(0); fpop(c);
L_1113EE3:
    fpush(c, MF64((uint32_t)(ecx + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFDCu)) = ST(0); fpop(c);
L_1113EE9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFD8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1113EF6;
    goto L_1113EEF;
L_1113EEF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1113EF6:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFDCu)));
L_1113EF9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1113F06u; SPILL(); f_1112371(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_1113F08(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113F08:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113F1Au; SPILL(); f_1113DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1113F1F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1113F1F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x1113F33u; SPILL(); f_1113331(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1113F3F;
    goto L_1113F3D;
L_1113F3D:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1113F3F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1113F67;
    goto L_1113F43;
L_1113F43:
    esp -= 4; M32(esp) = 0x1113F48u; SPILL(); f_11166BC(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x1113F53u; SPILL(); f_111292B(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1113F60;
    goto L_1113F59;
L_1113F59:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1113F60:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1114147;
L_1113F67:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1113F79;
    goto L_1113F6D;
L_1113F6D:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1113F43;
    goto L_1113F73;
L_1113F73:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x24u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1113F43;
    goto L_1113F79;
L_1113F79:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
L_1113F87:
    (void)sub32(TL32((uint32_t)(ecx + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1113FA7;
    goto L_1113F90;
L_1113F90:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1113F9Fu; SPILL(); f_1119520(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1113FB7;
L_1113FA7:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(TL16((uint32_t)(edx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
L_1113FB7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1113FC0;
    goto L_1113FBB;
L_1113FBB:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1113F87;
L_1113FC0:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1113FCB;
    goto L_1113FC5;
L_1113FC5:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x18u)) | (uint32_t)0x2u), &f));
    goto L_1113FD0;
L_1113FCB:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_1113FD3;
    goto L_1113FD0;
L_1113FD0:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
L_1113FD3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_111412D;
    goto L_1113FDE;
L_1113FDE:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_111412D;
    goto L_1113FE7;
L_1113FE7:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_111412D;
    goto L_1113FF0;
L_1113FF0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_111401E;
    goto L_1113FF4;
L_1113FF4:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x30u, &f);
    if (f.zf) goto L_1114002;
    goto L_1113FF9;
L_1113FF9:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0xAu);
    goto L_1114038;
L_1114002:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1114015;
    goto L_1114008;
L_1114008:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (f.zf) goto L_1114015;
    goto L_111400C;
L_111400C:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x8u);
    goto L_1114038;
L_1114015:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x10u);
    goto L_1114028;
L_111401E:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_1114038;
    goto L_1114023;
L_1114023:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_1114038;
    goto L_1114028;
L_1114028:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1114032;
    goto L_111402E;
L_111402E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_1114038;
    goto L_1114032;
L_1114032:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_1114038:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x14u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
L_1114049:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + ecx*2)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x4u), &f));
    if (f.zf) goto L_111405F;
    goto L_1114057;
L_1114057:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    goto L_1114078;
L_111405F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x103u), &f));
    if (f.zf) goto L_1114097;
    goto L_1114067;
L_1114067:
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFF9Fu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x19u, &f);
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    if ((!f.cf && !f.zf)) goto L_1114075;
    goto L_1114072;
L_1114072:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
L_1114075:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFC9u, &f));
L_1114078:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.cf) goto L_1114097;
    goto L_111407D;
L_111407D:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x18u)) | (uint32_t)0x8u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f);
    if (f.cf) goto L_11140AE;
    goto L_1114086;
L_1114086:
    if (!f.zf) goto L_111408D;
    goto L_1114088;
L_1114088:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.cf || f.zf)) goto L_11140AE;
    goto L_111408D;
L_111408D:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x18u)) | (uint32_t)0x4u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_11140BA;
    goto L_1114097;
L_1114097:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(dec32(edi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_11140BF;
    goto L_111409F;
L_111409F:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_11140A8;
    goto L_11140A5;
L_11140A5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_11140A8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    goto L_1114109;
L_11140AE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(ebp + 0x14u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_11140BA:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_1114049;
L_11140BF:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_11140E3;
    goto L_11140C8;
L_11140C8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1114109;
    goto L_11140CC;
L_11140CC:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    if (f.zf) goto L_11140DA;
    goto L_11140D1;
L_11140D1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x80000000u, &f);
    if ((!f.cf && !f.zf)) goto L_11140E3;
    goto L_11140DA;
L_11140DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1114109;
    goto L_11140DE;
L_11140DE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.cf || f.zf)) goto L_1114109;
    goto L_11140E3;
L_11140E3:
    esp -= 4; M32(esp) = 0x11140E8u; SPILL(); f_11166BC(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    if (f.zf) goto L_11140FA;
    goto L_11140F4;
L_11140F4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1114109;
L_11140FA:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1114109:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1114112;
    goto L_1114110;
L_1114110:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_1114112:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_111411B;
    goto L_1114118;
L_1114118:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_111411B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1114128;
    goto L_1114121;
L_1114121:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1114128:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1114145;
L_111412D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1114136;
    goto L_1114134;
L_1114134:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1114136:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1114143;
    goto L_111413C;
L_111413C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1114143:
    eax = (uint32_t)(logic32(0, &f));
L_1114145:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1114147:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_111414A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_111414A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x1193E5Cu)), eax, &f);
    if (!f.zf) goto L_111416A;
    goto L_1114163;
L_1114163:
    { uint32_t v_ = 0x112B7FCu; esp -= 4; M32(esp) = v_; }
    goto L_111416B;
L_111416A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_111416B:
    esp -= 4; M32(esp) = 0x1114170u; SPILL(); f_1113F1F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1114175(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1114175:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x1193E5Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1114195;
    goto L_111418E;
L_111418E:
    { uint32_t v_ = 0x112B7FCu; esp -= 4; M32(esp) = v_; }
    goto L_1114197;
L_1114195:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_1114197:
    esp -= 4; M32(esp) = 0x111419Cu; SPILL(); f_1113F1F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_11141A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_11141A1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x11141B5u; SPILL(); f_1113331(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11141C1u; SPILL(); f_11134CD(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x65u, &f);
    goto L_11141D2;
L_11141C6:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11141D0u; SPILL(); f_1119B4E(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
L_11141D2:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_11141C6;
    goto L_11141D5;
L_11141D5:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x11141DEu; SPILL(); f_11134CD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (!f.zf) goto L_11141E7;
    goto L_11141E4;
L_11141E4:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_11141E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
L_11141F9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_11141F9;
    goto L_1114206;
L_1114206:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1114213;
    goto L_111420C;
L_111420C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_1114213:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


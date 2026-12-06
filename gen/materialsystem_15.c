#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B5FFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5FFD0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2A8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_1B601AD;
    goto L_1B5FFF8;
L_1B5FFF8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_1B601AD;
    goto L_1B60004;
L_1B60004:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60023u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B60032;
    goto L_1B60028;
L_1B60028:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B60037;
    goto L_1B60032;
L_1B60032:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B60037:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B6019E;
    goto L_1B60045;
L_1B60045:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_1B6018F;
    goto L_1B6004D;
L_1B6004D:
    ebp = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    edi = (uint32_t)(edi);
L_1B60060:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2BCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6007Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1B600F1;
    goto L_1B6008A;
L_1B6008A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x7Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60094u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    goto L_1B600A0;
L_1B600A0:
    ecx = (uint32_t)(M8((uint32_t)(esp + esi + 0x7Bu)));
    edx = (uint32_t)(M8((uint32_t)(esp + esi + 0x79u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFF00u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + esi + 0x38u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M8((uint32_t)(esp + esi + 0x39u)));
    ecx = (uint32_t)(M8((uint32_t)(esp + esi + 0x3Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B600CDu; SPILL(); f_1B52BE0(c); RELOAD();
    edx = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(esp + esi + 0x40u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(esp + esi + 0x40u)) | edx), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B600A0;
    goto L_1B600DF;
L_1B600DF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1B60167;
L_1B600F1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edx = (uint32_t)((uint32_t)(esp + 0xBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B600FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
L_1B60100:
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xC4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + esi + 0x1C8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xC4u)));
    MF32((uint32_t)(esp + esi + 0x1C4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xCCu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xC4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B60139u; SPILL(); f_1B52CF0(c); RELOAD();
    MF32((uint32_t)(esp + esi + 0x1C0u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    fpush(c, 1.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x100u, &f);
    MF32((uint32_t)(esp + esi + 0x1B4u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B60100;
    goto L_1B60157;
L_1B60157:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1B8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1B60167:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60171u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B60060;
    goto L_1B60183;
L_1B60183:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_1B6018F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B60045;
    goto L_1B6019E;
L_1B6019E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2A8u, &f));
    esp += 12; SPILL(); return;
L_1B601AD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2A8u, &f));
    esp += 12; SPILL(); return;
}

void f_1B601C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B601C0:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
}

void f_1B601D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B601D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA17D0u));
    esp -= 4; M32(esp) = 0x1B601DEu; SPILL(); f_1B60220(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B601EE;
    goto L_1B601E5;
L_1B601E5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B601EBu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B601EE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B60200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60200:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B6020Du; SPILL(); f_1B65A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1858u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B60220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60220:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA1858u));
    { SPILL(); f_1B65B00(c); return; }
}

void f_1B60230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60230:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x98u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x94u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x98u)));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edx);
    if (!f.zf) goto L_1B60492;
    goto L_1B60271;
L_1B60271:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_1B60492;
    goto L_1B6027D;
L_1B6027D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ebp = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebp);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6029Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B602B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B602CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B602DC;
    goto L_1B602D2;
L_1B602D2:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B602E1;
    goto L_1B602DC;
L_1B602DC:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B602E1:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B6046E;
    goto L_1B602EF;
L_1B602EF:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_1B602F3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1B603F9;
    goto L_1B602FB;
L_1B602FB:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebx = (uint32_t)((uint32_t)(eax*4));
    ebp = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B60310:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B60376;
    goto L_1B60317;
L_1B60317:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6032Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60348u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x88u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6035Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8Cu));
    goto L_1B603C7;
L_1B60376:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6038Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B603A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B603B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
L_1B603C7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B603CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B603E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B60310;
    goto L_1B603F1;
L_1B603F1:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
L_1B603F9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B60457;
    goto L_1B60401;
L_1B60401:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xB0u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xACu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1B60423;
    goto L_1B6041D;
L_1B6041D:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B60423:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA1850u));
    edx = (uint32_t)(ebp);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_1B60440;
    goto L_1B6043A;
L_1B6043A:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B60440:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60450u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B6048B;
    goto L_1B60457;
L_1B60457:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), ebx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebp, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_1B602F3;
    goto L_1B6046E;
L_1B6046E:
    eax = (uint32_t)(logic32(0, &f));
L_1B60470:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B60472:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B60482u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8Cu, &f));
    esp += 24; SPILL(); return;
L_1B6048B:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_1B60470;
L_1B60492:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1B60472;
}

void f_1B604A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B604A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x174u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x170u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B60749;
    goto L_1B604D6;
L_1B604D6:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_1B60749;
    goto L_1B604E2;
L_1B604E2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ebx = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60501u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6051Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60532u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B60541;
    goto L_1B60537;
L_1B60537:
    (void)sub8(TL8((uint32_t)(edi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B60546;
    goto L_1B60541;
L_1B60541:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B60546:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B60743;
    goto L_1B60554;
L_1B60554:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_1B60734;
    goto L_1B6055C;
L_1B6055C:
    ebx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebp = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B60570:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60587u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x30u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B60665;
    goto L_1B6059F;
L_1B6059F:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + 0x164u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B605ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x160u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B605C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x154u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B605DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x150u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B605F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x154u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x168u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60618u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60632u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x140u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x144u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x148u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1B60710;
L_1B60665:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + 0x84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60672u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60689u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B606A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B606B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x100u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x88u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B606D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x100u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B606ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xC4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B606FDu; SPILL(); f_1B833D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1B60710:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6071Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B60570;
    goto L_1B60728;
L_1B60728:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B60734:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B60554;
    goto L_1B60743;
L_1B60743:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_1B6074E;
L_1B60749:
    eax = (uint32_t)((uint32_t)0x1u);
L_1B6074E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B6075Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x174u, &f));
    esp += 12; SPILL(); return;
}

void f_1B60770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60770:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(sub32(edi, esi, &f));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebp = (uint32_t)((uint32_t)0x10u);
    esp = (uint32_t)((uint32_t)(esp));
L_1B60790:
    eax = (uint32_t)(TL8((uint32_t)(edi + esi)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6079Eu; SPILL(); f_1B52BE0(c); RELOAD();
    TS8((uint32_t)(ebx + esi), (uint8_t)(((uint8_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B60790;
    goto L_1B607AC;
L_1B607AC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B607C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B607C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(sub32(edi, esi, &f));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebp = (uint32_t)((uint32_t)0x10u);
    esp = (uint32_t)((uint32_t)(esp));
L_1B607E0:
    fpush(c, (double)MF32((uint32_t)(edi + esi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B607F4u; SPILL(); f_1B52CF0(c); RELOAD();
    MF32((uint32_t)(ebx + esi)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B607E0;
    goto L_1B60802;
L_1B60802:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B60810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60810:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1858u));
    esp -= 4; M32(esp) = 0x1B6081Eu; SPILL(); f_1B65B00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B6082E;
    goto L_1B60825;
L_1B60825:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6082Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B6082E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B60840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60840:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B6084Du; SPILL(); f_1B65A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA18D8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B60860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60860:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA18D8u));
    { SPILL(); f_1B65B00(c); return; }
}

void f_1B60870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60870:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6088Bu; SPILL(); f_1B52E30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 20; SPILL(); return;
}

void f_1B608A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B608A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x84u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x80u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B60A70;
    goto L_1B608DE;
L_1B608DE:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_1B60A70;
    goto L_1B608EA;
L_1B608EA:
    esi = (uint32_t)((uint32_t)(eax + 0x3u));
    edi = (uint32_t)((uint32_t)(edx + 0x3u));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60907u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B6091A;
    goto L_1B6090C;
L_1B6090C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B6091F;
    goto L_1B6091A;
L_1B6091A:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_1B6091F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B60A3B;
    goto L_1B6092D;
L_1B6092D:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_1B60931:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B609CE;
    goto L_1B60939;
L_1B60939:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)((uint32_t)(eax*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_1B6094A:
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B6097C;
    goto L_1B60951;
L_1B60951:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x7Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60965u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x80u));
    goto L_1B609A2;
L_1B6097C:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60990u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
L_1B609A2:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B609A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B609BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B6094A;
    goto L_1B609C6;
L_1B609C6:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_1B609CE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B60A24;
    goto L_1B609D6;
L_1B609D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1B609F0;
    goto L_1B609EA;
L_1B609EA:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B609F0:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA1850u));
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1B60A0D;
    goto L_1B60A07;
L_1B60A07:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B60A0D:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60A1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B60A54;
    goto L_1B60A24;
L_1B60A24:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_1B60931;
    goto L_1B60A3B;
L_1B60A3B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x80u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B60A4Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B60A54:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x80u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B60A6Au; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B60A70:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x1B60A86u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1B60A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B60C52;
    goto L_1B60AC1;
L_1B60AC1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_1B60C52;
    goto L_1B60ACD;
L_1B60ACD:
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60AEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B60AFE;
    goto L_1B60AEF;
L_1B60AEF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub8(TL8((uint32_t)(eax + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_1B60B03;
    goto L_1B60AFE;
L_1B60AFE:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_1B60B03:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B60C3C;
    goto L_1B60B11;
L_1B60B11:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1B60C2D;
    goto L_1B60B19;
L_1B60B19:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ebx = (uint32_t)((uint32_t)(eax*4));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B60B30:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60B47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B60BB3;
    goto L_1B60B59;
L_1B60B59:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60B63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60B77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60B8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60BA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    goto L_1B60C08;
L_1B60BB3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    edx = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60BBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60BD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60BE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60BFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
L_1B60C08:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B60C13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B60B30;
    goto L_1B60C21;
L_1B60C21:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B60C2D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B60B11;
    goto L_1B60C3C;
L_1B60C3C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B60C4Cu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B60C52:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x84u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x1B60C68u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B60C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60C70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA18D8u));
    esp -= 4; M32(esp) = 0x1B60C7Eu; SPILL(); f_1B65B00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B60C8E;
    goto L_1B60C85;
L_1B60C85:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B60C8Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B60C8E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B60CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60CA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B60CAAu; SPILL(); f_1B68410(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1950u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B60CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60CC0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA1950u));
    { SPILL(); f_1B68430(c); return; }
}

void f_1B60CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60CD0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60CF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    esi = (uint32_t)((uint32_t)(esp + 0x12u));
    edi = (uint32_t)((uint32_t)(esp + 0x11u));
    ebx = (uint32_t)((uint32_t)(esp + 0x16u));
    ebp = (uint32_t)((uint32_t)(esp + 0x15u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebp);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B60D20:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x12u)));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x11u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x15u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x16u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(edi + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B60D20;
    goto L_1B60D7E;
L_1B60D7E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B60D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60D90:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x13u));
    esi = (uint32_t)((uint32_t)(esp + 0x17u));
    edi = (uint32_t)((uint32_t)(esp + 0x1Bu));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_1B60DB2:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(edx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(esi + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xEu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(edi + eax), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B60DB2;
    goto L_1B60E21;
L_1B60E21:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60E42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B60E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60E50:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60E7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    esi = (uint32_t)((uint32_t)0x10u);
L_1B60E97:
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B60E97;
    goto L_1B60EB4;
L_1B60EB4:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B60EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60EC0:
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    fpush(c, 1.0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_1B60EE4:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF4u)) = (float)ST(0);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFE8u)));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(edx + ecx + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_1B60EE4;
    goto L_1B60F06;
L_1B60F06:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x108u)));
    ST(1) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60F34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B60F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60F40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1950u));
    esp -= 4; M32(esp) = 0x1B60F4Eu; SPILL(); f_1B68430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B60F5E;
    goto L_1B60F55;
L_1B60F55:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B60F5Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B60F5E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B60F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60F70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B60F7Au; SPILL(); f_1B68410(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA19D8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B60F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60F90:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA19D8u));
    { SPILL(); f_1B68430(c); return; }
}

void f_1B60FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B60FA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B60FC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ebp = (uint32_t)((uint32_t)(esp + 0x14u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x16u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(ebp);
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    edi = (uint32_t)((uint32_t)(esp + 0x12u));
    ebx = (uint32_t)((uint32_t)(esp + 0x11u));
    ebp = (uint32_t)((uint32_t)(esp + 0x15u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(ebp);
L_1B61001:
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x12u)));
    edx = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x10u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x11u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x16u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x14u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x15u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL32((uint32_t)(esi + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    ebp = (uint32_t)(shl32(ebp, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B61001;
    goto L_1B6108D;
L_1B6108D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B610A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B610A0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x13u));
    esi = (uint32_t)((uint32_t)(esp + 0x17u));
    edi = (uint32_t)((uint32_t)(esp + 0x1Bu));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_1B610C2:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(eax + edx), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(eax + esi), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xDu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xEu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B610C2;
    goto L_1B6114D;
L_1B6114D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6116Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61180:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B611AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)((uint32_t)(esp + 0xCu));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1B611CE:
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B611CE;
    goto L_1B611EF;
L_1B611EF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61200:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0x14u));
    eax = (uint32_t)((uint32_t)(edx + 0x4u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)((uint32_t)0x10u);
L_1B6122B:
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(edi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ebx + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_1B6122B;
    goto L_1B6124E;
L_1B6124E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6127Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61290:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA19D8u));
    esp -= 4; M32(esp) = 0x1B6129Eu; SPILL(); f_1B68430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B612AE;
    goto L_1B612A5;
L_1B612A5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B612ABu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B612AE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B612C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B612C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B612CAu; SPILL(); f_1B68410(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1A60u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B612E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B612E0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA1A60u));
    { SPILL(); f_1B68430(c); return; }
}

void f_1B612F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B612F0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B61318u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ebp = (uint32_t)((uint32_t)(esp + 0x15u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x16u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(ebp);
    esi = (uint32_t)((uint32_t)(esp + 0x11u));
    edi = (uint32_t)((uint32_t)(esp + 0x12u));
    ebx = (uint32_t)((uint32_t)(esp + 0x10u));
    ebp = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(ebp);
L_1B61351:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x11u)));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x12u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x10u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x16u)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x15u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x14u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(edi + eax)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    edx = (uint32_t)(TL8((uint32_t)(edx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B61351;
    goto L_1B613D1;
L_1B613D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B613E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B613E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11u));
    esi = (uint32_t)((uint32_t)(esp + 0x15u));
    edi = (uint32_t)((uint32_t)(esp + 0x19u));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_1B61402:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(esi + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B61402;
    goto L_1B6148D;
L_1B6148D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B614AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B614C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B614C0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B614EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1B6150E:
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6150E;
    goto L_1B6152F;
L_1B6152F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61540:
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_1B61562:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_1B61562;
    goto L_1B61583;
L_1B61583:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x108u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B615AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B615C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B615C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1BA1638u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B615D3u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B615EB;
    goto L_1B615DA;
L_1B615DA:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B615EB:
    { uint32_t v_ = 0x1BA1630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B615F6u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B6160E;
    goto L_1B615FD;
L_1B615FD:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B6160E:
    { uint32_t v_ = 0x1BA1628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B61619u; SPILL(); f_1B86369(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B61631;
    goto L_1B61624;
L_1B61624:
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B61631:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B6163Du; SPILL(); f_1B65D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B61650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61650:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1BA1638u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B61663u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B6167A;
    goto L_1B6166A;
L_1B6166A:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B6167A:
    { uint32_t v_ = 0x1BA1630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B61685u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B6169C;
    goto L_1B6168C;
L_1B6168C:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B6169C:
    { uint32_t v_ = 0x1BA1628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B616A7u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B616BE;
    goto L_1B616AE;
L_1B616AE:
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B616BE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B616CBu; SPILL(); f_1B65DB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B616D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B616D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1A60u));
    esp -= 4; M32(esp) = 0x1B616DEu; SPILL(); f_1B68430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B616EE;
    goto L_1B616E5;
L_1B616E5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B616EBu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B616EE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B61700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61700:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B6170Au; SPILL(); f_1B68410(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1AE8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B61720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61720:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA1AE8u));
    { SPILL(); f_1B68430(c); return; }
}

void f_1B61730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61730:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B61758u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x15u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)(esp + 0x16u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(esp + 0x11u));
    edi = (uint32_t)((uint32_t)(esp + 0x12u));
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    ebx = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(ebx);
L_1B61791:
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x11u))) << 8);
    ebx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x2u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFE8u), (uint32_t)(edx));
    ebx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x5u))) << 8);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x6u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(eax + ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFECu), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + eax + 0xFFFFFFF0u))) << 8);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    TS32((uint32_t)(eax + 0xFFFFFFF0u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u))) << 8);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    ebx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    TS32((uint32_t)(eax + 0xFFFFFFF4u), (uint32_t)(edx));
    if (f.cf) goto L_1B61791;
    goto L_1B61810;
L_1B61810:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61820:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11u));
    esi = (uint32_t)((uint32_t)(esp + 0x15u));
    edi = (uint32_t)((uint32_t)(esp + 0x19u));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_1B61842:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(eax + edx), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(eax + esi), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B61842;
    goto L_1B618CD;
L_1B618CD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B618EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61900:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6192Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1B6194E:
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B6194E;
    goto L_1B6196F;
L_1B6196F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61980:
    fpush(c, 1.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_1B619A2:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_1B619A2;
    goto L_1B619C3;
L_1B619C3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x108u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B619EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61A00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1BA1638u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B61A13u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B61A2B;
    goto L_1B61A1A;
L_1B61A1A:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B61A2B:
    { uint32_t v_ = 0x1BA1630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B61A36u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B61A4E;
    goto L_1B61A3D;
L_1B61A3D:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B61A4E:
    { uint32_t v_ = 0x1BA1628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B61A59u; SPILL(); f_1B86369(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B61A71;
    goto L_1B61A64;
L_1B61A64:
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B61A71:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B61A7Du; SPILL(); f_1B65D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B61A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61A90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1BA1638u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B61AA3u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B61ABA;
    goto L_1B61AAA;
L_1B61AAA:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B61ABA:
    { uint32_t v_ = 0x1BA1630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B61AC5u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B61ADC;
    goto L_1B61ACC;
L_1B61ACC:
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B61ADC:
    { uint32_t v_ = 0x1BA1628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B61AE7u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B61AFE;
    goto L_1B61AEE;
L_1B61AEE:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B61AFE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B61B0Bu; SPILL(); f_1B65DB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B61B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61B10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1AE8u));
    esp -= 4; M32(esp) = 0x1B61B1Eu; SPILL(); f_1B68430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B61B2E;
    goto L_1B61B25;
L_1B61B25:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B61B2Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B61B2E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B61B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61B40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B61B4Au; SPILL(); f_1B68410(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1B70u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B61B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61B60:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA1B70u));
    { SPILL(); f_1B68430(c); return; }
}

void f_1B61B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61B70:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B61B98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ebx = (uint32_t)((uint32_t)(esp + 0x15u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebx);
    ebx = (uint32_t)((uint32_t)(esp + 0x16u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(esp + 0x11u));
    edi = (uint32_t)((uint32_t)(esp + 0x12u));
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    ebx = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(ebx);
L_1B61BD1:
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x11u))) << 8);
    ebx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x2u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ebx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x4u)));
    TS32((uint32_t)(eax + 0xFFFFFFE8u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x5u))) << 8);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + ecx*4 + 0x6u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ebx = (uint32_t)(TL8((uint32_t)(eax + ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0xFFFFFFECu), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + eax + 0xFFFFFFF0u))) << 8);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    TS32((uint32_t)(eax + 0xFFFFFFF0u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u))) << 8);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    ebx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    TS32((uint32_t)(eax + 0xFFFFFFF4u), (uint32_t)(edx));
    if (f.cf) goto L_1B61BD1;
    goto L_1B61C44;
L_1B61C44:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61C50:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11u));
    esi = (uint32_t)((uint32_t)(esp + 0x15u));
    edi = (uint32_t)((uint32_t)(esp + 0x19u));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x3u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_1B61C72:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(esi + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B61C72;
    goto L_1B61CFD;
L_1B61CFD:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B61D1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61D30:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B61D5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1B61D7E:
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B61D7E;
    goto L_1B61D9F;
L_1B61D9F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61DB0:
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_1B61DD2:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFE4u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(edx + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_1B61DD2;
    goto L_1B61DF3;
L_1B61DF3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x108u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B61E1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61E30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1B70u));
    esp -= 4; M32(esp) = 0x1B61E3Eu; SPILL(); f_1B68430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B61E4E;
    goto L_1B61E45;
L_1B61E45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B61E4Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B61E4E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B61E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61E60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B61E6Au; SPILL(); f_1B68410(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1BF8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B61E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61E80:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA1BF8u));
    { SPILL(); f_1B68430(c); return; }
}

void f_1B61E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61E90:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B61EB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    ebp = (uint32_t)((uint32_t)(esp + 0x16u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x15u));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(ebp);
    esi = (uint32_t)((uint32_t)(esp + 0x12u));
    edi = (uint32_t)((uint32_t)(esp + 0x11u));
    ebx = (uint32_t)((uint32_t)(esp + 0x10u));
    ebp = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    ebp = (uint32_t)(sub32(ebp, edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)(ebp);
L_1B61EF1:
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x12u)));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x11u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x10u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x15u)));
    TS32((uint32_t)(eax + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x16u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M8((uint32_t)(esp + ecx*4 + 0x14u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(edi + eax)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)(edx));
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(ebx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    edx = (uint32_t)(TL8((uint32_t)(edx + eax)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax + ebp)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebp), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B61EF1;
    goto L_1B61F71;
L_1B61F71:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B61F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B61F80:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x13u));
    esi = (uint32_t)((uint32_t)(esp + 0x17u));
    edi = (uint32_t)((uint32_t)(esp + 0x1Bu));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_1B61FA2:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebp = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(esp + ecx*4 + 0x10u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edx + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(esi + eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xEu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFF00u), &f));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    ebp = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebp), &f));
    TS32((uint32_t)(eax + edi), (uint32_t)(ebx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1B61FA2;
    goto L_1B6202D;
L_1B6202D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x60u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6204Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1B62060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62060:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x120u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6208Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1B620AE:
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B620AE;
    goto L_1B620CF;
L_1B620CF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B620E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B620E0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    esi = (uint32_t)((uint32_t)(esp + 0x10u));
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)((uint32_t)(esp + 0x14u));
    eax = (uint32_t)((uint32_t)(edx + 0x4u));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edx = (uint32_t)((uint32_t)0x10u);
L_1B6210B:
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF32((uint32_t)(edi + eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(ebx + eax + 0xFFFFFFF0u)) = (float)ST(0);
    if (!f.zf) goto L_1B6210B;
    goto L_1B6212E;
L_1B6212E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x110u)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x124u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6215Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1B62170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62170:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1BF8u));
    esp -= 4; M32(esp) = 0x1B6217Eu; SPILL(); f_1B68430(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B6218E;
    goto L_1B62185;
L_1B62185:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6218Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B6218E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B621A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B621A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B621AAu; SPILL(); f_1B65A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1C80u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B621C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B621C0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA1C80u));
    { SPILL(); f_1B65B00(c); return; }
}

void f_1B621D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B621D0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_1B6239C;
    goto L_1B621F3;
L_1B621F3:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_1B6239C;
    goto L_1B621FF;
L_1B621FF:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6221Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B6222C;
    goto L_1B62222;
L_1B62222:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B62231;
    goto L_1B6222C;
L_1B6222C:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B62231:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B6237B;
    goto L_1B6223F;
L_1B6223F:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_1B62243:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B62303;
    goto L_1B6224B;
L_1B6224B:
    ebx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1B62260:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)(ebp);
    if (f.zf) goto L_1B62296;
    goto L_1B6226C;
L_1B6226C:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6227Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x44u, &f));
    esp -= 4; M32(esp) = 0x1B62290u; SPILL(); f_1B67D00(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    goto L_1B622BE;
L_1B62296:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B622A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x40u, &f));
    esp -= 4; M32(esp) = 0x1B622BAu; SPILL(); f_1B680E0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
L_1B622BE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B622CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B622E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x17Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B62260;
    goto L_1B622FB;
L_1B622FB:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1B62303:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x184u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B62364;
    goto L_1B6230E;
L_1B6230E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x188u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1B62330;
    goto L_1B6232A;
L_1B6232A:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B62330:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA1850u));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_1B6234D;
    goto L_1B62347;
L_1B62347:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B6234D:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6235Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B6238A;
    goto L_1B62364;
L_1B62364:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_1B62243;
    goto L_1B6237B;
L_1B6237B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1B6238A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1B6239C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
}

void f_1B623B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B623B0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x16Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1B624D9;
    goto L_1B623D4;
L_1B623D4:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1B624D9;
    goto L_1B623E0;
L_1B623E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62400u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B6240F;
    goto L_1B62405;
L_1B62405:
    (void)sub8(TL8((uint32_t)(ebx + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B62414;
    goto L_1B6240F;
L_1B6240F:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B62414:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B624CA;
    goto L_1B62422;
L_1B62422:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B624BB;
    goto L_1B6242A;
L_1B6242A:
    edi = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_1B62440;
L_1B62440:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6245Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_1B62483;
    goto L_1B6246A;
L_1B6246A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B62474u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_1B6249A;
L_1B62483:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6248Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
L_1B6249A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B624A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B62440;
    goto L_1B624AF;
L_1B624AF:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B624BB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B62422;
    goto L_1B624CA;
L_1B624CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
L_1B624D9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
}

void f_1B624F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B624F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1C80u));
    esp -= 4; M32(esp) = 0x1B624FEu; SPILL(); f_1B65B00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B6250E;
    goto L_1B62505;
L_1B62505:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6250Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B6250E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B62520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62520:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B6252Au; SPILL(); f_1B65A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1CF8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B62540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62540:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA1CF8u));
    { SPILL(); f_1B65B00(c); return; }
}

void f_1B62550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62550:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_1B6271C;
    goto L_1B62573;
L_1B62573:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_1B6271C;
    goto L_1B6257F;
L_1B6257F:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6259Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B625AC;
    goto L_1B625A2;
L_1B625A2:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B625B1;
    goto L_1B625AC;
L_1B625AC:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B625B1:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B626FB;
    goto L_1B625BF;
L_1B625BF:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_1B625C3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B62683;
    goto L_1B625CB;
L_1B625CB:
    ebx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1B625E0:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)(ebp);
    if (f.zf) goto L_1B62616;
    goto L_1B625EC;
L_1B625EC:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B625FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4Cu, &f));
    esp -= 4; M32(esp) = 0x1B62610u; SPILL(); f_1B67D00(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    goto L_1B6263E;
L_1B62616:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62629u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x48u, &f));
    esp -= 4; M32(esp) = 0x1B6263Au; SPILL(); f_1B680E0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
L_1B6263E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6264Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62666u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x17Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B625E0;
    goto L_1B6267B;
L_1B6267B:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1B62683:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x184u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B626E4;
    goto L_1B6268E;
L_1B6268E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x188u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1B626B0;
    goto L_1B626AA;
L_1B626AA:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B626B0:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA1850u));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_1B626CD;
    goto L_1B626C7;
L_1B626C7:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B626CD:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B626DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B6270A;
    goto L_1B626E4;
L_1B626E4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_1B625C3;
    goto L_1B626FB;
L_1B626FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1B6270A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1B6271C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
}

void f_1B62730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62730:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x16Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1B62859;
    goto L_1B62754;
L_1B62754:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1B62859;
    goto L_1B62760;
L_1B62760:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62780u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B6278F;
    goto L_1B62785;
L_1B62785:
    (void)sub8(TL8((uint32_t)(ebx + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B62794;
    goto L_1B6278F;
L_1B6278F:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B62794:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B6284A;
    goto L_1B627A2;
L_1B627A2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B6283B;
    goto L_1B627AA;
L_1B627AA:
    edi = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_1B627C0;
L_1B627C0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B627DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_1B62803;
    goto L_1B627EA;
L_1B627EA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B627F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_1B6281A;
L_1B62803:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B6280Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
L_1B6281A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62825u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B627C0;
    goto L_1B6282F;
L_1B6282F:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B6283B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B627A2;
    goto L_1B6284A;
L_1B6284A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
L_1B62859:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
}

void f_1B62870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62870:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1CF8u));
    esp -= 4; M32(esp) = 0x1B6287Eu; SPILL(); f_1B65B00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B6288E;
    goto L_1B62885;
L_1B62885:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6288Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B6288E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B628A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B628A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B628AAu; SPILL(); f_1B65A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1D70u));
    TS8((uint32_t)(esi + 0x28u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x29u), (uint8_t)((uint8_t)0x80u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B628C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B628C0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA1D70u));
    { SPILL(); f_1B65B00(c); return; }
}

void f_1B628D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B628D0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B628EBu; SPILL(); f_1B52E30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 20; SPILL(); return;
}

void f_1B62900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x16Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_1B62B05;
    goto L_1B62923;
L_1B62923:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_1B62B05;
    goto L_1B6292F;
L_1B6292F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6294Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B6295B;
    goto L_1B62951;
L_1B62951:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B62960;
    goto L_1B6295B;
L_1B6295B:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B62960:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x29u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x24u)), eax, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    ST(0) = ST(0) / MF64((uint32_t)(0x1BA13B0u));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B62AEC;
    goto L_1B62986;
L_1B62986:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1B6298A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1B62A7C;
    goto L_1B62992;
L_1B62992:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    goto L_1B629A6;
L_1B629A2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B629A6:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    if (f.zf) goto L_1B629FC;
    goto L_1B629AF;
L_1B629AF:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B629C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3Cu, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x29u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B629E5u; SPILL(); f_1B67D00(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x4Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B629FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1B62A48;
L_1B629FC:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62A11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x28u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x7Cu));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x38u, &f));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B62A31u; SPILL(); f_1B680E0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(esp + 0x8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62A45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B62A48:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62A6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B629A2;
    goto L_1B62A78;
L_1B62A78:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_1B62A7C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B62AD3;
    goto L_1B62A83;
L_1B62A83:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1B62A9D;
    goto L_1B62A97;
L_1B62A97:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B62A9D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA1850u));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_1B62ABC;
    goto L_1B62AB6;
L_1B62AB6:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B62ABC:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B62ACCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B62AF7;
    goto L_1B62AD3;
L_1B62AD3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0x24u)), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B6298A;
    goto L_1B62AEC;
L_1B62AEC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B62AF7:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B62B05:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1B62B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_1B62C43;
    goto L_1B62B45;
L_1B62B45:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.zf) goto L_1B62C43;
    goto L_1B62B51;
L_1B62B51:
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62B6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B62B82;
    goto L_1B62B73;
L_1B62B73:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_1B62B87;
    goto L_1B62B82;
L_1B62B82:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B62B87:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B62C38;
    goto L_1B62B95;
L_1B62B95:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1B62C29;
    goto L_1B62B9D;
L_1B62B9D:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_1B62BB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62BC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B62BF2;
    goto L_1B62BDA;
L_1B62BDA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B62BE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    goto L_1B62C08;
L_1B62BF2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B62BFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x70u));
L_1B62C08:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B62C13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B62BB0;
    goto L_1B62C1D;
L_1B62C1D:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_1B62C29:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B62B95;
    goto L_1B62C38;
L_1B62C38:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B62C43:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B62C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62C60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1BA1600u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B62C73u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B62C8B;
    goto L_1B62C7A;
L_1B62C7A:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x28u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B62C8B:
    { uint32_t v_ = 0x1BA15F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B62C96u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B62CAB;
    goto L_1B62C9D;
L_1B62C9D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x29u), (uint8_t)(((uint8_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B62CAB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B62CB8u; SPILL(); f_1B65B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B62CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62CC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1BA1600u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B62CD3u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B62CEB;
    goto L_1B62CDA;
L_1B62CDA:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B62CEB:
    { uint32_t v_ = 0x1BA15F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B62CF6u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B62D0E;
    goto L_1B62CFD;
L_1B62CFD:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x29u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B62D0E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B62D1Du; SPILL(); f_1B65B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B62D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62D30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA1D70u));
    esp -= 4; M32(esp) = 0x1B62D3Eu; SPILL(); f_1B65B00(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B62D4E;
    goto L_1B62D45;
L_1B62D45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B62D4Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B62D4E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B62D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62D60:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(0x1BE21E8u)));
    eax = (uint32_t)((uint32_t)0xAu);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
L_1B62D70:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1B62D70;
    goto L_1B62D7E;
L_1B62D7E:
    fpush(c, (double)MF32((uint32_t)(esp)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B62D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62D90:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x17u, &f));
    esi = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x70u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFu), &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B62DE2;
    goto L_1B62DB7;
L_1B62DB7:
    (void)sub32(edx, (uint32_t)0xFFFFFFF6u, &f);
    if ((f.sf == f.of)) goto L_1B62DC1;
    goto L_1B62DBC;
L_1B62DBC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B62DC1:
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800000u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_1B62DDB;
    goto L_1B62DD6;
L_1B62DD6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2000u, &f));
L_1B62DDB:
    eax = (uint32_t)(sar32(eax, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B62DE2:
    (void)sub32(edx, (uint32_t)0x8Fu, &f);
    if (!f.zf) goto L_1B62E08;
    goto L_1B62DEA;
L_1B62DEA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B62E2C;
    goto L_1B62DEE;
L_1B62DEE:
    eax = (uint32_t)(sar32(eax, (uint8_t)0xDu, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x7C00u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B62E08:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_1B62E20;
    goto L_1B62E0F;
L_1B62E0F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2000u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x800000u), &f);
    if (f.zf) goto L_1B62E20;
    goto L_1B62E1B;
L_1B62E1B:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
L_1B62E20:
    (void)sub32(edx, (uint32_t)0x1Eu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B62E35;
    goto L_1B62E25;
L_1B62E25:
    esp -= 4; M32(esp) = 0x1B62E2Au; SPILL(); f_1B62D60(c); RELOAD();
    ST(0) = ST(0); fpop(c);
L_1B62E2C:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7C00u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B62E35:
    eax = (uint32_t)(sar32(eax, (uint8_t)0xDu, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B62E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62E50:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B62E71u; SPILL(); f_1B53060(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFAu, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE21F0u));
    if ((!f.cf && !f.zf)) goto L_1B62EF2;
    goto L_1B62E86;
L_1B62E86:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B62F48u)); goto L_dispatch; }
L_1B62E8D:
    eax = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    goto L_1B62EEC;
L_1B62E97:
    eax = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x8u));
    goto L_1B62EEC;
L_1B62EA5:
    eax = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x10u));
    goto L_1B62EEC;
L_1B62EB3:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_1B62EE5;
L_1B62EBA:
    eax = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x4u));
    goto L_1B62EEC;
L_1B62EC8:
    eax = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    goto L_1B62EEC;
L_1B62ED2:
    eax = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x10u));
    goto L_1B62EEC;
L_1B62EE0:
    eax = (uint32_t)((uint32_t)0x8u);
L_1B62EE5:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x20u));
L_1B62EEC:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
L_1B62EF2:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(logic32(0, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    edx = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    ebp = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebp; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    if (!f.zf) goto L_1B62F3F;
    goto L_1B62F22;
L_1B62F22:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFFFu));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebp; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B62F39u; SPILL(); f_1B388D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1B62F3F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B62E50u: goto L_1B62E50; case 0x1B62E86u: goto L_1B62E86; case 0x1B62E8Du: goto L_1B62E8D; case 0x1B62E97u: goto L_1B62E97; case 0x1B62EA5u: goto L_1B62EA5; case 0x1B62EB3u: goto L_1B62EB3; case 0x1B62EBAu: goto L_1B62EBA; case 0x1B62EC8u: goto L_1B62EC8; case 0x1B62ED2u: goto L_1B62ED2; case 0x1B62EE0u: goto L_1B62EE0; case 0x1B62EE5u: goto L_1B62EE5; case 0x1B62EECu: goto L_1B62EEC; case 0x1B62EF2u: goto L_1B62EF2; case 0x1B62F22u: goto L_1B62F22; case 0x1B62F3Fu: goto L_1B62F3F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B62F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62F70:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE21F0u));
    { SPILL(); f_1B530A0(c); return; }
}

void f_1B62F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62F80:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B62FE3;
    goto L_1B62F8B;
L_1B62F8B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1B62FE3;
    goto L_1B62F99;
L_1B62F99:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1B62FE3;
    goto L_1B62FA2;
L_1B62FA2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1B62FE3;
    goto L_1B62FAB;
L_1B62FAB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ecx + 0x28u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ebp * (int32_t)TL32((uint32_t)(ecx + 0xCu)); ebp = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ecx + 0x24u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B62FD7u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1B62FE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B62FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B62FF0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B63050;
    goto L_1B62FFA;
L_1B62FFA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1B63050;
    goto L_1B63008;
L_1B63008:
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1B63050;
    goto L_1B63011;
L_1B63011:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1B63050;
    goto L_1B6301A;
L_1B6301A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ecx + 0x28u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)TL32((uint32_t)(ecx + 0xCu)); ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ecx + 0x24u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ebx + eax*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x14u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63045u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1B63050:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B63060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63060:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    esp += 4; SPILL(); return;
}

void f_1B63070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63070:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE21F0u));
    esp -= 4; M32(esp) = 0x1B6307Eu; SPILL(); f_1B530A0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B6308E;
    goto L_1B63085;
L_1B63085:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6308Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B6308E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B630A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B630A0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B630BEu; SPILL(); f_1B53060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE22D0u));
    if ((!f.cf && !f.zf)) goto L_1B630D2;
    goto L_1B630CF;
L_1B630CF:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1B630D2:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B630EB;
    goto L_1B630D8;
L_1B630D8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B630E5u; SPILL(); f_1B388D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1B630EB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B63100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63100:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE22D0u));
    { SPILL(); f_1B530A0(c); return; }
}

void f_1B63110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63110:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1B631C3;
    goto L_1B6312D;
L_1B6312D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1B631C3;
    goto L_1B63139;
L_1B63139:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B631C3;
    goto L_1B63158;
L_1B63158:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B63160:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1B631B6;
    goto L_1B63164;
L_1B63164:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_1B63171:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B63189u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B631A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B63171;
    goto L_1B631AA;
L_1B631AA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B631B6:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1B63160;
    goto L_1B631C1;
L_1B631C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B631C3:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x110u, &f));
    esp += 8; SPILL(); return;
}

void f_1B631D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B631D0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    if (!f.cf) goto L_1B63336;
    goto L_1B631E4;
L_1B631E4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1B63336;
    goto L_1B631F1;
L_1B631F1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    if ((f.cf || f.zf)) goto L_1B6332E;
    goto L_1B63203;
L_1B63203:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B63210:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1B6332A;
    goto L_1B6321F;
L_1B6321F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edi = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B632D2;
    goto L_1B63241;
L_1B63241:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1B63312;
    goto L_1B63250;
L_1B63250:
    esi = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(esp + 0x10u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(esi + eax));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax + ecx + 0x1u));
    MF32((uint32_t)(edx + ebp*4)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1B6330E;
    goto L_1B6327B;
L_1B6327B:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax + ebx + 0x2u));
    MF32((uint32_t)(edx + ebp*4 + 0x10u)) = (float)ST(0); fpop(c);
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1B6330E;
    goto L_1B63293;
L_1B63293:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(esi + eax));
    fpush(c, (double)MF32((uint32_t)(ebx + ecx*4 + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax + ecx + 0x3u));
    MF32((uint32_t)(edx + ebp*4 + 0x20u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1B6330E;
    goto L_1B632B3;
L_1B632B3:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4 + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(edx + ebp*4 + 0x30u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B63241;
    goto L_1B632D2;
L_1B632D2:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_1B63312;
    goto L_1B632D6;
L_1B632D6:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
L_1B632E0:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1B63312;
    goto L_1B632E9;
L_1B632E9:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x30u)), (uint32_t)0x1u, &f));
    esi = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(esp + 0x10u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    (void)sub32(eax, edi, &f);
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4)));
    MF32((uint32_t)(edx + ebp*4 + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B632E0;
    goto L_1B6330C;
L_1B6330C:
    goto L_1B63312;
L_1B6330E:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
L_1B63312:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    if (f.cf) goto L_1B63210;
    goto L_1B6332A;
L_1B6332A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B6332E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1B63336:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_1B63340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63340:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63365u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63370:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63395u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B633A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B633A0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B633C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B633D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B633D0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B633F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63400:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63425u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63430:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63455u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63460:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63485u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63490:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B634B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B634C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B634C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_1B6354A;
    goto L_1B634CF;
L_1B634CF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B6354A;
    goto L_1B634D8;
L_1B634D8:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B634EB;
    goto L_1B634E7;
L_1B634E7:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
L_1B634EB:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1B63542;
    goto L_1B634F7;
L_1B634F7:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    goto L_1B63509;
L_1B63505:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B63509:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B63541;
    goto L_1B6350E;
L_1B6350E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6352Bu; SPILL(); f_1B83450(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x24u)), &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(ebp, eax, &f);
    if (f.cf) goto L_1B63505;
    goto L_1B63541;
L_1B63541:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B63542:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B6354A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1B63560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63560:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_1B6376F;
    goto L_1B63577;
L_1B63577:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1B6376F;
    goto L_1B63584;
L_1B63584:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B63713;
    goto L_1B6359C;
L_1B6359C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
L_1B635A2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)((uint32_t)(edx + ebp));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1B63711;
    goto L_1B635B2;
L_1B635B2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B63670;
    goto L_1B635D4;
L_1B635D4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1B636C2;
    goto L_1B635E3;
L_1B635E3:
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4)));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebp; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)((uint32_t)(edx + eax));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ebx);
    MF32((uint32_t)(ebx)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)((uint32_t)(eax + ebx + 0x1u));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ebp, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1B636B1;
    goto L_1B63611;
L_1B63611:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4 + 0x10u)));
    MF32((uint32_t)(ebp + 0x4u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)((uint32_t)(eax + ebp + 0x2u));
    (void)sub32(ebp, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1B636B6;
    goto L_1B6362D;
L_1B6362D:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4 + 0x20u)));
    ebx = (uint32_t)((uint32_t)(edx + eax));
    MF32((uint32_t)(ebp + ebx*4 + 0x8u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)((uint32_t)(eax + ebx + 0x3u));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ebp, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1B636BB;
    goto L_1B6364D;
L_1B6364D:
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4 + 0x30u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    MF32((uint32_t)(ebp + edx*4 + 0xCu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_1B635D4;
    goto L_1B63670;
L_1B63670:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B636FE;
    goto L_1B63678;
L_1B63678:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edx);
L_1B63682:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1B636C2;
    goto L_1B6368B;
L_1B6368B:
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x34u)), (uint32_t)0x1u, &f));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebp; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, esi, &f);
    MF32((uint32_t)(ebx + edx*4)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1B63682;
    goto L_1B636AF;
L_1B636AF:
    goto L_1B636C2;
L_1B636B1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    goto L_1B636BE;
L_1B636B6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    goto L_1B636BE;
L_1B636BB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
L_1B636BE:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1B636C2:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B636FE;
    goto L_1B636C6;
L_1B636C6:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebp; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub32(esi, eax, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    if ((!f.cf && !f.zf)) goto L_1B636EC;
    goto L_1B636D8;
L_1B636D8:
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B636EAu; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B636FB;
L_1B636EC:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B636FBu; SPILL(); f_1B638F0(c); RELOAD();
L_1B636FB:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B636FE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    (void)sub32(ebp, ecx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    if (f.cf) goto L_1B635A2;
    goto L_1B63711;
L_1B63711:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B63713:
    (void)sub32(ebp, ecx, &f);
    if (!f.cf) goto L_1B63765;
    goto L_1B63717;
L_1B63717:
    ecx = (uint32_t)(sub32(ecx, ebp, &f));
    (void)sub32(ecx, ebp, &f);
    if ((!f.cf && !f.zf)) goto L_1B6374A;
    goto L_1B6371D;
L_1B6371D:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebp; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6373Du; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 28; SPILL(); return;
L_1B6374A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63762u; SPILL(); f_1B63930(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B63765:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 28; SPILL(); return;
L_1B6376F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 28; SPILL(); return;
}

void f_1B63780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63780:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_1B638CB;
    goto L_1B63797;
L_1B63797:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1B638CB;
    goto L_1B637A4;
L_1B637A4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B63874;
    goto L_1B637BD;
L_1B637BD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1B637C0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1B63873;
    goto L_1B637D0;
L_1B637D0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x14u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B6382B;
    goto L_1B637ED;
L_1B637ED:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B637F0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1B6382B;
    goto L_1B637FB;
L_1B637FB:
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ebp, &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(edx, esi, &f);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1B637F0;
    goto L_1B6382B;
L_1B6382B:
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_1B63864;
    goto L_1B6382F;
L_1B6382F:
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(sub32(esi, edx, &f));
    (void)sub32(esi, edx, &f);
    eax = (uint32_t)((uint32_t)(ebp + ecx*4));
    if ((!f.cf && !f.zf)) goto L_1B63852;
    goto L_1B6383E;
L_1B6383E:
    ecx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63850u; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B63861;
L_1B63852:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63861u; SPILL(); f_1B638F0(c); RELOAD();
L_1B63861:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B63864:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1B637C0;
    goto L_1B63873;
L_1B63873:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B63874:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_1B638C0;
    goto L_1B63878;
L_1B63878:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1B638A9;
    goto L_1B6387E;
L_1B6387E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6389Bu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B638A9:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B638BDu; SPILL(); f_1B63930(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B638C0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B638CB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1B638E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B638E0:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
}

void f_1B638F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B638F0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1B63918;
    goto L_1B63901;
L_1B63901:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63914u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B63918:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_1B638F0;
}

void f_1B63930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63930:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1B63967;
    goto L_1B63941;
L_1B63941:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63962u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B63967:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_1B63930;
}

void f_1B63980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63980:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE22D0u));
    esp -= 4; M32(esp) = 0x1B6398Eu; SPILL(); f_1B530A0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B6399E;
    goto L_1B63995;
L_1B63995:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6399Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B6399E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B639B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B639B0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B639CEu; SPILL(); f_1B53060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE23B8u));
    if ((!f.cf && !f.zf)) goto L_1B639E5;
    goto L_1B639E2;
L_1B639E2:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1B639E5:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B639FE;
    goto L_1B639EB;
L_1B639EB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B639F8u; SPILL(); f_1B388D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1B639FE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B63A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63A10:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE23B8u));
    { SPILL(); f_1B530A0(c); return; }
}

void f_1B63A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63A20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1B63AB8;
    goto L_1B63A30;
L_1B63A30:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B63AB8;
    goto L_1B63A39;
L_1B63A39:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1B63AB1;
    goto L_1B63A45;
L_1B63A45:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_1B63A50;
L_1B63A50:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B63AAF;
    goto L_1B63A5C;
L_1B63A5C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebp + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B63AA3;
    goto L_1B63A77;
L_1B63A77:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1B63AA3;
    goto L_1B63A82;
L_1B63A82:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + ecx*2)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS16((uint32_t)(edx + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B63A77;
    goto L_1B63AA3;
L_1B63AA3:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_1B63A50;
    goto L_1B63AAF;
L_1B63AAF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B63AB1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1B63AB8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1B63AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63AC0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63AE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63AF0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63B15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63B20:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63B45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63B50:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63B75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63B80:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63BA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63BB0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63BD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63BE0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63C05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63C10:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B63C35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B63C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63C40:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B63CD7;
    goto L_1B63C53;
L_1B63C53:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B63CD7;
    goto L_1B63C5C;
L_1B63C5C:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(edx, ecx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    if (f.cf) goto L_1B63C6F;
    goto L_1B63C6B;
L_1B63C6B:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_1B63C6F:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1B63CCF;
    goto L_1B63C7B;
L_1B63C7B:
    ecx = (uint32_t)((uint32_t)(edx*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    goto L_1B63C94;
L_1B63C90:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B63C94:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B63CCE;
    goto L_1B63C99;
L_1B63C99:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx*8));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63CB8u; SPILL(); f_1B83450(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x24u)), &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(ebp, eax, &f);
    if (f.cf) goto L_1B63C90;
    goto L_1B63CCE;
L_1B63CCE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B63CCF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B63CD7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1B63CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63CE0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x94u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xA0u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1B63DA2;
    goto L_1B63D0B;
L_1B63D0B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1B63DA2;
    goto L_1B63D17;
L_1B63D17:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B63DA2;
    goto L_1B63D36;
L_1B63D36:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B63D38:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1B63D95;
    goto L_1B63D3C;
L_1B63D3C:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1B63D50:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B63D68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B63D7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B63D50;
    goto L_1B63D89;
L_1B63D89:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B63D95:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1B63D38;
    goto L_1B63DA0;
L_1B63DA0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B63DA2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x98u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B63DB2u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x94u, &f));
    esp += 8; SPILL(); return;
}

void f_1B63DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63DC0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_1B63EF3;
    goto L_1B63DD7;
L_1B63DD7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B63EF3;
    goto L_1B63DE4;
L_1B63DE4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B63EA2;
    goto L_1B63E02;
L_1B63E02:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B63EA2;
    goto L_1B63E12;
L_1B63E12:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1B63E61;
    goto L_1B63E2B;
L_1B63E2B:
    goto L_1B63E30;
L_1B63E30:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_1B63E5D;
    goto L_1B63E3B;
L_1B63E3B:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ebx*2)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, ecx, &f);
    TS16((uint32_t)(ebp + edi*2), (uint16_t)(((uint16_t)ebx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1B63E30;
    goto L_1B63E5D;
L_1B63E5D:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B63E61:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B63E93;
    goto L_1B63E65;
L_1B63E65:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*2));
    if ((!f.cf && !f.zf)) goto L_1B63E83;
    goto L_1B63E74;
L_1B63E74:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63E81u; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B63E90;
L_1B63E83:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63E90u; SPILL(); f_1B64050(c); RELOAD();
L_1B63E90:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B63E93:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_1B63E02;
    goto L_1B63EA2;
L_1B63EA2:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_1B63EE7;
    goto L_1B63EA6;
L_1B63EA6:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_1B63ED4;
    goto L_1B63EAC;
L_1B63EAC:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*2));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63EC5u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1B63ED4:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63EE4u; SPILL(); f_1B64090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B63EE7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1B63EF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_1B63F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B63F00:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebp);
    if (!f.cf) goto L_1B64033;
    goto L_1B63F17;
L_1B63F17:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B64033;
    goto L_1B63F24;
L_1B63F24:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B63FDF;
    goto L_1B63F3D;
L_1B63F3D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1B63F40:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B63FDE;
    goto L_1B63F50;
L_1B63F50:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0x14u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1B63F9C;
    goto L_1B63F6B;
L_1B63F6B:
    goto L_1B63F70;
L_1B63F70:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1B63F9C;
    goto L_1B63F7B;
L_1B63F7B:
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(ebx + eax*8), (uint32_t)(ebp));
    ebp = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    TS32((uint32_t)(ebx + eax*8 + 0x4u), (uint32_t)(ebp));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1B63F70;
    goto L_1B63F9C;
L_1B63F9C:
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_1B63FCF;
    goto L_1B63FA0;
L_1B63FA0:
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    if ((!f.cf && !f.zf)) goto L_1B63FBD;
    goto L_1B63FAE;
L_1B63FAE:
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63FBBu; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B63FCC;
L_1B63FBD:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B63FCCu; SPILL(); f_1B64050(c); RELOAD();
L_1B63FCC:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B63FCF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1B63F40;
    goto L_1B63FDE;
L_1B63FDE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B63FDF:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_1B64028;
    goto L_1B63FE3;
L_1B63FE3:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1B64011;
    goto L_1B63FE9;
L_1B63FE9:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64003u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B64011:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64025u; SPILL(); f_1B64090(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B64028:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B64033:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1B64040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64040:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
}

void f_1B64050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64050:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1B64076;
    goto L_1B64061;
L_1B64061:
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64072u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B64076:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_1B64050;
}

void f_1B64090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64090:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1B640C5;
    goto L_1B640A1;
L_1B640A1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B640C0u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B640C5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_1B64090;
}

void f_1B640E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B640E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE23B8u));
    esp -= 4; M32(esp) = 0x1B640EEu; SPILL(); f_1B530A0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B640FE;
    goto L_1B640F5;
L_1B640F5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B640FBu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B640FE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B64110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64110:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B6412Eu; SPILL(); f_1B53060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE24A0u));
    if ((!f.cf && !f.zf)) goto L_1B64145;
    goto L_1B64142;
L_1B64142:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1B64145:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B6415E;
    goto L_1B6414B;
L_1B6414B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64158u; SPILL(); f_1B388D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1B6415E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B64170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64170:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE24A0u));
    { SPILL(); f_1B530A0(c); return; }
}

void f_1B64180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64180:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x94u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xA0u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1B64242;
    goto L_1B641AB;
L_1B641AB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1B64242;
    goto L_1B641B7;
L_1B641B7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B64242;
    goto L_1B641D6;
L_1B641D6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B641D8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1B64235;
    goto L_1B641DC;
L_1B641DC:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1B641F0:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B64208u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6421Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B641F0;
    goto L_1B64229;
L_1B64229:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B64235:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1B641D8;
    goto L_1B64240;
L_1B64240:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B64242:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x98u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1B64252u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x94u, &f));
    esp += 8; SPILL(); return;
}

void f_1B64260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64260:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1B642F8;
    goto L_1B64270;
L_1B64270:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B642F8;
    goto L_1B64279;
L_1B64279:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1B642F1;
    goto L_1B64285;
L_1B64285:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_1B64290;
L_1B64290:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B642EF;
    goto L_1B6429C;
L_1B6429C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebp + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B642E3;
    goto L_1B642B7;
L_1B642B7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1B642E3;
    goto L_1B642C2;
L_1B642C2:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + ecx*2)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    TS16((uint32_t)(edx + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1B642B7;
    goto L_1B642E3;
L_1B642E3:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_1B64290;
    goto L_1B642EF;
L_1B642EF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B642F1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1B642F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1B64300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64300:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64325u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64330:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64355u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64360:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64385u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64390:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B643B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B643C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B643C0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B643E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B643F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B643F0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64415u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64420:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64445u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64450:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64475u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64480:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B64517;
    goto L_1B64493;
L_1B64493:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B64517;
    goto L_1B6449C;
L_1B6449C:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(edx, ecx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    if (f.cf) goto L_1B644AF;
    goto L_1B644AB;
L_1B644AB:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_1B644AF:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1B6450F;
    goto L_1B644BB;
L_1B644BB:
    ecx = (uint32_t)((uint32_t)(edx*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    goto L_1B644D4;
L_1B644D0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1B644D4:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B6450E;
    goto L_1B644D9;
L_1B644D9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx*8));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B644F8u; SPILL(); f_1B83450(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x24u)), &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(ebp, eax, &f);
    if (f.cf) goto L_1B644D0;
    goto L_1B6450E;
L_1B6450E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B6450F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B64517:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1B64520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64520:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_1B64653;
    goto L_1B64537;
L_1B64537:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B64653;
    goto L_1B64544;
L_1B64544:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B64602;
    goto L_1B64562;
L_1B64562:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B64602;
    goto L_1B64572;
L_1B64572:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1B645C1;
    goto L_1B6458B;
L_1B6458B:
    goto L_1B64590;
L_1B64590:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_1B645BD;
    goto L_1B6459B;
L_1B6459B:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ebx*2)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, ecx, &f);
    TS16((uint32_t)(ebp + edi*2), (uint16_t)(((uint16_t)ebx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1B64590;
    goto L_1B645BD;
L_1B645BD:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B645C1:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B645F3;
    goto L_1B645C5;
L_1B645C5:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*2));
    if ((!f.cf && !f.zf)) goto L_1B645E3;
    goto L_1B645D4;
L_1B645D4:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B645E1u; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B645F0;
L_1B645E3:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B645F0u; SPILL(); f_1B647B0(c); RELOAD();
L_1B645F0:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B645F3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_1B64562;
    goto L_1B64602;
L_1B64602:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_1B64647;
    goto L_1B64606;
L_1B64606:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_1B64634;
    goto L_1B6460C;
L_1B6460C:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*2));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64625u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1B64634:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64644u; SPILL(); f_1B647F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B64647:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1B64653:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_1B64660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64660:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebp);
    if (!f.cf) goto L_1B64793;
    goto L_1B64677;
L_1B64677:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B64793;
    goto L_1B64684;
L_1B64684:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B6473F;
    goto L_1B6469D;
L_1B6469D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1B646A0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B6473E;
    goto L_1B646B0;
L_1B646B0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0x14u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1B646FC;
    goto L_1B646CB;
L_1B646CB:
    goto L_1B646D0;
L_1B646D0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1B646FC;
    goto L_1B646DB;
L_1B646DB:
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(ebx + eax*8), (uint32_t)(ebp));
    ebp = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(ecx, edx, &f);
    TS32((uint32_t)(ebx + eax*8 + 0x4u), (uint32_t)(ebp));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1B646D0;
    goto L_1B646FC;
L_1B646FC:
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_1B6472F;
    goto L_1B64700;
L_1B64700:
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    if ((!f.cf && !f.zf)) goto L_1B6471D;
    goto L_1B6470E;
L_1B6470E:
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6471Bu; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B6472C;
L_1B6471D:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6472Cu; SPILL(); f_1B647B0(c); RELOAD();
L_1B6472C:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B6472F:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1B646A0;
    goto L_1B6473E;
L_1B6473E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B6473F:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_1B64788;
    goto L_1B64743;
L_1B64743:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1B64771;
    goto L_1B64749;
L_1B64749:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64763u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B64771:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64785u; SPILL(); f_1B647F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B64788:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B64793:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1B647A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B647A0:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
}

void f_1B647B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B647B0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1B647D6;
    goto L_1B647C1;
L_1B647C1:
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B647D2u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B647D6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_1B647B0;
}

void f_1B647F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B647F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1B64825;
    goto L_1B64801;
L_1B64801:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64820u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B64825:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_1B647F0;
}

void f_1B64840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64840:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE24A0u));
    esp -= 4; M32(esp) = 0x1B6484Eu; SPILL(); f_1B530A0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B6485E;
    goto L_1B64855;
L_1B64855:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6485Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B6485E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B64870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64870:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B6488Eu; SPILL(); f_1B53060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2588u));
    if ((!f.cf && !f.zf)) goto L_1B648A3;
    goto L_1B648A0;
L_1B648A0:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1B648A3:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B648BC;
    goto L_1B648A9;
L_1B648A9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B648B6u; SPILL(); f_1B388D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1B648BC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B648D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B648D0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE2588u));
    { SPILL(); f_1B530A0(c); return; }
}

void f_1B648E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B648E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1B64992;
    goto L_1B648F7;
L_1B648F7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1B64992;
    goto L_1B64903;
L_1B64903:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B64992;
    goto L_1B64922;
L_1B64922:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B64924:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1B64985;
    goto L_1B64928;
L_1B64928:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
    goto L_1B64940;
L_1B64940:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B64958u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B6496Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x60u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B64940;
    goto L_1B64979;
L_1B64979:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1B64985:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1B64924;
    goto L_1B64990;
L_1B64990:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B64992:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 8; SPILL(); return;
}

void f_1B649A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B649A0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1B64A55;
    goto L_1B649B1;
L_1B649B1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B64A55;
    goto L_1B649BE;
L_1B649BE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(~eax);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1B64A4D;
    goto L_1B649DA;
L_1B649DA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1B649E0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B64A4B;
    goto L_1B649EC;
L_1B649EC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x14u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B64A3F;
    goto L_1B64A07;
L_1B64A07:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1B64A3F;
    goto L_1B64A12;
L_1B64A12:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(TL16((uint32_t)(ebx + ecx*2)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(esp + 0x2Cu))), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(esp + 0x10u))), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1B64A07;
    goto L_1B64A3F;
L_1B64A3F:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_1B649E0;
    goto L_1B64A4B;
L_1B64A4B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B64A4D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_1B64A55:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_1B64A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64A60:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64A87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64A90:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64ABAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64AC0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64AEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64AF0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64B1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64B20:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64B47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64B50:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64B7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64B80:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64BAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64BB0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B64BDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B64BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64BE0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ebp, eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1B64C93;
    goto L_1B64BF2;
L_1B64BF2:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1B64C93;
    goto L_1B64BFF;
L_1B64BFF:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1B64C13;
    goto L_1B64C0B;
L_1B64C0B:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    goto L_1B64C19;
L_1B64C13:
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1B64C19:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_1B64C8A;
    goto L_1B64C2A;
L_1B64C2A:
    eax = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B64C40:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1B64C89;
    goto L_1B64C45;
L_1B64C45:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + ebp*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B64C6E;
    goto L_1B64C55;
L_1B64C55:
    edx = (uint32_t)(ebx);
L_1B64C57:
    ebp = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B64C57;
    goto L_1B64C66;
L_1B64C66:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1B64C6E:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    if (f.cf) goto L_1B64C40;
    goto L_1B64C89;
L_1B64C89:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B64C8A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B64C93:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1B64CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64CA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ebp, eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    if (!f.cf) goto L_1B64D8A;
    goto L_1B64CB8;
L_1B64CB8:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1B64D8A;
    goto L_1B64CC5;
L_1B64CC5:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1B64CD9;
    goto L_1B64CD1;
L_1B64CD1:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    goto L_1B64CDF;
L_1B64CD9:
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
L_1B64CDF:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_1B64D7F;
    goto L_1B64CF4;
L_1B64CF4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(edx*8));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x6u, &f));
L_1B64D07:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1B64D7E;
    goto L_1B64D0C;
L_1B64D0C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(edx + ebp*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x14u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B64D63;
    goto L_1B64D1C;
L_1B64D1C:
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(edi);
L_1B64D20:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFC0u), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xAu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebp), &f));
    ebp = (uint32_t)(TL16((uint32_t)(eax)));
    ebp = (uint32_t)(logic32((uint32_t)(ebp & (uint32_t)0xFFFFFFC0u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFC0u), &f));
    ebp = (uint32_t)(shl32(ebp, (uint8_t)0x14u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebp), &f));
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFEu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebp), &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B64D20;
    goto L_1B64D57;
L_1B64D57:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B64D63:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x14u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    if (f.cf) goto L_1B64D07;
    goto L_1B64D7E;
L_1B64D7E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B64D7F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B64D8A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1B64DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64DA0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_1B64EDA;
    goto L_1B64DB7;
L_1B64DB7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1B64EDA;
    goto L_1B64DC4;
L_1B64DC4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B64E85;
    goto L_1B64DDD;
L_1B64DDD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1B64DE0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1B64E84;
    goto L_1B64DF0;
L_1B64DF0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1B64E41;
    goto L_1B64E0B;
L_1B64E0B:
    goto L_1B64E10;
L_1B64E10:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1B64E41;
    goto L_1B64E1B;
L_1B64E1B:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(esp + 0x30u))), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(eax, edx, &f);
    TS16((uint32_t)(ebp + ecx*2), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.cf) goto L_1B64E10;
    goto L_1B64E41;
L_1B64E41:
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_1B64E75;
    goto L_1B64E45;
L_1B64E45:
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, eax, &f);
    ecx = (uint32_t)((uint32_t)(ebp + ecx*2));
    if ((!f.cf && !f.zf)) goto L_1B64E63;
    goto L_1B64E54;
L_1B64E54:
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64E61u; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B64E72;
L_1B64E63:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64E72u; SPILL(); f_1B647B0(c); RELOAD();
L_1B64E72:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B64E75:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1B64DE0;
    goto L_1B64E84;
L_1B64E84:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B64E85:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_1B64ECF;
    goto L_1B64E89;
L_1B64E89:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1B64EB8;
    goto L_1B64E8F;
L_1B64E8F:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*2));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64EAAu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 32; SPILL(); return;
L_1B64EB8:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64ECCu; SPILL(); f_1B647F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B64ECF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 32; SPILL(); return;
L_1B64EDA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 32; SPILL(); return;
}

void f_1B64EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B64EF0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_1B65020;
    goto L_1B64F07;
L_1B64F07:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B65020;
    goto L_1B64F14;
L_1B64F14:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B64FCD;
    goto L_1B64F32;
L_1B64F32:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B64FCD;
    goto L_1B64F42;
L_1B64F42:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1B64F8A;
    goto L_1B64F5B;
L_1B64F5B:
    goto L_1B64F60;
L_1B64F60:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_1B64F86;
    goto L_1B64F6B;
L_1B64F6B:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    TS32((uint32_t)(ebp + edi*4), (uint32_t)(ebx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1B64F60;
    goto L_1B64F86;
L_1B64F86:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B64F8A:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B64FBE;
    goto L_1B64F8E;
L_1B64F8E:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*4));
    if ((!f.cf && !f.zf)) goto L_1B64FAE;
    goto L_1B64F9D;
L_1B64F9D:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64FACu; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B64FBB;
L_1B64FAE:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64FBBu; SPILL(); f_1B65210(c); RELOAD();
L_1B64FBB:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B64FBE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_1B64F32;
    goto L_1B64FCD;
L_1B64FCD:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_1B65014;
    goto L_1B64FD1;
L_1B64FD1:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_1B65001;
    goto L_1B64FD7;
L_1B64FD7:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B64FF2u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B65001:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65011u; SPILL(); f_1B65250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B65014:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B65020:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1B65030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65030:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edi);
    if (!f.cf) goto L_1B651F4;
    goto L_1B65047;
L_1B65047:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B651F4;
    goto L_1B65054;
L_1B65054:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B6519A;
    goto L_1B65068;
L_1B65068:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B65070:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebx + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B65198;
    goto L_1B65080;
L_1B65080:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebp = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x14u)), &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_1B65150;
    goto L_1B6509F;
L_1B6509F:
L_1B650A0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(esi + eax));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_1B65150;
    goto L_1B650B0;
L_1B650B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(ebp);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    edx = (uint32_t)((uint32_t)(edi + edx*8));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xAu, &f));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    TS16((uint32_t)(edx + 0x2u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    TS16((uint32_t)(edx + 0x4u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Eu, &f));
    eax = (uint32_t)(edi);
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(esi, ebp, &f);
    TS16((uint32_t)(edx + 0x6u), (uint16_t)(((uint16_t)edi)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.cf) goto L_1B650A0;
    goto L_1B65150;
L_1B65150:
    (void)sub32(esi, ebp, &f);
    if (!f.cf) goto L_1B65189;
    goto L_1B65154;
L_1B65154:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(ebp);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebp = (uint32_t)(sub32(ebp, esi, &f));
    (void)sub32(ebp, esi, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    if ((!f.cf && !f.zf)) goto L_1B65177;
    goto L_1B65166;
L_1B65166:
    edx = (uint32_t)((uint32_t)(ebp + ebp));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + esi*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65175u; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B65186;
L_1B65177:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65186u; SPILL(); f_1B647B0(c); RELOAD();
L_1B65186:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B65189:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1u, &f));
    (void)sub32(ebx, ecx, &f);
    if (f.cf) goto L_1B65070;
    goto L_1B65198;
L_1B65198:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1B6519A:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_1B651EA;
    goto L_1B6519E;
L_1B6519E:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    (void)sub32(ecx, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_1B651CF;
    goto L_1B651A4;
L_1B651A4:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B651C2u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B651CF:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B651E7u; SPILL(); f_1B647F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B651EA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B651F4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1B65200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65200:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
}

void f_1B65210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65210:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1B65238;
    goto L_1B65221;
L_1B65221:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65234u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B65238:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_1B65210;
}

void f_1B65250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65250:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1B65287;
    goto L_1B65261;
L_1B65261:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65282u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B65287:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_1B65250;
}

void f_1B652A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B652A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2588u));
    esp -= 4; M32(esp) = 0x1B652AEu; SPILL(); f_1B530A0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B652BE;
    goto L_1B652B5;
L_1B652B5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B652BBu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B652BE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B652D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B652D0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B652EEu; SPILL(); f_1B53060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2670u));
    if ((!f.cf && !f.zf)) goto L_1B65303;
    goto L_1B65300;
L_1B65300:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1B65303:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B6531C;
    goto L_1B65309;
L_1B65309:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65316u; SPILL(); f_1B388D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1B6531C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1B65330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65330:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE2670u));
    { SPILL(); f_1B530A0(c); return; }
}

void f_1B65340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65340:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1B653F2;
    goto L_1B65357;
L_1B65357:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1B653F2;
    goto L_1B65363;
L_1B65363:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B653F2;
    goto L_1B65382;
L_1B65382:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B65384:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1B653E5;
    goto L_1B65388;
L_1B65388:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
    goto L_1B653A0;
L_1B653A0:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B653B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B653CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x60u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B653A0;
    goto L_1B653D9;
L_1B653D9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1B653E5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1B65384;
    goto L_1B653F0;
L_1B653F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B653F2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4Cu, &f));
    esp += 8; SPILL(); return;
}

void f_1B65400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65400:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1B654B1;
    goto L_1B65411;
L_1B65411:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B654B1;
    goto L_1B6541E;
L_1B6541E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(~eax);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1B654A9;
    goto L_1B6543B;
L_1B6543B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B65440:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1B654A7;
    goto L_1B6544C;
L_1B6544C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0x14u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B6549B;
    goto L_1B65467;
L_1B65467:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1B6549B;
    goto L_1B65472;
L_1B65472:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + ebx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(esp + 0x10u))), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1B65467;
    goto L_1B6549B;
L_1B6549B:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_1B65440;
    goto L_1B654A7;
L_1B654A7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B654A9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1B654B1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1B654C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B654C0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B654E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B654F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B654F0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B65515u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B65520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65520:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B65545u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B65550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65550:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B65575u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B65580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65580:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B655A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B655B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B655B0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B655D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B655E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B655E0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B65605u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B65610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65610:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B65635u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1B65640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65640:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ebp, eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1B656F3;
    goto L_1B65652;
L_1B65652:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1B656F3;
    goto L_1B6565F;
L_1B6565F:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.cf) goto L_1B65673;
    goto L_1B6566B;
L_1B6566B:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    goto L_1B65679;
L_1B65673:
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1B65679:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_1B656EA;
    goto L_1B6568A;
L_1B6568A:
    eax = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B656A0:
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1B656E9;
    goto L_1B656A5;
L_1B656A5:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + ebp*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B656CE;
    goto L_1B656B5;
L_1B656B5:
    edx = (uint32_t)(ebx);
L_1B656B7:
    ebp = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B656B7;
    goto L_1B656C6;
L_1B656C6:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1B656CE:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    if (f.cf) goto L_1B656A0;
    goto L_1B656E9;
L_1B656E9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B656EA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1B656F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1B65700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65700:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_1B65839;
    goto L_1B65717;
L_1B65717:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1B65839;
    goto L_1B65724;
L_1B65724:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B657E2;
    goto L_1B65738;
L_1B65738:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B65740:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + ebp));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1B657E0;
    goto L_1B65750;
L_1B65750:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)((uint32_t)(ecx + edx*4));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1B657A0;
    goto L_1B6576B;
L_1B6576B:
    goto L_1B65770;
L_1B65770:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(eax + ecx));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1B657A0;
    goto L_1B6577C;
L_1B6577C:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebp; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    TS8((uint32_t)(ecx + ebx), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (f.cf) goto L_1B65770;
    goto L_1B657A0;
L_1B657A0:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1B657D1;
    goto L_1B657A4;
L_1B657A4:
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebp; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(esp + 0x2Cu)), &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_1B657BF;
    goto L_1B657B3;
L_1B657B3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B657BDu; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B657CE;
L_1B657BF:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B657CEu; SPILL(); f_1B659A0(c); RELOAD();
L_1B657CE:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B657D1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    (void)sub32(ebp, ecx, &f);
    if (f.cf) goto L_1B65740;
    goto L_1B657E0;
L_1B657E0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B657E2:
    (void)sub32(ebp, ecx, &f);
    if (!f.cf) goto L_1B6582F;
    goto L_1B657E6;
L_1B657E6:
    ecx = (uint32_t)(sub32(ecx, ebp, &f));
    (void)sub32(ecx, ebp, &f);
    if ((!f.cf && !f.zf)) goto L_1B65814;
    goto L_1B657EC;
L_1B657EC:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebp; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65807u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1B65814:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6582Cu; SPILL(); f_1B659E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B6582F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1B65839:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_1B65850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65850:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edi);
    if (!f.cf) goto L_1B65980;
    goto L_1B65867;
L_1B65867:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B65980;
    goto L_1B65874;
L_1B65874:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1B6592D;
    goto L_1B65892;
L_1B65892:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1B6592D;
    goto L_1B658A2;
L_1B658A2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1B658EA;
    goto L_1B658BB;
L_1B658BB:
    goto L_1B658C0;
L_1B658C0:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_1B658E6;
    goto L_1B658CB;
L_1B658CB:
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    TS32((uint32_t)(ebp + edi*4), (uint32_t)(ebx));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if (f.cf) goto L_1B658C0;
    goto L_1B658E6;
L_1B658E6:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B658EA:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1B6591E;
    goto L_1B658EE;
L_1B658EE:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, eax, &f);
    edx = (uint32_t)((uint32_t)(ebp + edx*4));
    if ((!f.cf && !f.zf)) goto L_1B6590E;
    goto L_1B658FD;
L_1B658FD:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6590Cu; SPILL(); f_1B83450(c); RELOAD();
    goto L_1B6591B;
L_1B6590E:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B6591Bu; SPILL(); f_1B65210(c); RELOAD();
L_1B6591B:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B6591E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, ecx, &f);
    if (f.cf) goto L_1B65892;
    goto L_1B6592D;
L_1B6592D:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_1B65974;
    goto L_1B65931;
L_1B65931:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(ecx, esi, &f);
    if ((!f.cf && !f.zf)) goto L_1B65961;
    goto L_1B65937;
L_1B65937:
    eax = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65952u; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B65961:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65971u; SPILL(); f_1B65250(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1B65974:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1B65980:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1B65990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65990:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1B659A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B659A0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1B659C3;
    goto L_1B659B1;
L_1B659B1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B659BFu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1B659C3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_1B659A0;
}

void f_1B659E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B659E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1B65A12;
    goto L_1B659F1;
L_1B659F1:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65A0Du; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B65A12:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_1B659E0;
}

void f_1B65A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65A30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2670u));
    esp -= 4; M32(esp) = 0x1B65A3Eu; SPILL(); f_1B530A0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B65A4E;
    goto L_1B65A45;
L_1B65A45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65A4Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B65A4E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B65A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65A60:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B97158u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65A93u; SPILL(); f_1B65E90(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(0x1BA13C8u)));
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    ebx = (uint32_t)(logic32(0, &f));
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    fpush(c, (double)MF32((uint32_t)(0x1BA13C4u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2758u));
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(esi + 0x9u), (uint8_t)(((uint8_t)ebx)));
    fpush(c, (double)MF32((uint32_t)(0x1BA13C0u)));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B65ACEu; SPILL(); f_1B52830(c); RELOAD();
    TS8((uint32_t)(esi + 0xAu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0xBu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0xDu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 8; SPILL(); return;
}

void f_1B65B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65B00:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE2758u));
    { SPILL(); f_1B65EB0(c); return; }
}

void f_1B65B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65B10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1650u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B65B23u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65B3B;
    goto L_1B65B2A;
L_1B65B2A:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0x8u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65B3B:
    { uint32_t v_ = 0x1BA1610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65B46u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65B5E;
    goto L_1B65B4D;
L_1B65B4D:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0x9u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65B5E:
    { uint32_t v_ = 0x1BE2800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65B69u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65B91;
    goto L_1B65B70;
L_1B65B70:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    if (f.zf) goto L_1B65B85;
    goto L_1B65B76;
L_1B65B76:
    esp -= 4; M32(esp) = 0x1B65B7Bu; SPILL(); f_1B52830(c); RELOAD();
    TS8((uint32_t)(edi + 0xAu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65B85:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS8((uint32_t)(edi + 0xAu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65B91:
    { uint32_t v_ = 0x1BE27F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65B9Cu; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65BB4;
    goto L_1B65BA3;
L_1B65BA3:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0xCu), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65BB4:
    { uint32_t v_ = 0x1BE27E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65BBFu; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65BD4;
    goto L_1B65BC6;
L_1B65BC6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(edi + 0xDu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65BD4:
    { uint32_t v_ = 0x1BE27D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65BDFu; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65BF7;
    goto L_1B65BE6;
L_1B65BE6:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0xBu), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65BF7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B65C04u; SPILL(); f_1B527F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B65C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65C10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1650u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B65C23u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65C3B;
    goto L_1B65C2A;
L_1B65C2A:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65C3B:
    { uint32_t v_ = 0x1BA1610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65C46u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65C5E;
    goto L_1B65C4D;
L_1B65C4D:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x9u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65C5E:
    { uint32_t v_ = 0x1BE2800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65C69u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65C81;
    goto L_1B65C70;
L_1B65C70:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0xAu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65C81:
    { uint32_t v_ = 0x1BE27F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65C8Cu; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65CA4;
    goto L_1B65C93;
L_1B65C93:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65CA4:
    { uint32_t v_ = 0x1BE27E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65CAFu; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65CC7;
    goto L_1B65CB6;
L_1B65CB6:
    edx = (uint32_t)(TL8((uint32_t)(edi + 0xDu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65CC7:
    { uint32_t v_ = 0x1BE27D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65CD2u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65CEA;
    goto L_1B65CD9;
L_1B65CD9:
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0xBu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65CEA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B65CF9u; SPILL(); f_1B527F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B65D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65D00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1BA1638u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B65D13u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65D35;
    goto L_1B65D1A;
L_1B65D1A:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) * ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65D35:
    { uint32_t v_ = 0x1BA1630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65D40u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65D62;
    goto L_1B65D47;
L_1B65D47:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) * ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65D62:
    { uint32_t v_ = 0x1BA1628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65D6Du; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65D8F;
    goto L_1B65D74;
L_1B65D74:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0) * ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65D8F:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B65D9Fu; SPILL(); f_1B52810(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B65DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65DB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1BA1638u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B65DC3u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65DE7;
    goto L_1B65DCA;
L_1B65DCA:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    esp -= 4; M32(esp) = 0x1B65DD2u; SPILL(); f_1B861B0(c); RELOAD();
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65DE7:
    { uint32_t v_ = 0x1BA1630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65DF2u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65E16;
    goto L_1B65DF9;
L_1B65DF9:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    esp -= 4; M32(esp) = 0x1B65E01u; SPILL(); f_1B861B0(c); RELOAD();
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65E16:
    { uint32_t v_ = 0x1BA1628u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65E21u; SPILL(); f_1B86369(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B65E45;
    goto L_1B65E28;
L_1B65E28:
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    esp -= 4; M32(esp) = 0x1B65E30u; SPILL(); f_1B861B0(c); RELOAD();
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1B65E45:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B65E52u; SPILL(); f_1B52820(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B65E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65E60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2758u));
    esp -= 4; M32(esp) = 0x1B65E6Eu; SPILL(); f_1B65EB0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B65E7E;
    goto L_1B65E75;
L_1B65E75:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65E7Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B65E7E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B65E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65E90:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B65E9Du; SPILL(); f_1B68780(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2808u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B65EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65EB0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BE2808u));
    { SPILL(); f_1B687A0(c); return; }
}

void f_1B65EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65EC0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65EDBu; SPILL(); f_1B52E30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 20; SPILL(); return;
}

void f_1B65EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65EF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BE2808u));
    esp -= 4; M32(esp) = 0x1B65EFEu; SPILL(); f_1B687A0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B65F0E;
    goto L_1B65F05;
L_1B65F05:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B65F0Bu; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B65F0E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B65F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B65F20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(eax + 0x1u))) << 8);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)((uint32_t)0x1u);
    ebp = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebp));
    edi = (uint32_t)((uint32_t)0xFFFFFFF0u);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_1B65F60:
    (void)sub32(ebp, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1B65F74;
    goto L_1B65F65;
L_1B65F65:
    ebx = (uint32_t)(TL8((uint32_t)(esi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_1B65F98;
L_1B65F74:
    if ((f.zf || f.sf != f.of)) goto L_1B65F85;
    goto L_1B65F76;
L_1B65F76:
    ebx = (uint32_t)(TL8((uint32_t)(esi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_1B65F98;
L_1B65F85:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_1B65F98:
    ecx = (uint32_t)((uint32_t)(edx + esi));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1B65FB0;
    goto L_1B65FA0;
L_1B65FA0:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x23u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_1B65FD8;
L_1B65FB0:
    if ((f.zf || f.sf != f.of)) goto L_1B65FC3;
    goto L_1B65FB2;
L_1B65FB2:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x3u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_1B65FD8;
L_1B65FC3:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_1B65FD8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1B65FF3;
    goto L_1B65FE3;
L_1B65FE3:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x26u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_1B6601B;
L_1B65FF3:
    if ((f.zf || f.sf != f.of)) goto L_1B66006;
    goto L_1B65FF5;
L_1B65FF5:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x6u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_1B6601B;
L_1B66006:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_1B6601B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1B66036;
    goto L_1B66026;
L_1B66026:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x29u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ebx), &f)));
    goto L_1B6605E;
L_1B66036:
    if ((f.zf || f.sf != f.of)) goto L_1B66049;
    goto L_1B66038;
L_1B66038:
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x9u));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    goto L_1B6605E;
L_1B66049:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | ecx), &f)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ecx), &f)));
L_1B6605E:
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_1B65F60;
    goto L_1B66070;
L_1B66070:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B66080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66080:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    goto L_1B660C8;
L_1B660C4:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_1B660C8:
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ebp = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    edx = (uint32_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x80u, &f);
    ebx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_1B660FC;
    goto L_1B660FA;
L_1B660FA:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_1B660FC:
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ebp = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edx = (uint32_t)(((uint8_t)ecx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x80u, &f);
    ebx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(((uint8_t)ecx));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_1B66142;
    goto L_1B66140;
L_1B66140:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_1B66142:
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)((uint32_t)(ecx + eax));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    ebp = (uint32_t)(edx);
    edx = (uint32_t)(((uint8_t)ebx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x80u, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_1B6618C;
    goto L_1B6618A;
L_1B6618A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_1B6618C:
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)((uint32_t)(ecx + eax));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x80u, &f);
    ecx = (uint32_t)(((uint8_t)ebx));
    ebp = (uint32_t)(edx);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(add32(edx, ecx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_1B661D5;
    goto L_1B661D3;
L_1B661D3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_1B661D5:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(esi + ebp*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + ebp*4)) | edx), &f)));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B660C4;
    goto L_1B661FD;
L_1B661FD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 12; SPILL(); return;
}

void f_1B66210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B66210:
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_1B6622F:
    fpush(c, (double)MF32((uint32_t)(ebx + edx*4)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    M16((uint32_t)(esp + 0x18u)) = c->fpu_cw;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + ST(1);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M16((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(((uint8_t)eax));
    c->fpu_cw = M16((uint32_t)(esp + 0x18u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF0u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    ebp = (uint32_t)(ecx);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ebp = (uint32_t)(shr32(ebp, (uint8_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, ebp, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0xFu, &f);
    if ((f.cf || f.zf)) goto L_1B66281;
    goto L_1B6627F;
L_1B6627F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFu);
L_1B66281:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    TS32((uint32_t)(edi + esi*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + esi*4)) | eax), &f)));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_1B6622F;
    goto L_1B6629A;
L_1B6629A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(1) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B662B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B662B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1B662C0:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    TS8((uint32_t)(edx + edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    if ((f.sf != f.of)) goto L_1B662C0;
    goto L_1B662EB;
L_1B662EB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}


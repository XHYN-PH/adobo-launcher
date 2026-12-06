#include "funcs_vscript.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F59FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F59FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0xF5A00Au; SPILL(); f_F741CC(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_F5A0BF;
    goto L_F5A01D;
L_F5A01D:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x3Au, &f);
    if (!f.zf) goto L_F5A0BF;
    goto L_F5A026;
L_F5A026:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_F5A0AB;
    goto L_F5A032;
L_F5A032:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_F5A033:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_F5A0AA;
    goto L_F5A037;
L_F5A037:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_F5A0B5;
    goto L_F5A04A;
L_F5A04A:
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if ((!f.cf && !f.zf)) goto L_F5A0B5;
    goto L_F5A052;
L_F5A052:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_F5A076;
    goto L_F5A059;
L_F5A059:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5A061u; SPILL(); f_F41160(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F5A09C;
    goto L_F5A065;
L_F5A065:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)((uint32_t)0x10u);
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), edx, &f);
    if (f.cf) goto L_F5A089;
    goto L_F5A072;
L_F5A072:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_F5A08B;
L_F5A076:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F5A065;
    goto L_F5A07A;
L_F5A07A:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5A084;
    goto L_F5A082;
L_F5A082:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_F5A084:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_F5A09C;
L_F5A089:
    eax = (uint32_t)(edi);
L_F5A08B:
    TS8((uint32_t)(eax + ecx), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), edx, &f);
    if (f.cf) goto L_F5A098;
    goto L_F5A096;
L_F5A096:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_F5A098:
    TS8((uint32_t)(edi + esi), (uint8_t)((uint8_t)0x0u));
L_F5A09C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_F5A033;
    goto L_F5A0AA;
L_F5A0AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F5A0AB:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5A0B5:
    { uint32_t v_ = 0xF8CBF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A0BFu; SPILL(); f_F819B9(c); RELOAD();
L_F5A0BF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5A0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5A0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x51Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x518u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xA1Cu), (uint32_t)((uint32_t)0x4u));
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(edi);
L_F5A100:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA24u)));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0xF83114u)); esp -= 4; M32(esp) = 0xF5A12Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA24u)));
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83108u)); esp -= 4; M32(esp) = 0xF5A13Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F5A21B;
    goto L_F5A145;
L_F5A145:
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x124u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A158u; SPILL(); f_F75070(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F5A1AB;
    goto L_F5A165;
L_F5A165:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xA24u)));
    goto L_F5A170;
L_F5A170:
    (void)sub32(M32((uint32_t)(esp + eax*4 + 0x1Cu)), edx, &f);
    if (f.zf) goto L_F5A17E;
    goto L_F5A176;
L_F5A176:
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_F5A170;
    goto L_F5A17C;
L_F5A17C:
    goto L_F5A1AB;
L_F5A17E:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_F5A1A5;
    goto L_F5A185;
L_F5A185:
    goto L_F5A190;
L_F5A190:
    ecx = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x20u)));
    M32((uint32_t)(esp + eax*4 + 0x1Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_F5A190;
    goto L_F5A1A5;
L_F5A1A5:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_F5A1AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xA24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x17u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830FCu)); esp -= 4; M32(esp) = 0xF5A1C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F5A1F4;
    goto L_F5A1C4;
L_F5A1C4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    if (f.zf) goto L_F5A1F4;
    goto L_F5A1CD;
L_F5A1CD:
    (void)sub8(((uint8_t)ecx), (uint8_t)0xDu, &f);
    if (f.zf) goto L_F5A1DB;
    goto L_F5A1D2;
L_F5A1D2:
    M8((uint32_t)(esp + edi + 0x120u)) = (uint8_t)(((uint8_t)ecx));
    edi = (uint32_t)(add32(edi, ebx, &f));
L_F5A1DB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x17u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF830FCu)); esp -= 4; M32(esp) = 0xF5A1F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F5A1C4;
    goto L_F5A1F4;
L_F5A1F4:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F5A24F;
    goto L_F5A1F9;
L_F5A1F9:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F5A248;
    goto L_F5A1FD;
L_F5A1FD:
    edx = (uint32_t)((uint32_t)(esp + 0x120u));
    ecx = (uint32_t)(esi);
    M8((uint32_t)(esp + edi + 0x120u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(esp + edi + 0x121u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xF5A21Bu; SPILL(); f_F59AB0(c); RELOAD();
L_F5A21B:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83134u)); esp -= 4; M32(esp) = 0xF5A223u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xA1Cu)), (uint32_t)0x4u, &f);
    if (f.zf) goto L_F5A100;
    goto L_F5A233;
L_F5A233:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x518u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF5A244u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5A248:
    { uint32_t v_ = 0xF8EA78u; esp -= 4; M32(esp) = v_; }
    goto L_F5A254;
L_F5A24F:
    { uint32_t v_ = 0xF8EA88u; esp -= 4; M32(esp) = v_; }
L_F5A254:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xA10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5A26Cu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5A293;
    goto L_F5A287;
L_F5A287:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5A293;
    goto L_F5A28C;
L_F5A28C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5A293u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5A293:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x524u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(0xFB0EDCu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0xF5A2AAu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5A2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5A2B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(esi + 0xA28u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF5A2CCu; SPILL(); f_F5C590(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF5A2D8u; SPILL(); f_F5BE10(c); RELOAD();
    { uint32_t v_ = 0xF8E340u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xA0Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0xF5A2EDu; SPILL(); f_F5AAF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFB1018u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A2FFu; SPILL(); f_F73831(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0xF8DB68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFB1018u);
    esp -= 4; M32(esp) = 0xF5A312u; SPILL(); f_F5AC60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x10u, &f);
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    if (f.cf) goto L_F5A31D;
    goto L_F5A31B;
L_F5A31B:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_F5A31D:
    { uint32_t v_ = 0xF8DB64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A328u; SPILL(); f_F5AC60(c); RELOAD();
    { uint32_t v_ = 0xF8E340u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5A334u; SPILL(); f_F5AD30(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xF8E418u);
    esp -= 4; M32(esp) = 0xF5A33Fu; SPILL(); f_F597C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5A350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5A350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xA38u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5A365u; SPILL(); f_F5C690(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0xF5A36Fu; SPILL(); f_F5BF50(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x10u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    if (f.cf) goto L_F5A37A;
    goto L_F5A378;
L_F5A378:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_F5A37A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E350u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83154u)); esp -= 4; M32(esp) = 0xF5A389u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5A3A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5A3A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = 0xF8C71Au; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFu);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5A3D9u; SPILL(); f_F5B910(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esi = (uint32_t)((uint32_t)(edi + 0xA38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5A3EDu; SPILL(); f_F5B4E0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5A406;
    goto L_F5A3F3;
L_F5A3F3:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5A406u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5A406:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0xA3Cu)), &f);
    if (!f.zf) goto L_F5A45E;
    goto L_F5A411;
L_F5A411:
    { uint32_t v_ = 0xF8DAC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xA0Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0xF5A426u; SPILL(); f_F5AAF0(c); RELOAD();
    { uint32_t v_ = 0xF8E380u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xF8E364u);
    esp -= 4; M32(esp) = 0xF5A436u; SPILL(); f_F5AC60(c); RELOAD();
    { uint32_t v_ = 0xF8DAC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A440u; SPILL(); f_F5AD30(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xF8E418u);
    esp -= 4; M32(esp) = 0xF5A44Bu; SPILL(); f_F597C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF5A458u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5A45E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5A469;
    goto L_F5A467;
L_F5A467:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_F5A469:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E388u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83154u)); esp -= 4; M32(esp) = 0xF5A476u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A487u; SPILL(); f_F5B240(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF5A494u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5A4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5A4A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    esi = (uint32_t)((uint32_t)(edi + 0xA28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5A4C0u; SPILL(); f_F5B1C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0xA0Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0xA2Cu)), &f);
    if (!f.zf) goto L_F5A50E;
    goto L_F5A4D5;
L_F5A4D5:
    { uint32_t v_ = 0xF8E3A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A4E0u; SPILL(); f_F5AAF0(c); RELOAD();
    { uint32_t v_ = 0xF8E380u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xF8E3A8u);
    esp -= 4; M32(esp) = 0xF5A4F0u; SPILL(); f_F5AC60(c); RELOAD();
    { uint32_t v_ = 0xF8E3A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A4FAu; SPILL(); f_F5AD30(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xF8E418u);
    esp -= 4; M32(esp) = 0xF5A505u; SPILL(); f_F597C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5A50E:
    { uint32_t v_ = 0xF8E3C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A519u; SPILL(); f_F5AAF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFB1018u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A52Bu; SPILL(); f_F73831(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0xF8DB68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFB1018u);
    esp -= 4; M32(esp) = 0xF5A53Eu; SPILL(); f_F5AC60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x10u, &f);
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    if (f.cf) goto L_F5A549;
    goto L_F5A547;
L_F5A547:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_F5A549:
    { uint32_t v_ = 0xF8DB64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A554u; SPILL(); f_F5AC60(c); RELOAD();
    { uint32_t v_ = 0xF8E3C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A55Eu; SPILL(); f_F5AD30(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xF8E418u);
    esp -= 4; M32(esp) = 0xF5A569u; SPILL(); f_F597C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A57Au; SPILL(); f_F5AF20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5A590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5A590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = 0xF8E3A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0xA0Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0xF5A5B6u; SPILL(); f_F5AAF0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F5A5F8;
    goto L_F5A5BC;
L_F5A5BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFB1018u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A5CFu; SPILL(); f_F73831(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0xF8DB68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFB1018u);
    esp -= 4; M32(esp) = 0xF5A5E2u; SPILL(); f_F5AC60(c); RELOAD();
    { uint32_t v_ = 0xF8DB64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5A5EFu; SPILL(); f_F5AC60(c); RELOAD();
    { uint32_t v_ = 0xF8DA8Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    goto L_F5A640;
L_F5A5F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFB1018u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A60Bu; SPILL(); f_F73831(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0xF8DB68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFB1018u);
    esp -= 4; M32(esp) = 0xF5A61Eu; SPILL(); f_F5AC60(c); RELOAD();
    { uint32_t v_ = 0xF8DB64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5A62Bu; SPILL(); f_F5AC60(c); RELOAD();
    { uint32_t v_ = 0xF8DA8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5A638u; SPILL(); f_F5AC60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0xF8DAC4u; esp -= 4; M32(esp) = v_; }
L_F5A640:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A646u; SPILL(); f_F5AC60(c); RELOAD();
    esp -= 4; M32(esp) = 0xF5A64Bu; SPILL(); f_F5A670(c); RELOAD();
    { uint32_t v_ = 0xF8E3A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A655u; SPILL(); f_F5AD30(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xF8E418u);
    esp -= 4; M32(esp) = 0xF5A660u; SPILL(); f_F597C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F5A670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5A670:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5A6AD;
    goto L_F5A6A1;
L_F5A6A1:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5A6AD;
    goto L_F5A6A6;
L_F5A6A6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5A6ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5A6AD:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp -= 4; M32(esp) = 0xF5A6B8u; SPILL(); f_F48DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5A6F0;
    goto L_F5A6E4;
L_F5A6E4:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5A6F0;
    goto L_F5A6E9;
L_F5A6E9:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5A6F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5A6F0:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp -= 4; M32(esp) = 0xF5A6FBu; SPILL(); f_F48D50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA58u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xA54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A714u; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp -= 4; M32(esp) = 0xF5A72Du; SPILL(); f_F4B000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8E18Cu);
    esp -= 4; M32(esp) = 0xF5A73Fu; SPILL(); f_F49000(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A74Eu; SPILL(); f_F49290(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_F5A81E;
    goto L_F5A761;
L_F5A761:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5000002u));
    (void)logic32((uint32_t)(ebx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5A79C;
    goto L_F5A790;
L_F5A790:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5A79C;
    goto L_F5A795;
L_F5A795:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5A79Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5A79C:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x10u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    if (f.cf) goto L_F5A7AA;
    goto L_F5A7A8;
L_F5A7A8:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_F5A7AA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp -= 4; M32(esp) = 0xF5A7B8u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFFFFDu);
    esp -= 4; M32(esp) = 0xF5A7CBu; SPILL(); f_F4A530(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5A812;
    goto L_F5A7D1;
L_F5A7D1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5A7F0;
    goto L_F5A7DA;
L_F5A7DA:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5A812;
    goto L_F5A7E4;
L_F5A7E4:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5A7E4;
    goto L_F5A7EE;
L_F5A7EE:
    goto L_F5A812;
L_F5A7F0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5A810;
    goto L_F5A7F9;
L_F5A7F9:
    esp = (uint32_t)((uint32_t)(esp));
L_F5A800:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_F5A810;
    goto L_F5A805;
L_F5A805:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5A800;
    goto L_F5A810;
L_F5A810:
    esi = (uint32_t)(eax);
L_F5A812:
    (void)sub32(esi, TL32((uint32_t)(edi + 0xA3Cu)), &f);
    if (!f.zf) goto L_F5A761;
    goto L_F5A81E;
L_F5A81E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp -= 4; M32(esp) = 0xF5A829u; SPILL(); f_F4A710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5A83Du; SPILL(); f_F4B0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F5A8D9;
    goto L_F5A848;
L_F5A848:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(TL32((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u)), (uint32_t)0xA008000u, &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*8 + 0xFFFFFFF8u));
    if (f.zf) goto L_F5A873;
    goto L_F5A862;
L_F5A862:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8D5F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F5A89F;
L_F5A873:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    edx = (uint32_t)((uint32_t)0x80000002u);
L_F5A881:
    (void)sub32(TL32((uint32_t)(eax + 0xD0u)), edx, &f);
    if (f.zf) goto L_F5A8D0;
    goto L_F5A889;
L_F5A889:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F5A881;
    goto L_F5A890;
L_F5A890:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8CFBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F5A89F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5A8A7u; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5A8D9;
    goto L_F5A8C2;
L_F5A8C2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5A8D9;
    goto L_F5A8C7;
L_F5A8C7:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5A8CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F5A8D9;
L_F5A8D0:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A8D9u; SPILL(); f_F597C0(c); RELOAD();
L_F5A8D9:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    ebx = (uint32_t)((uint32_t)0x2u);
L_F5A8E4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5A918;
    goto L_F5A90C;
L_F5A90C:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5A918;
    goto L_F5A911;
L_F5A911:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5A918u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5A918:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_F5A8E4;
    goto L_F5A91B;
L_F5A91B:
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF5A922u; SPILL(); f_F5A970(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5A930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5A930:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0xF8E3DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xA0Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0xF5A94Au; SPILL(); f_F5AAF0(c); RELOAD();
    esp -= 4; M32(esp) = 0xF5A94Fu; SPILL(); f_F5A670(c); RELOAD();
    { uint32_t v_ = 0xF8E3DCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5A959u; SPILL(); f_F5AD30(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xF8E418u);
    esp -= 4; M32(esp) = 0xF5A964u; SPILL(); f_F597C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5A970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5A970:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + ecx*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5A9AE;
    goto L_F5A9A9;
L_F5A9A9:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F5A9AE:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5A9C5;
    goto L_F5A9B9;
L_F5A9B9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F5A9C5;
    goto L_F5A9BE;
L_F5A9BE:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5A9C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5A9C5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8E1BCu);
    esp -= 4; M32(esp) = 0xF5A9D6u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0xF5A9E4u; SPILL(); f_F4AD10(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp -= 4; M32(esp) = 0xF5A9EFu; SPILL(); f_F48DE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF8E1D0u);
    esp -= 4; M32(esp) = 0xF5AA00u; SPILL(); f_F49000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0xF5AA0Eu; SPILL(); f_F4AD10(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    esp -= 4; M32(esp) = 0xF5AA19u; SPILL(); f_F48D50(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xA10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1000001u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5AA56;
    goto L_F5AA47;
L_F5AA47:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F5AA56;
    goto L_F5AA4C;
L_F5AA4C:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_F5AA56:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF5A970u: goto L_F5A970; case 0xF5A9A9u: goto L_F5A9A9; case 0xF5A9AEu: goto L_F5A9AE; case 0xF5A9B9u: goto L_F5A9B9; case 0xF5A9BEu: goto L_F5A9BE; case 0xF5A9C5u: goto L_F5A9C5; case 0xF5AA47u: goto L_F5AA47; case 0xF5AA4Cu: goto L_F5AA4C; case 0xF5AA56u: goto L_F5AA56; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F5AA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5AA60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xF8E3E4u)));
    edx = (uint32_t)(TL32((uint32_t)(0xF8E3ECu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0xF83158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0xF8E3E8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xF8E3F0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0xF8E3F4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ecx));
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5AACD;
    goto L_F5AAAA;
L_F5AAAA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edi);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x4u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_F5AAC0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xF5AAC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_F5AAC0;
    goto L_F5AACC;
L_F5AACC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F5AACD:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xF5AAD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF5AAE4u; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5AAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5AAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0xA0Cu), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0xA0Cu)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xA0Cu)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x101u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5AB17u; SPILL(); f_F702C0(c); RELOAD();
    TS8((uint32_t)(esi + 0x100u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F5ABA0;
    goto L_F5AB2B;
L_F5AB2B:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x101u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(TL8((uint32_t)(eax + ebx + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFEFFu));
    if (!f.zf) goto L_F5AB51;
    goto L_F5AB3F;
L_F5AB3F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xF8E3F8u);
    esp -= 4; M32(esp) = 0xF5AB4Au; SPILL(); f_F597C0(c); RELOAD();
    TS8((uint32_t)(edi + 0x100u), (uint8_t)((uint8_t)0x1u));
L_F5AB51:
    (void)logic8((uint8_t)(TL8((uint32_t)(0xFB1014u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_F5AB7E;
    goto L_F5AB5A;
L_F5AB5A:
    TS32((uint32_t)(0xFB1014u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xFB1014u)) | (uint32_t)0x1u), &f)));
    { uint32_t t_ = TL32((uint32_t)(0xF83138u)); esp -= 4; M32(esp) = 0xF5AB67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xF8E41Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5AB75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    TS8((uint32_t)(0xFB1010u), (uint8_t)(!f.zf));
L_F5AB7E:
    (void)sub8(TL8((uint32_t)(0xFB1010u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5ABA0;
    goto L_F5AB87;
L_F5AB87:
    { uint32_t v_ = 0xF8C79Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83158u)); esp -= 4; M32(esp) = 0xF5AB92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xA0Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0xF5ABA0u; SPILL(); f_F5AA60(c); RELOAD();
L_F5ABA0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_F5ABA6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F5ABA6;
    goto L_F5ABAD;
L_F5ABAD:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xA5Cu)));
    edi = (uint32_t)((uint32_t)(eax + 0x2u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA60u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_F5ABE9;
    goto L_F5ABC6;
L_F5ABC6:
    edx = (uint32_t)(add32(edx, edi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_F5AC26;
    goto L_F5ABCF;
L_F5ABCF:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5ABDBu; SPILL(); f_F73A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
    TS32((uint32_t)(ebx + 0xA60u), (uint32_t)(edi));
    goto L_F5AC26;
L_F5ABE9:
    if (!f.cf) goto L_F5AC26;
    goto L_F5ABEB;
L_F5ABEB:
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0xA5Cu));
    esp -= 4; M32(esp) = 0xF5ABFAu; SPILL(); f_F5B770(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xA60u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA5Cu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    if (f.zf) goto L_F5AC18;
    goto L_F5AC0C;
L_F5AC0C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5AC15u; SPILL(); f_F75070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F5AC18:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xA5Cu)));
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(ebx + 0xA60u), (uint32_t)(edx));
L_F5AC26:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xA5Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E3FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5AC3Bu; SPILL(); f_F73831(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xA5Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5AC4Au; SPILL(); f_F597C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5AC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5AC60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5AC71u; SPILL(); f_F5AE00(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_F5AC80:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F5AC80;
    goto L_F5AC87;
L_F5AC87:
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_F5AC90:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_F5AC90;
    goto L_F5AC97;
L_F5AC97:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xA5Cu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    edi = (uint32_t)((uint32_t)(eax + ecx + 0x5u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA60u)));
    esi = (uint32_t)((uint32_t)(ebx + 0xA5Cu));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_F5ACD4;
    goto L_F5ACB7;
L_F5ACB7:
    ebx = (uint32_t)((uint32_t)(edx + edi));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_F5ACFF;
    goto L_F5ACBE;
L_F5ACBE:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5ACCAu; SPILL(); f_F73A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, ebx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    goto L_F5ACFF;
L_F5ACD4:
    if (!f.cf) goto L_F5ACFF;
    goto L_F5ACD6;
L_F5ACD6:
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5ACE1u; SPILL(); f_F5B770(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    if (f.zf) goto L_F5ACF8;
    goto L_F5ACEC;
L_F5ACEC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5ACF5u; SPILL(); f_F75070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F5ACF8:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_F5ACFF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5AD14u; SPILL(); f_F73831(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5AD22u; SPILL(); f_F597C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5AD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5AD30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA0Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x101u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(TL8((uint32_t)(eax + edi + 0x100u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_F5ADE5;
    goto L_F5AD52;
L_F5AD52:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_F5AD57:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F5AD57;
    goto L_F5AD5E;
L_F5AD5E:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(edi + 0xA5Cu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0xF5AD6Eu; SPILL(); f_F5B550(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0xFB1014u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F5AD9E;
    goto L_F5AD7B;
L_F5AD7B:
    TS32((uint32_t)(0xFB1014u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xFB1014u)) | eax), &f)));
    { uint32_t t_ = TL32((uint32_t)(0xF83138u)); esp -= 4; M32(esp) = 0xF5AD87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0xF8E41Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5AD95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    TS8((uint32_t)(0xFB1010u), (uint8_t)(!f.zf));
L_F5AD9E:
    (void)sub8(TL8((uint32_t)(0xFB1010u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5ADC0;
    goto L_F5ADA7;
L_F5ADA7:
    { uint32_t v_ = 0xF8C79Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83158u)); esp -= 4; M32(esp) = 0xF5ADB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xA0Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp -= 4; M32(esp) = 0xF5ADC0u; SPILL(); f_F5AA60(c); RELOAD();
L_F5ADC0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E40Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5ADCEu; SPILL(); f_F73831(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5ADD9u; SPILL(); f_F597C0(c); RELOAD();
    TS32((uint32_t)(edi + 0xA0Cu), (uint32_t)(dec32(TL32((uint32_t)(edi + 0xA0Cu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5ADE5:
    esi = (uint32_t)((uint32_t)0xF8E414u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5ADF0u; SPILL(); f_F597C0(c); RELOAD();
    TS32((uint32_t)(edi + 0xA0Cu), (uint32_t)(dec32(TL32((uint32_t)(edi + 0xA0Cu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5AE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5AE00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_F5AE10:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F5AE10;
    goto L_F5AE17;
L_F5AE17:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xA10u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    edi = (uint32_t)((uint32_t)(edi + edi + 0x1u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F5AE42;
    goto L_F5AE36;
L_F5AE36:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF5AE3Du; SPILL(); f_F67140(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_F5AE4B;
L_F5AE42:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
L_F5AE4B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)(esi + edi));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F5AF09;
    goto L_F5AE5E;
L_F5AE5E:
    edi = (uint32_t)(edi);
L_F5AE60:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0xF9F60Cu)), edi, &f);
    if (f.zf) goto L_F5AE89;
    goto L_F5AE6A;
L_F5AE6A:
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_F5AE70:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx + 0xF9F608u)), &f);
    if (f.zf) goto L_F5AE96;
    goto L_F5AE78;
L_F5AE78:
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)((uint32_t)(edi*8));
    (void)sub32(TL32((uint32_t)(ecx + 0xF9F60Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F5AE70;
    goto L_F5AE89;
L_F5AE89:
    (void)sub8(((uint8_t)eax), (uint8_t)0x7Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F5AEBD;
    goto L_F5AE8D;
L_F5AE8D:
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_F5AEBD;
    goto L_F5AE91;
L_F5AE91:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_F5AEEB;
L_F5AE96:
    ecx = (uint32_t)(TL32((uint32_t)(edi*8 + 0xF9F60Cu)));
    edx = (uint32_t)(esi);
L_F5AEA0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F5AEA0;
    goto L_F5AEAA;
L_F5AEAA:
    eax = (uint32_t)(TL32((uint32_t)(edi*8 + 0xF9F60Cu)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_F5AEB4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F5AEB4;
    goto L_F5AEBB;
L_F5AEBB:
    goto L_F5AEE7;
L_F5AEBD:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    { uint32_t v_ = 0xF8E184u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5AED1u; SPILL(); f_F70520(c); RELOAD();
    eax = (uint32_t)(esi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_F5AEE0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F5AEE0;
    goto L_F5AEE7;
L_F5AEE7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
L_F5AEEB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F5AE60;
    goto L_F5AEFC;
L_F5AEFC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5AF09:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5AF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5AF20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5AF39;
    goto L_F5AF2F;
L_F5AF2F:
    { uint32_t v_ = 0xF8E430u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5AF39u; SPILL(); f_F81A06(c); RELOAD();
L_F5AF39:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5AF49u; SPILL(); f_F5B7D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5AF56;
    goto L_F5AF51;
L_F5AF51:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_F5AF6D;
L_F5AF56:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5AF63;
    goto L_F5AF5F;
L_F5AF5F:
    edi = (uint32_t)(ecx);
    goto L_F5AF6D;
L_F5AF63:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_F5AFE9;
    goto L_F5AF6D;
L_F5AF6D:
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_F5AF79;
    goto L_F5AF76;
L_F5AF76:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_F5AF79:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (!f.zf) goto L_F5AF89;
    goto L_F5AF84;
L_F5AF84:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_F5AF94;
L_F5AF89:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_F5AF91;
    goto L_F5AF8D;
L_F5AF8D:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_F5AF94;
L_F5AF91:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F5AF94:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_F5AFBF;
    goto L_F5AF9B;
L_F5AF9B:
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5AFA5;
    goto L_F5AFA1;
L_F5AFA1:
    ecx = (uint32_t)(esi);
    goto L_F5AFBA;
L_F5AFA5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    if (!f.zf) goto L_F5AFBA;
    goto L_F5AFAF;
L_F5AFAF:
L_F5AFB0:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5AFB0;
    goto L_F5AFBA;
L_F5AFBA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_F5AFBF:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), ebx, &f);
    if (!f.zf) goto L_F5B046;
    goto L_F5AFCA;
L_F5AFCA:
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5AFD7;
    goto L_F5AFD0;
L_F5AFD0:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    goto L_F5B046;
L_F5AFD7:
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF5AFDEu; SPILL(); f_F5B670(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    goto L_F5B046;
L_F5AFE9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_F5AFF9;
    goto L_F5AFF5;
L_F5AFF5:
    esi = (uint32_t)(eax);
    goto L_F5B013;
L_F5AFF9:
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    if (!f.zf) goto L_F5B005;
    goto L_F5B002;
L_F5B002:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_F5B005:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
L_F5B013:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f);
    if (!f.zf) goto L_F5B023;
    goto L_F5B01E;
L_F5B01E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_F5B031;
L_F5B023:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if (!f.zf) goto L_F5B02E;
    goto L_F5B02A;
L_F5B02A:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_F5B031;
L_F5B02E:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_F5B031:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x2Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2Cu)));
    TS8((uint32_t)(eax + 0x2Cu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ebx + 0x2Cu), (uint8_t)(((uint8_t)ecx)));
L_F5B046:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B156;
    goto L_F5B054;
L_F5B054:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_F5B150;
    goto L_F5B060;
L_F5B060:
    (void)sub8(TL8((uint32_t)(edi + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B150;
    goto L_F5B069;
L_F5B069:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_F5B0D8;
    goto L_F5B06F;
L_F5B06F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B08D;
    goto L_F5B078;
L_F5B078:
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF5B087u; SPILL(); f_F5B5B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F5B08D:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B10B;
    goto L_F5B093;
L_F5B093:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B0A2;
    goto L_F5B09A;
L_F5B09A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F5B107;
    goto L_F5B0A2;
L_F5B0A2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B0BF;
    goto L_F5B0AA;
L_F5B0AA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF5B0B9u; SPILL(); f_F5B610(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F5B0BF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2Cu)));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5B0D6u; SPILL(); f_F5B5B0(c); RELOAD();
    goto L_F5B150;
L_F5B0D8:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B0F2;
    goto L_F5B0DE;
L_F5B0DE:
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF5B0EDu; SPILL(); f_F5B610(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F5B0F2:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B10B;
    goto L_F5B0F8;
L_F5B0F8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B11E;
    goto L_F5B100;
L_F5B100:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B11E;
    goto L_F5B107;
L_F5B107:
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x0u));
L_F5B10B:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edi = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_F5B060;
    goto L_F5B11C;
L_F5B11C:
    goto L_F5B150;
L_F5B11E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B13A;
    goto L_F5B125;
L_F5B125:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(eax + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF5B135u; SPILL(); f_F5B5B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F5B13A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2Cu)));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5B150u; SPILL(); f_F5B610(c); RELOAD();
L_F5B150:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(edi + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
L_F5B156:
    (void)sub32(TL32((uint32_t)(eax + 0x24u)), (uint32_t)0x10u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.cf) goto L_F5B172;
    goto L_F5B15F;
L_F5B15F:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5B172u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5B172:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5B197u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F5B1A5;
    goto L_F5B1A1;
L_F5B1A1:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_F5B1A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F5B1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5B1D2u; SPILL(); f_F5BAB0(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if (f.zf) goto L_F5B21C;
    goto L_F5B1DA;
L_F5B1DA:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_F5B21C;
    goto L_F5B1E3;
L_F5B1E3:
    if (!f.zf) goto L_F5B20B;
    goto L_F5B1E5;
L_F5B1E5:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), edx, &f);
    if (f.cf) goto L_F5B1F4;
    goto L_F5B1F2;
L_F5B1F2:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_F5B1F4:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), edx, &f);
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    if (f.cf) goto L_F5B1FE;
    goto L_F5B1FC;
L_F5B1FC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_F5B1FE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B204u; SPILL(); f_F58C20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F5B21C;
    goto L_F5B20B;
L_F5B20B:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B21C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5B240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B259;
    goto L_F5B24F;
L_F5B24F:
    { uint32_t v_ = 0xF8E430u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B259u; SPILL(); f_F81A06(c); RELOAD();
L_F5B259:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5B269u; SPILL(); f_F5B820(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B276;
    goto L_F5B271;
L_F5B271:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_F5B28D;
L_F5B276:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B283;
    goto L_F5B27F;
L_F5B27F:
    edi = (uint32_t)(ecx);
    goto L_F5B28D;
L_F5B283:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_F5B309;
    goto L_F5B28D;
L_F5B28D:
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_F5B299;
    goto L_F5B296;
L_F5B296:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_F5B299:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (!f.zf) goto L_F5B2A9;
    goto L_F5B2A4;
L_F5B2A4:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_F5B2B4;
L_F5B2A9:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_F5B2B1;
    goto L_F5B2AD;
L_F5B2AD:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_F5B2B4;
L_F5B2B1:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_F5B2B4:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_F5B2DF;
    goto L_F5B2BB;
L_F5B2BB:
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B2C5;
    goto L_F5B2C1;
L_F5B2C1:
    ecx = (uint32_t)(esi);
    goto L_F5B2DA;
L_F5B2C5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    if (!f.zf) goto L_F5B2DA;
    goto L_F5B2CF;
L_F5B2CF:
L_F5B2D0:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B2D0;
    goto L_F5B2DA;
L_F5B2DA:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_F5B2DF:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), ebx, &f);
    if (!f.zf) goto L_F5B366;
    goto L_F5B2EA;
L_F5B2EA:
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B2F7;
    goto L_F5B2F0;
L_F5B2F0:
    eax = (uint32_t)(esi);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    goto L_F5B366;
L_F5B2F7:
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF5B2FEu; SPILL(); f_F5B750(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    goto L_F5B366;
L_F5B309:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_F5B319;
    goto L_F5B315;
L_F5B315:
    esi = (uint32_t)(eax);
    goto L_F5B333;
L_F5B319:
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    if (!f.zf) goto L_F5B325;
    goto L_F5B322;
L_F5B322:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
L_F5B325:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
L_F5B333:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f);
    if (!f.zf) goto L_F5B343;
    goto L_F5B33E;
L_F5B33E:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_F5B351;
L_F5B343:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if (!f.zf) goto L_F5B34E;
    goto L_F5B34A;
L_F5B34A:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_F5B351;
L_F5B34E:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_F5B351:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x2Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2Cu)));
    TS8((uint32_t)(eax + 0x2Cu), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ebx + 0x2Cu), (uint8_t)(((uint8_t)ecx)));
L_F5B366:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B476;
    goto L_F5B374;
L_F5B374:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_F5B470;
    goto L_F5B380;
L_F5B380:
    (void)sub8(TL8((uint32_t)(edi + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B470;
    goto L_F5B389;
L_F5B389:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_F5B3F8;
    goto L_F5B38F;
L_F5B38F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B3AD;
    goto L_F5B398;
L_F5B398:
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF5B3A7u; SPILL(); f_F5B690(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F5B3AD:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B42B;
    goto L_F5B3B3;
L_F5B3B3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B3C2;
    goto L_F5B3BA;
L_F5B3BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F5B427;
    goto L_F5B3C2;
L_F5B3C2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B3DF;
    goto L_F5B3CA;
L_F5B3CA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF5B3D9u; SPILL(); f_F5B6F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F5B3DF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2Cu)));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5B3F6u; SPILL(); f_F5B690(c); RELOAD();
    goto L_F5B470;
L_F5B3F8:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B412;
    goto L_F5B3FE;
L_F5B3FE:
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF5B40Du; SPILL(); f_F5B6F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F5B412:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B42B;
    goto L_F5B418;
L_F5B418:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B43E;
    goto L_F5B420;
L_F5B420:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B43E;
    goto L_F5B427;
L_F5B427:
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x0u));
L_F5B42B:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edi = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_F5B380;
    goto L_F5B43C;
L_F5B43C:
    goto L_F5B470;
L_F5B43E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5B45A;
    goto L_F5B445;
L_F5B445:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(eax + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF5B455u; SPILL(); f_F5B690(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F5B45A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2Cu)));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5B470u; SPILL(); f_F5B6F0(c); RELOAD();
L_F5B470:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(edi + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
L_F5B476:
    (void)sub32(TL32((uint32_t)(eax + 0x24u)), (uint32_t)0x10u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.cf) goto L_F5B492;
    goto L_F5B47F;
L_F5B47F:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5B492u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5B492:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5B4B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F5B4C5;
    goto L_F5B4C1;
L_F5B4C1:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_F5B4C5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F5B4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B4E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B515;
    goto L_F5B4F7;
L_F5B4F7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)((uint32_t)(ebx));
L_F5B500:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), edi, &f);
    if ((f.sf == f.of)) goto L_F5B50A;
    goto L_F5B505;
L_F5B505:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    goto L_F5B50E;
L_F5B50A:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_F5B50E:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B500;
    goto L_F5B514;
L_F5B514:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F5B515:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_F5B535;
    goto L_F5B51F;
L_F5B51F:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(esi, TL32((uint32_t)(edx + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_F5B535;
    goto L_F5B526;
L_F5B526:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B535:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5B550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B550:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_F5B57F;
    goto L_F5B560;
L_F5B560:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edx + edi));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_F5B57C;
    goto L_F5B568;
L_F5B568:
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B574u; SPILL(); f_F73A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, ebx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_F5B57C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F5B57D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5B57F:
    if (!f.cf) goto L_F5B57D;
    goto L_F5B581;
L_F5B581:
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, edi, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5B58Cu; SPILL(); f_F5B770(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    if (f.zf) goto L_F5B5A3;
    goto L_F5B597;
L_F5B597:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B5A0u; SPILL(); f_F75070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_F5B5A3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5B5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B5C6;
    goto L_F5B5C3;
L_F5B5C3:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
L_F5B5C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x4u)), &f);
    if (!f.zf) goto L_F5B5E3;
    goto L_F5B5D7;
L_F5B5D7:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B5E3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_F5B5F5;
    goto L_F5B5EA;
L_F5B5EA:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B5F5:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5B610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B626;
    goto L_F5B623;
L_F5B623:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
L_F5B626:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x4u)), &f);
    if (!f.zf) goto L_F5B644;
    goto L_F5B637;
L_F5B637:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B644:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_F5B659;
    goto L_F5B64C;
L_F5B64C:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B659:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5B670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B670:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B68B;
    goto L_F5B679;
L_F5B679:
    esp = (uint32_t)((uint32_t)(esp));
L_F5B680:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B680;
    goto L_F5B68B;
L_F5B68B:
    esp += 4; SPILL(); return;
}

void f_F5B690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B6A6;
    goto L_F5B6A3;
L_F5B6A3:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
L_F5B6A6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x4u)), &f);
    if (!f.zf) goto L_F5B6C3;
    goto L_F5B6B7;
L_F5B6B7:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B6C3:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_F5B6D5;
    goto L_F5B6CA;
L_F5B6CA:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B6D5:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5B6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B6F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B706;
    goto L_F5B703;
L_F5B703:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
L_F5B706:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x4u)), &f);
    if (!f.zf) goto L_F5B724;
    goto L_F5B717;
L_F5B717:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B724:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_F5B739;
    goto L_F5B72C;
L_F5B72C:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B739:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5B750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B750:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B76B;
    goto L_F5B759;
L_F5B759:
    esp = (uint32_t)((uint32_t)(esp));
L_F5B760:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B760;
    goto L_F5B76B;
L_F5B76B:
    esp += 4; SPILL(); return;
}

void f_F5B770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B770:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_F5B78C;
    goto L_F5B782;
L_F5B782:
    { uint32_t v_ = 0xF8E44Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B78Cu; SPILL(); f_F819B9(c); RELOAD();
L_F5B78C:
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_F5B7C1;
    goto L_F5B797;
L_F5B797:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)(sub32(edi, esi, &f));
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F5B7B4;
    goto L_F5B7A4;
L_F5B7A4:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) { edx = (uint32_t)(eax); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B7B1u; SPILL(); f_F5BBD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5B7B4:
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) { edx = (uint32_t)(eax); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B7C1u; SPILL(); f_F5BBD0(c); RELOAD();
L_F5B7C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5B7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B7D0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B81A;
    goto L_F5B7D8;
L_F5B7D8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B7FD;
    goto L_F5B7E1;
L_F5B7E1:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B7FA;
    goto L_F5B7E9;
L_F5B7E9:
    esp = (uint32_t)((uint32_t)(esp));
L_F5B7F0:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B7F0;
    goto L_F5B7FA;
L_F5B7FA:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp += 4; SPILL(); return;
L_F5B7FD:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B818;
    goto L_F5B806;
L_F5B806:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_F5B818;
    goto L_F5B80D;
L_F5B80D:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B806;
    goto L_F5B818;
L_F5B818:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_F5B81A:
    esp += 4; SPILL(); return;
}

void f_F5B820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B820:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B86A;
    goto L_F5B828;
L_F5B828:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B84D;
    goto L_F5B831;
L_F5B831:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B84A;
    goto L_F5B839;
L_F5B839:
    esp = (uint32_t)((uint32_t)(esp));
L_F5B840:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B840;
    goto L_F5B84A;
L_F5B84A:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp += 4; SPILL(); return;
L_F5B84D:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5B868;
    goto L_F5B856;
L_F5B856:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_F5B868;
    goto L_F5B85D;
L_F5B85D:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5B856;
    goto L_F5B868;
L_F5B868:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_F5B86A:
    esp += 4; SPILL(); return;
}

void f_F5B870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_F5B88C;
    goto L_F5B882;
L_F5B882:
    { uint32_t v_ = 0xF8CC04u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B88Cu; SPILL(); f_F81A06(c); RELOAD();
L_F5B88C:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    esi = (uint32_t)(eax);
    (void)sub32(ecx, esi, &f);
    if (f.cf) { esi = (uint32_t)(ecx); }
    (void)sub32(edi, edx, &f);
    if (!f.zf) goto L_F5B8B7;
    goto L_F5B899;
L_F5B899:
    ecx = (uint32_t)((uint32_t)(esi + ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF5B8A6u; SPILL(); f_F5BCA0(c); RELOAD();
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xF5B8AFu; SPILL(); f_F5BCA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5B8B7:
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xF5B8BEu; SPILL(); f_F41110(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F5B906;
    goto L_F5B8C2;
L_F5B8C2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x10u);
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), eax, &f);
    if (f.cf) goto L_F5B8D1;
    goto L_F5B8CF;
L_F5B8CF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_F5B8D1:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), eax, &f);
    if (f.cf) goto L_F5B8DA;
    goto L_F5B8D6;
L_F5B8D6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_F5B8DC;
L_F5B8DA:
    eax = (uint32_t)(edi);
L_F5B8DC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B8E6u; SPILL(); f_F75120(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    if (f.cf) goto L_F5B900;
    goto L_F5B8F2;
L_F5B8F2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5B900:
    eax = (uint32_t)(edi);
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
L_F5B906:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5B910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_F5B96B;
    goto L_F5B91E;
L_F5B91E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5B928;
    goto L_F5B926;
L_F5B926:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
L_F5B928:
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_F5B96B;
    goto L_F5B92C;
L_F5B92C:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5B935;
    goto L_F5B931;
L_F5B931:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_F5B937;
L_F5B935:
    eax = (uint32_t)(edi);
L_F5B937:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, ebx, &f);
    if ((f.cf || f.zf)) goto L_F5B96B;
    goto L_F5B940;
L_F5B940:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5B958;
    goto L_F5B945;
L_F5B945:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5B952u; SPILL(); f_F5B870(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B958:
    eax = (uint32_t)(edi);
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5B965u; SPILL(); f_F5B870(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B96B:
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if ((f.cf || f.zf)) goto L_F5B97A;
    goto L_F5B970;
L_F5B970:
    { uint32_t v_ = 0xF8CBF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B97Au; SPILL(); f_F819B9(c); RELOAD();
L_F5B97A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_F5B99A;
    goto L_F5B981;
L_F5B981:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5B98Cu; SPILL(); f_F41160(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F5B9E8;
    goto L_F5B990;
L_F5B990:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5B9BE;
    goto L_F5B996;
L_F5B996:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_F5B9C0;
L_F5B99A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F5B990;
    goto L_F5B99E;
L_F5B99E:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5B9B3;
    goto L_F5B9A6;
L_F5B9A6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B9B3:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B9BE:
    eax = (uint32_t)(edi);
L_F5B9C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5B9C8u; SPILL(); f_F75120(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    if (f.cf) goto L_F5B9E2;
    goto L_F5B9D4;
L_F5B9D4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5B9E2:
    eax = (uint32_t)(edi);
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
L_F5B9E8:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5B9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5B9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_F5BA37;
    goto L_F5BA01;
L_F5BA01:
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_F5BA37;
    goto L_F5BA05;
L_F5BA05:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5BA10u; SPILL(); f_F5BD10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    eax = (uint32_t)(edi);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5BA37:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F5BAA1;
    goto L_F5BA3B;
L_F5BA3B:
    goto L_F5BA40;
L_F5BA40:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(ecx);
    if (!f.zf) goto L_F5BA8E;
    goto L_F5BA48;
L_F5BA48:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5BA6F;
    goto L_F5BA51;
L_F5BA51:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5BA6A;
    goto L_F5BA5B;
L_F5BA5B:
    goto L_F5BA60;
L_F5BA60:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5BA60;
    goto L_F5BA6A;
L_F5BA6A:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_F5BA8E;
L_F5BA6F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5BA8B;
    goto L_F5BA78;
L_F5BA78:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_F5BA8B;
    goto L_F5BA7D;
L_F5BA7D:
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5BA78;
    goto L_F5BA8B;
L_F5BA8B:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_F5BA8E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5BA99u; SPILL(); f_F5AF20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_F5BA40;
    goto L_F5BAA1;
L_F5BAA1:
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    eax = (uint32_t)(edi);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5BAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5BAB0:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_F5BB02;
    goto L_F5BAC0;
L_F5BAC0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_F5BAF1;
    goto L_F5BAC9;
L_F5BAC9:
    if (!f.zf) goto L_F5BAF6;
    goto L_F5BACB;
L_F5BACB:
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    edx = (uint32_t)((uint32_t)0x10u);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), edx, &f);
    if (f.cf) goto L_F5BADA;
    goto L_F5BAD8;
L_F5BAD8:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_F5BADA:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), edx, &f);
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    if (f.cf) goto L_F5BAE4;
    goto L_F5BAE2;
L_F5BAE2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_F5BAE4:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5BAEAu; SPILL(); f_F58C20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F5BAF6;
    goto L_F5BAF1;
L_F5BAF1:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    goto L_F5BAFA;
L_F5BAF6:
    ebx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_F5BAFA:
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5BAC0;
    goto L_F5BB00;
L_F5BB00:
    eax = (uint32_t)(ebx);
L_F5BB02:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5BB10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5BB10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_F5BB57;
    goto L_F5BB21;
L_F5BB21:
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_F5BB57;
    goto L_F5BB25;
L_F5BB25:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF5BB30u; SPILL(); f_F5BD80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    eax = (uint32_t)(edi);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5BB57:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F5BBC1;
    goto L_F5BB5B;
L_F5BB5B:
    goto L_F5BB60;
L_F5BB60:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(ecx);
    if (!f.zf) goto L_F5BBAE;
    goto L_F5BB68;
L_F5BB68:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5BB8F;
    goto L_F5BB71;
L_F5BB71:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5BB8A;
    goto L_F5BB7B;
L_F5BB7B:
    goto L_F5BB80;
L_F5BB80:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5BB80;
    goto L_F5BB8A;
L_F5BB8A:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_F5BBAE;
L_F5BB8F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5BBAB;
    goto L_F5BB98;
L_F5BB98:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_F5BBAB;
    goto L_F5BB9D;
L_F5BB9D:
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5BB98;
    goto L_F5BBAB;
L_F5BBAB:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_F5BBAE:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5BBB9u; SPILL(); f_F5B240(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_F5BB60;
    goto L_F5BBC1;
L_F5BBC1:
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    eax = (uint32_t)(edi);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5BBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5BBD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF82CD0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_F5BC0F;
    goto L_F5BC05;
L_F5BC05:
    { uint32_t v_ = 0xF8E44Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5BC0Fu; SPILL(); f_F819B9(c); RELOAD();
L_F5BC0F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    (void)sub32(eax, edx, &f);
    if (!f.cf) goto L_F5BC6D;
    goto L_F5BC18;
L_F5BC18:
    esp -= 4; M32(esp) = 0xF5BC1Du; SPILL(); f_F41210(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5BC38u; SPILL(); f_F73A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F5BC5D;
    goto L_F5BC4D;
L_F5BC4D:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5BC5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5BC5D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebx + ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, ebx, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
L_F5BC6D:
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

void f_F5BC81(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5BC81:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5BC93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5BC9Cu; SPILL(); f_F7C15E(c); RELOAD();
    SPILL(); rt_int3(c, 0xF5BC9Cu);
    { SPILL(); rt_call(c, 0xF5BC9Du); return; }
}

void f_F5BCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5BCA0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_F5BCB4;
    goto L_F5BCAA;
L_F5BCAA:
    { uint32_t v_ = 0xF8CC04u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5BCB4u; SPILL(); f_F81A06(c); RELOAD();
L_F5BCB4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) { edi = (uint32_t)(eax); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F5BD0B;
    goto L_F5BCBF;
L_F5BCBF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5BCCC;
    goto L_F5BCC8;
L_F5BCC8:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_F5BCCE;
L_F5BCCC:
    ebx = (uint32_t)(esi);
L_F5BCCE:
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5BCD7;
    goto L_F5BCD3;
L_F5BCD3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_F5BCD9;
L_F5BCD7:
    edx = (uint32_t)(esi);
L_F5BCD9:
    eax = (uint32_t)(sub32(eax, edi, &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, edi, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5BCE9u; SPILL(); f_F73A50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x10u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.cf) goto L_F5BD05;
    goto L_F5BCFB;
L_F5BCFB:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(ecx + eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5BD05:
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(ecx + eax), (uint8_t)((uint8_t)0x0u));
L_F5BD0B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5BD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5BD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    if (!f.zf) goto L_F5BD72;
    goto L_F5BD23;
L_F5BD23:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5BD2Eu; SPILL(); f_F5BD10(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x10u, &f);
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    if (f.cf) goto L_F5BD49;
    goto L_F5BD36;
L_F5BD36:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5BD49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5BD49:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x10u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5BD6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(edi);
    if (f.zf) goto L_F5BD23;
    goto L_F5BD72;
L_F5BD72:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5BD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5BD80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    if (!f.zf) goto L_F5BDE2;
    goto L_F5BD93;
L_F5BD93:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xF5BD9Eu; SPILL(); f_F5BD80(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x10u, &f);
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    if (f.cf) goto L_F5BDB9;
    goto L_F5BDA6;
L_F5BDA6:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5BDB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5BDB9:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0x10u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5BDDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(edi);
    if (f.zf) goto L_F5BD93;
    goto L_F5BDE2;
L_F5BDE2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5BDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5BDF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF5BDFFu; SPILL(); f_F74574(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8E478u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5BE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5BE10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    if (!f.zf) goto L_F5BE84;
    goto L_F5BE34;
L_F5BE34:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_F5BE45;
    goto L_F5BE41;
L_F5BE41:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_F5BE6D;
L_F5BE45:
    if (!f.zf) goto L_F5BE6B;
    goto L_F5BE47;
L_F5BE47:
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    edx = (uint32_t)((uint32_t)0x10u);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), edx, &f);
    if (f.cf) goto L_F5BE56;
    goto L_F5BE54;
L_F5BE54:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_F5BE56:
    (void)sub32(TL32((uint32_t)(edi + 0x24u)), edx, &f);
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    if (f.cf) goto L_F5BE60;
    goto L_F5BE5E;
L_F5BE5E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_F5BE60:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5BE66u; SPILL(); f_F58C20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_F5BE6D;
L_F5BE6B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_F5BE6D:
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F5BE78;
    goto L_F5BE74;
L_F5BE74:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_F5BE7B;
L_F5BE78:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_F5BE7B:
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5BE34;
    goto L_F5BE81;
L_F5BE81:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_F5BE84:
    esi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F5BEC8;
    goto L_F5BE8D;
L_F5BE8D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_F5BEBA;
    goto L_F5BE97;
L_F5BE97:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_F5BE9A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0xF5BEA8u; SPILL(); f_F5C030(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    TS8((uint32_t)(ebx + 0x4u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5BEBA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0xF5BEC2u; SPILL(); f_F5C4D0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_F5BEC8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_F5BEFD;
    goto L_F5BED2;
L_F5BED2:
    if (!f.zf) goto L_F5BF04;
    goto L_F5BED4;
L_F5BED4:
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)((uint32_t)0x10u);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), edx, &f);
    if (f.cf) goto L_F5BEE3;
    goto L_F5BEE1;
L_F5BEE1:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_F5BEE3:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), edx, &f);
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    if (f.cf) goto L_F5BEED;
    goto L_F5BEEB;
L_F5BEEB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_F5BEED:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5BEF3u; SPILL(); f_F58C20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_F5BF04;
    goto L_F5BEFA;
L_F5BEFA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_F5BEFD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F5BE9A;
L_F5BF04:
    (void)sub32(TL32((uint32_t)(edi + 0x24u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5BF1C;
    goto L_F5BF0A;
L_F5BF0A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5BF1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5BF1C:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5BF3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x4u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5BF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5BF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ecx));
    if (!f.zf) goto L_F5BF8F;
    goto L_F5BF6D;
L_F5BF6D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_F5BF70:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    edi = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_F5BF86;
    goto L_F5BF82;
L_F5BF82:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_F5BF89;
L_F5BF86:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_F5BF89:
    (void)sub8(TL8((uint32_t)(eax + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5BF70;
    goto L_F5BF8F;
L_F5BF8F:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_F5BFCA;
    goto L_F5BF96;
L_F5BF96:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_F5BFBF;
    goto L_F5BF9D;
L_F5BF9D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_F5BFA0:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0xF5BFADu; SPILL(); f_F5C280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5BFBF:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0xF5BFC7u; SPILL(); f_F5C530(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F5BFCA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_F5BFDC;
    goto L_F5BFD5;
L_F5BFD5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_F5BFA0;
L_F5BFDC:
    (void)sub32(TL32((uint32_t)(ebx + 0x24u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5BFF4;
    goto L_F5BFE2;
L_F5BFE2:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5BFF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5BFF4:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    TS32((uint32_t)(ebx + 0x24u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebx + 0x10u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5C015u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5C030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, (uint32_t)0x7FFFFFEu, &f);
    if (f.cf) goto L_F5C084;
    goto L_F5C041;
L_F5C041:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5C05C;
    goto L_F5C04A;
L_F5C04A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5C05Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5C05C:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0xFu));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x10u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5C07Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xF8E460u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C084u; SPILL(); f_F819B9(c); RELOAD();
L_F5C084:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_F5C0A4;
    goto L_F5C097;
L_F5C097:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F5C0C1;
L_F5C0A4:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F5C0B6;
    goto L_F5C0A9;
L_F5C0A9:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_F5C0C4;
    goto L_F5C0B2;
L_F5C0B2:
    TS32((uint32_t)(edx), (uint32_t)(edi));
    goto L_F5C0C4;
L_F5C0B6:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_F5C0C4;
    goto L_F5C0C1;
L_F5C0C1:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(edi));
L_F5C0C4:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(edx + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C261;
    goto L_F5C0D2;
L_F5C0D2:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(esi)), &f);
    if (!f.zf) goto L_F5C1A1;
    goto L_F5C0E0;
L_F5C0E0:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C104;
    goto L_F5C0E8;
L_F5C0E8:
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_F5C255;
L_F5C104:
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_F5C143;
    goto L_F5C109;
L_F5C109:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C11D;
    goto L_F5C11A;
L_F5C11A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_F5C11D:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_F5C130;
    goto L_F5C12B;
L_F5C12B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    goto L_F5C13E;
L_F5C130:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if (!f.zf) goto L_F5C13B;
    goto L_F5C137;
L_F5C137:
    TS32((uint32_t)(esi), (uint32_t)(edx));
    goto L_F5C13E;
L_F5C13B:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
L_F5C13E:
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_F5C143:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C16B;
    goto L_F5C168;
L_F5C168:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_F5C16B:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_F5C184;
    goto L_F5C179;
L_F5C179:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_F5C24F;
L_F5C184:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.zf) goto L_F5C197;
    goto L_F5C18C;
L_F5C18C:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_F5C24F;
L_F5C197:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_F5C24F;
L_F5C1A1:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C1C4;
    goto L_F5C1A8;
L_F5C1A8:
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_F5C255;
L_F5C1C4:
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_F5C204;
    goto L_F5C1C8;
L_F5C1C8:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C1DC;
    goto L_F5C1D9;
L_F5C1D9:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_F5C1DC:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_F5C1EF;
    goto L_F5C1EA;
L_F5C1EA:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    goto L_F5C1FE;
L_F5C1EF:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_F5C1FC;
    goto L_F5C1F7;
L_F5C1F7:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_F5C1FE;
L_F5C1FC:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_F5C1FE:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_F5C204:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C22C;
    goto L_F5C229;
L_F5C229:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_F5C22C:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_F5C23F;
    goto L_F5C23A;
L_F5C23A:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    goto L_F5C24D;
L_F5C23F:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_F5C24A;
    goto L_F5C246;
L_F5C246:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    goto L_F5C24D;
L_F5C24A:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
L_F5C24D:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_F5C24F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
L_F5C255:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F5C0D2;
    goto L_F5C261;
L_F5C261:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F5C280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, (uint32_t)0x7FFFFFEu, &f);
    if (f.cf) goto L_F5C2D4;
    goto L_F5C291;
L_F5C291:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5C2AC;
    goto L_F5C29A;
L_F5C29A:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5C2ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5C2AC:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0xFu));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x10u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5C2CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xF8E460u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C2D4u; SPILL(); f_F819B9(c); RELOAD();
L_F5C2D4:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_F5C2F4;
    goto L_F5C2E7;
L_F5C2E7:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_F5C311;
L_F5C2F4:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F5C306;
    goto L_F5C2F9;
L_F5C2F9:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_F5C314;
    goto L_F5C302;
L_F5C302:
    TS32((uint32_t)(edx), (uint32_t)(edi));
    goto L_F5C314;
L_F5C306:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_F5C314;
    goto L_F5C311;
L_F5C311:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(edi));
L_F5C314:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(edx + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C4B1;
    goto L_F5C322;
L_F5C322:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(esi)), &f);
    if (!f.zf) goto L_F5C3F1;
    goto L_F5C330;
L_F5C330:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C354;
    goto L_F5C338;
L_F5C338:
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_F5C4A5;
L_F5C354:
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_F5C393;
    goto L_F5C359;
L_F5C359:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C36D;
    goto L_F5C36A;
L_F5C36A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_F5C36D:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_F5C380;
    goto L_F5C37B;
L_F5C37B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    goto L_F5C38E;
L_F5C380:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if (!f.zf) goto L_F5C38B;
    goto L_F5C387;
L_F5C387:
    TS32((uint32_t)(esi), (uint32_t)(edx));
    goto L_F5C38E;
L_F5C38B:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
L_F5C38E:
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_F5C393:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C3BB;
    goto L_F5C3B8;
L_F5C3B8:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_F5C3BB:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_F5C3D4;
    goto L_F5C3C9;
L_F5C3C9:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_F5C49F;
L_F5C3D4:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.zf) goto L_F5C3E7;
    goto L_F5C3DC;
L_F5C3DC:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_F5C49F;
L_F5C3E7:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_F5C49F;
L_F5C3F1:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C414;
    goto L_F5C3F8;
L_F5C3F8:
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_F5C4A5;
L_F5C414:
    (void)sub32(ecx, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_F5C454;
    goto L_F5C418;
L_F5C418:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x2Du)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C42C;
    goto L_F5C429;
L_F5C429:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_F5C42C:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_F5C43F;
    goto L_F5C43A;
L_F5C43A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    goto L_F5C44E;
L_F5C43F:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_F5C44C;
    goto L_F5C447;
L_F5C447:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_F5C44E;
L_F5C44C:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_F5C44E:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_F5C454:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS8((uint32_t)(edx + 0x2Cu), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(edi + 0x2Du)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F5C47C;
    goto L_F5C479;
L_F5C479:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_F5C47C:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_F5C48F;
    goto L_F5C48A;
L_F5C48A:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    goto L_F5C49D;
L_F5C48F:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_F5C49A;
    goto L_F5C496;
L_F5C496:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    goto L_F5C49D;
L_F5C49A:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
L_F5C49D:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_F5C49F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
L_F5C4A5:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Cu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F5C322;
    goto L_F5C4B1;
L_F5C4B1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + 0x2Cu), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F5C4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C4D0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5C4DE;
    goto L_F5C4D8;
L_F5C4D8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
L_F5C4DE:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5C4FE;
    goto L_F5C4E6;
L_F5C4E6:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5C4FB;
    goto L_F5C4EF;
L_F5C4EF:
L_F5C4F0:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5C4F0;
    goto L_F5C4FB;
L_F5C4FB:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp += 4; SPILL(); return;
L_F5C4FE:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5C518;
    goto L_F5C507;
L_F5C507:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F5C518;
    goto L_F5C50D;
L_F5C50D:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5C507;
    goto L_F5C518;
L_F5C518:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5C522;
    goto L_F5C520;
L_F5C520:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_F5C522:
    esp += 4; SPILL(); return;
}

void f_F5C530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C530:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5C53E;
    goto L_F5C538;
L_F5C538:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
L_F5C53E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5C55E;
    goto L_F5C546;
L_F5C546:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5C55B;
    goto L_F5C54F;
L_F5C54F:
L_F5C550:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5C550;
    goto L_F5C55B;
L_F5C55B:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    esp += 4; SPILL(); return;
L_F5C55E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5C578;
    goto L_F5C567;
L_F5C567:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_F5C578;
    goto L_F5C56D;
L_F5C56D:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5C567;
    goto L_F5C578;
L_F5C578:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(edx + 0x2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F5C582;
    goto L_F5C580;
L_F5C580:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_F5C582:
    esp += 4; SPILL(); return;
}

void f_F5C590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF82D10u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5C5D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_F5C663;
    goto L_F5C5DF;
L_F5C5DF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0x2Cu), (uint16_t)(((uint16_t)edx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F5C62A;
    goto L_F5C5FE;
L_F5C5FE:
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5C615;
    goto L_F5C611;
L_F5C611:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_F5C617;
L_F5C615:
    ecx = (uint32_t)(edi);
L_F5C617:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5C62Au; SPILL(); f_F5B870(c); RELOAD();
L_F5C62A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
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
L_F5C663:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0xF5C672u; SPILL(); f_F744E6(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xF8E478u);
    { uint32_t v_ = 0xF904C4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C687u; SPILL(); f_F7C15E(c); RELOAD();
    SPILL(); rt_int3(c, 0xF5C687u);
    { SPILL(); rt_call(c, 0xF5C688u); return; }
}

void f_F5C647(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C647:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5C65Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C663u; SPILL(); f_F7C15E(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0xF5C672u; SPILL(); f_F744E6(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0xF8E478u));
    { uint32_t v_ = 0xF904C4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C687u; SPILL(); f_F7C15E(c); RELOAD();
    SPILL(); rt_int3(c, 0xF5C687u);
    { SPILL(); rt_call(c, 0xF5C688u); return; }
}

void f_F5C690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF82CF0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5C6D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_F5C763;
    goto L_F5C6DF;
L_F5C6DF:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0x2Cu), (uint16_t)(((uint16_t)edx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F5C72A;
    goto L_F5C6FE;
L_F5C6FE:
    edi = (uint32_t)((uint32_t)(eax + 0x4u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x10u, &f);
    if (f.cf) goto L_F5C715;
    goto L_F5C711;
L_F5C711:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_F5C717;
L_F5C715:
    ecx = (uint32_t)(edi);
L_F5C717:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5C72Au; SPILL(); f_F5B870(c); RELOAD();
L_F5C72A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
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
L_F5C763:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0xF5C772u; SPILL(); f_F744E6(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xF8E478u);
    { uint32_t v_ = 0xF904C4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C787u; SPILL(); f_F7C15E(c); RELOAD();
    SPILL(); rt_int3(c, 0xF5C787u);
    { SPILL(); rt_call(c, 0xF5C788u); return; }
}

void f_F5C747(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C747:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5C75Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C763u; SPILL(); f_F7C15E(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0xF5C772u; SPILL(); f_F744E6(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0xF8E478u));
    { uint32_t v_ = 0xF904C4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C787u; SPILL(); f_F7C15E(c); RELOAD();
    SPILL(); rt_int3(c, 0xF5C787u);
    { SPILL(); rt_call(c, 0xF5C788u); return; }
}

void f_F5C790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C790:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x6Cu)));
    (void)sub32(eax, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5C825;
    goto L_F5C79E;
L_F5C79E:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x68u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, (uint32_t)0x8000100u, &f);
    if (f.zf) goto L_F5C7F0;
    goto L_F5C7BC;
L_F5C7BC:
    (void)sub32(ecx, (uint32_t)0x8000200u, &f);
    if (!f.zf) goto L_F5C821;
    goto L_F5C7C4;
L_F5C7C4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x8000010u, &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xF8E480u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8CDD8u));
    if (!f.zf) goto L_F5C7E5;
    goto L_F5C7DD;
L_F5C7DD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_F5C7E5:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5C7F0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)((uint32_t)0x8000010u);
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), edx, &f);
    if (!f.zf) goto L_F5C808;
    goto L_F5C800;
L_F5C800:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1Cu, &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_F5C808:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), edx, &f);
    if (!f.zf) goto L_F5C816;
    goto L_F5C80D;
L_F5C80D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1Cu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
L_F5C816:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C81Eu; SPILL(); f_F62660(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
L_F5C821:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5C825:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5C830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_F5C840:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_F5C840;
    goto L_F5C847;
L_F5C847:
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0x64u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F5C85E;
    goto L_F5C857;
L_F5C857:
    esp -= 4; M32(esp) = 0xF5C85Cu; SPILL(); f_F67140(c); RELOAD();
    goto L_F5C864;
L_F5C85E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
L_F5C864:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C872u; SPILL(); f_F7461D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5C88Eu; SPILL(); f_F676E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x8000010u));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5C8B7;
    goto L_F5C8AA;
L_F5C8AA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5C8B7;
    goto L_F5C8AF;
L_F5C8AF:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_F5C8B7:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF5C830u: goto L_F5C830; case 0xF5C840u: goto L_F5C840; case 0xF5C847u: goto L_F5C847; case 0xF5C857u: goto L_F5C857; case 0xF5C85Eu: goto L_F5C85E; case 0xF5C864u: goto L_F5C864; case 0xF5C8AAu: goto L_F5C8AA; case 0xF5C8AFu: goto L_F5C8AF; case 0xF5C8B7u: goto L_F5C8B7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F5C8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5C8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFC0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5000002u, &f));
    if (f.zf) goto L_F5C9C0;
    goto L_F5C8E2;
L_F5C8E2:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    if (f.zf) goto L_F5C91C;
    goto L_F5C8E7;
L_F5C8E7:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x300000Cu, &f));
    if (f.zf) goto L_F5C910;
    goto L_F5C8EF;
L_F5C8EF:
    esp -= 4; M32(esp) = 0xF5C8F4u; SPILL(); f_F61BF0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5C907u; SPILL(); f_F676E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5C910:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5C91C:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if ((f.sf == f.of)) goto L_F5C951;
    goto L_F5C92D;
L_F5C92D:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5C945u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)((uint32_t)0x4Cu));
    goto L_F5C97B;
L_F5C951:
    (void)sub32(eax, (uint32_t)0x660u, &f);
    if ((f.sf != f.of)) goto L_F5C981;
    goto L_F5C958;
L_F5C958:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5C972u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_F5C97B:
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
L_F5C981:
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xF8E488u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5C99Bu; SPILL(); f_F73831(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5C9B7u; SPILL(); f_F676E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5C9C0:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if ((f.sf == f.of)) goto L_F5C9F5;
    goto L_F5C9D1;
L_F5C9D1:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = 0x4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5C9E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)((uint32_t)0x4Cu));
    goto L_F5CA20;
L_F5C9F5:
    (void)sub32(eax, (uint32_t)0x660u, &f);
    if ((f.sf != f.of)) goto L_F5CA26;
    goto L_F5C9FC;
L_F5C9FC:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5CA17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_F5CA20:
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
L_F5CA26:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5CA3Bu; SPILL(); f_F73831(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5CA57u; SPILL(); f_F676E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5CA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5CA60:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5CA6Cu; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C550u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5CA7Fu; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (!f.zf) goto L_F5CA90;
    goto L_F5CA87;
L_F5CA87:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5CA90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CA90:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5CAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5CAA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    if (f.zf) goto L_F5CABF;
    goto L_F5CABC;
L_F5CABC:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
L_F5CABF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5CACCu; SPILL(); f_F5C8C0(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F5CAE3;
    goto L_F5CAD5;
L_F5CAD5:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    if (!f.zf) goto L_F5CAE3;
    goto L_F5CADA;
L_F5CADA:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5CAE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CAE3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_F5CAFC;
    goto L_F5CAF9;
L_F5CAF9:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F5CAFC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5CB09u; SPILL(); f_F5C8C0(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F5CB21;
    goto L_F5CB12;
L_F5CB12:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5CB21;
    goto L_F5CB1A;
L_F5CB1A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5CB21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CB21:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E490u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5CB36u; SPILL(); f_F5C830(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F5CB4A;
    goto L_F5CB41;
L_F5CB41:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5CB4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CB4A:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F5CB58;
    goto L_F5CB4F;
L_F5CB4F:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5CB58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CB58:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5CB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5CB70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8C71Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5CB92u; SPILL(); f_F676E0(c); RELOAD();
    esi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x8000010u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), esi, &f)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x10u);
L_F5CBAD:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & esi), &f);
    if (f.zf) goto L_F5CC5A;
    goto L_F5CBB6;
L_F5CBB6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F5CC09;
    goto L_F5CBBA;
L_F5CBBA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0xF8E4B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5CBD1u; SPILL(); f_F676E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x8000010u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF5CBEEu; SPILL(); f_F69F40(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CC09;
    goto L_F5CBF7;
L_F5CBF7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F5CC09;
    goto L_F5CBFF;
L_F5CBFF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5CC09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CC09:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    eax = (uint32_t)(esi);
    ebx = (uint32_t)(inc32(ebx, &f));
    esp -= 4; M32(esp) = 0xF5CC17u; SPILL(); f_F61BF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp -= 4; M32(esp) = 0xF5CC24u; SPILL(); f_F676E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x8000010u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5CC3Fu; SPILL(); f_F69F40(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CC5A;
    goto L_F5CC48;
L_F5CC48:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F5CC5A;
    goto L_F5CC50;
L_F5CC50:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5CC5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CC5A:
    esi = (uint32_t)(rol32(esi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_F5CBAD;
    goto L_F5CC65;
L_F5CC65:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5CC74u; SPILL(); f_F61BF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8E4BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5CC83u; SPILL(); f_F5C830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CCA1;
    goto L_F5CC8F;
L_F5CC8F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F5CCA1;
    goto L_F5CC97;
L_F5CC97:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5CCA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CCA1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_F5CCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5CCB0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xA000020u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CCD5;
    goto L_F5CCC9;
L_F5CCC9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5CCD5;
    goto L_F5CCCE;
L_F5CCCE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5CCD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CCD5:
    eax = (uint32_t)(esi);
    esp += 4; SPILL(); return;
}

void f_F5CCE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5CCE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0x1000001u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CD1A;
    goto L_F5CD14;
L_F5CD14:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
L_F5CD1A:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CD2E;
    goto L_F5CD22;
L_F5CD22:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5CD2E;
    goto L_F5CD27;
L_F5CD27:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5CD2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CD2E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CD4C;
    goto L_F5CD46;
L_F5CD46:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), ebx, &f)));
L_F5CD4C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CD6C;
    goto L_F5CD55;
L_F5CD55:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5CD77;
    goto L_F5CD5A;
L_F5CD5A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5CD61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5CD6C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_F5CD77:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5CD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5CD90:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)0x1000001u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CDC9;
    goto L_F5CDC3;
L_F5CDC3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F5CDC9:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CDDD;
    goto L_F5CDD1;
L_F5CDD1:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5CDDD;
    goto L_F5CDD6;
L_F5CDD6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5CDDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CDDD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000000u), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_F5CDFB;
    goto L_F5CDF8;
L_F5CDF8:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F5CDFB:
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5CE0F;
    goto L_F5CE03;
L_F5CE03:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5CE0F;
    goto L_F5CE08;
L_F5CE08:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5CE0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5CE0F:
    eax = (uint32_t)(esi);
    esp += 4; SPILL(); return;
}

void f_F5CE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5CE20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xCu)), &f));
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x14u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x18u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x1Cu)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + esi + 0x6u));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2 + 0xFFFFFFFEu));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5CE63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1000001u);
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F5CEAB;
    goto L_F5CE6E;
L_F5CE6E:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xF8E974u));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x2Cu), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    (void)sub32(ebx, ecx, &f);
    if (f.zf) goto L_F5CEA8;
    goto L_F5CEA5;
L_F5CEA5:
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
L_F5CEA8:
    TS32((uint32_t)(edx + 0x44u), (uint32_t)(eax));
L_F5CEAB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(eax + ecx*8 + 0x70u));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*8));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*8));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(edi));
    edi = (uint32_t)((uint32_t)(edi + edi*4));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ecx + edi*8));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(esi));
    esi = (uint32_t)((uint32_t)(esi + esi*4));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(edx));
    ebx = (uint32_t)((uint32_t)0x1000001u);
    (void)sub32(edx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5CF28;
    goto L_F5CF13;
L_F5CF13:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_F5CF22;
    goto L_F5CF1D;
L_F5CF1D:
    TS32((uint32_t)(edx), (uint32_t)(ebx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edi));
L_F5CF22:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x44u)), &f);
    if ((f.sf != f.of)) goto L_F5CF13;
    goto L_F5CF28;
L_F5CF28:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5CF45;
    goto L_F5CF2F;
L_F5CF2F:
L_F5CF30:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_F5CF3F;
    goto L_F5CF3A;
L_F5CF3A:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
L_F5CF3F:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4Cu)), &f);
    if ((f.sf != f.of)) goto L_F5CF30;
    goto L_F5CF45;
L_F5CF45:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x54u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5CF65;
    goto L_F5CF4C;
L_F5CF4C:
    esp = (uint32_t)((uint32_t)(esp));
L_F5CF50:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_F5CF5F;
    goto L_F5CF5A;
L_F5CF5A:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
L_F5CF5F:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x54u)), &f);
    if ((f.sf != f.of)) goto L_F5CF50;
    goto L_F5CF65;
L_F5CF65:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x5Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5CF8C;
    goto L_F5CF6C;
L_F5CF6C:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_F5CF70:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    if (f.zf) goto L_F5CF83;
    goto L_F5CF77;
L_F5CF77:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edi));
L_F5CF83:
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x14u, &f));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x5Cu)), &f);
    if ((f.sf != f.of)) goto L_F5CF70;
    goto L_F5CF8C;
L_F5CF8C:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x34u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5CFB3;
    goto L_F5CF93;
L_F5CF93:
    esi = (uint32_t)(logic32(0, &f));
L_F5CF95:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    if (f.zf) goto L_F5CFAA;
    goto L_F5CF9C;
L_F5CF9C:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edi));
L_F5CFAA:
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x14u, &f));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x34u)), &f);
    if ((f.sf != f.of)) goto L_F5CF95;
    goto L_F5CFB3;
L_F5CFB3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5CFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5CFC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x50u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x58u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x70u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x74u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)(ebx));
    eax = (uint32_t)((uint32_t)0x1000001u);
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x80u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x84u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x88u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x90u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    TS32((uint32_t)(edi + 0x94u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x9Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xA0u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xA4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xACu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xB0u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xBCu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xD8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xF0u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xF4u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xF8u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x98u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5D0CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F5D113;
    goto L_F5D0D1;
L_F5D0D1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xF8EC94u));
    esp -= 4; M32(esp) = 0xF5D0E6u; SPILL(); f_F67BB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F5D10B;
    goto L_F5D108;
L_F5D108:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
L_F5D10B:
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ebx));
    goto L_F5D116;
L_F5D113:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F5D116:
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    TS32((uint32_t)(edi + 0x78u), (uint32_t)((uint32_t)0xA000020u));
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5D140;
    goto L_F5D134;
L_F5D134:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5D140;
    goto L_F5D139;
L_F5D139:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5D140u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D140:
    ecx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5D151u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F5D19F;
    goto L_F5D158;
L_F5D158:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xF8EC94u));
    esp -= 4; M32(esp) = 0xF5D16Fu; SPILL(); f_F67BB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_F5D194;
    goto L_F5D191;
L_F5D191:
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(eax));
L_F5D194:
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(ecx);
L_F5D19F:
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x80u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    TS32((uint32_t)(edi + 0x80u), (uint32_t)((uint32_t)0xA000020u));
    TS32((uint32_t)(edi + 0x84u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5D1D5;
    goto L_F5D1C9;
L_F5D1C9:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5D1D5;
    goto L_F5D1CE;
L_F5D1CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5D1D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D1D5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(edi + 0xECu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x104u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0xDCu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xA8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)(ebx));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    TS16((uint32_t)(edi + 0x20u), (uint16_t)(((uint16_t)ebx)));
    TS32((uint32_t)(edi + 0xE4u), (uint32_t)(ebx));
    TS8((uint32_t)(edi + 0xE8u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(edi + 0xFCu), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x100u), (uint32_t)(edx));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F5D230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5D230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (f.zf) goto L_F5D260;
    goto L_F5D25D;
L_F5D25D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_F5D260:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF5D272u; SPILL(); f_F67E30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(f.zf);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F5D28B;
    goto L_F5D27C;
L_F5D27C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5D28B;
    goto L_F5D284;
L_F5D284:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5D28Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D28B:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5D353;
    goto L_F5D295;
L_F5D295:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x98u)));
    if (f.zf) goto L_F5D2B9;
    goto L_F5D2A7;
L_F5D2A7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F5D2B9;
    goto L_F5D2AF;
L_F5D2AF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5D2B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D2B9:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x5000002u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5D2D8;
    goto L_F5D2D5;
L_F5D2D5:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
L_F5D2D8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x7Cu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF5D2E8u; SPILL(); f_F68050(c); RELOAD();
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5D303;
    goto L_F5D2F1;
L_F5D2F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F5D303;
    goto L_F5D2F9;
L_F5D2F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5D303u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D303:
    TS32((uint32_t)(edi + 0x98u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x98u)), &f)));
    (void)sub32(TL32((uint32_t)(edi + 0x98u)), (uint32_t)0x7FFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5D353;
    goto L_F5D315;
L_F5D315:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5D33C;
    goto L_F5D330;
L_F5D330:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    if (!f.zf) goto L_F5D33C;
    goto L_F5D335;
L_F5D335:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5D33Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D33C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E4F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0xF5D350u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F5D353:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(eax);
    if (f.zf) goto L_F5D372;
    goto L_F5D361;
L_F5D361:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F5D372;
    goto L_F5D366;
L_F5D366:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5D370u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
L_F5D372:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_F5D380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5D380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1000001u);
    esp -= 4; M32(esp) = 0xF5D3ACu; SPILL(); f_F5E7A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), eax, &f);
    if ((f.cf || f.zf)) goto L_F5D3D8;
    goto L_F5D3B4;
L_F5D3B4:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5D3D2;
    goto L_F5D3BB;
L_F5D3BB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    { uint32_t v_ = 0xF8E520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5D3CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_F5D3D2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
L_F5D3D8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5D3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5D3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F5D420;
    goto L_F5D3F0;
L_F5D3F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F5D45C;
    goto L_F5D3F8;
L_F5D3F8:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F5D404;
    goto L_F5D3FF;
L_F5D3FF:
    esi = (uint32_t)((uint32_t)0x4u);
L_F5D404:
    eax = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5D41Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F5D456;
L_F5D420:
    esp -= 4; M32(esp) = 0xF5D425u; SPILL(); f_F5D380(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F5D45C;
    goto L_F5D42F;
L_F5D42F:
    esi = (uint32_t)((uint32_t)(eax + eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F5D43B;
    goto L_F5D436;
L_F5D436:
    esi = (uint32_t)((uint32_t)0x4u);
L_F5D43B:
    edx = (uint32_t)(TL32((uint32_t)(0xF83164u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5D456u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D456:
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
L_F5D45C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F5D46F;
    goto L_F5D46D;
L_F5D46D:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_F5D46F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F5D480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5D480:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*4));
    (void)sub32(TL32((uint32_t)(eax + edx*4)), (uint32_t)0x1000001u, &f);
    if (!f.zf) goto L_F5D4D2;
    goto L_F5D49A;
L_F5D49A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + ecx*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    if (f.zf) goto L_F5D4CA;
    goto L_F5D4B6;
L_F5D4B6:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), ebx, &f)));
    if (!f.zf) goto L_F5D4CA;
    goto L_F5D4BE;
L_F5D4BE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5D4CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D4CA:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), ebx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F5D4D2:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5D4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5D4E0:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_F5D50F;
    goto L_F5D4ED;
L_F5D4ED:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)((uint32_t)(edx + edi*4));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_F5D500:
    esi = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x14u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if (!f.zf) goto L_F5D50B;
    goto L_F5D50A;
L_F5D50A:
    eax = (uint32_t)(inc32(eax, &f));
L_F5D50B:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_F5D500;
    goto L_F5D50E;
L_F5D50E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F5D50F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5D520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5D520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F5D5F0;
    goto L_F5D531;
L_F5D531:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_F5D540;
L_F5D540:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*4 + 0xFFFFFFECu));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    if (f.zf) goto L_F5D569;
    goto L_F5D566;
L_F5D566:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
L_F5D569:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0x1000001u, &f);
    if (f.zf) goto L_F5D5A1;
    goto L_F5D580;
L_F5D580:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F5D58B;
    goto L_F5D585;
L_F5D585:
    TS32((uint32_t)(edi + 0xE4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0xE4u)), &f)));
L_F5D58B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(dec32(ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x6Cu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF5D59Eu; SPILL(); f_F5E7A0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_F5D5A1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x8u)), edx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + eax*4)) & (uint32_t)0x8000000u), &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    if (f.zf) goto L_F5D5D3;
    goto L_F5D5BC;
L_F5D5BC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edx, &f)));
    if (!f.zf) goto L_F5D5D3;
    goto L_F5D5C4;
L_F5D5C4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5D5D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_F5D5D3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F5D5E5;
    goto L_F5D5D7;
L_F5D5D7:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), edx, &f)));
    if (!f.zf) goto L_F5D5E5;
    goto L_F5D5DC;
L_F5D5DC:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF5D5E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D5E5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_F5D540;
    goto L_F5D5EE;
L_F5D5EE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F5D5F0:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F5D600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F5D600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000000u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1000001u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    if (f.zf) goto L_F5D62D;
    goto L_F5D62A;
L_F5D62A:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
L_F5D62D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF5D645u; SPILL(); f_F67E30(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F5D65D;
    goto L_F5D64F;
L_F5D64F:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F5D65D;
    goto L_F5D654;
L_F5D654:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5D65Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D65D:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F5D68F;
    goto L_F5D663;
L_F5D663:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5D684;
    goto L_F5D678;
L_F5D678:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F5D684;
    goto L_F5D67D;
L_F5D67D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5D684u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D684:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_F5D68F:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F5D6A7;
    goto L_F5D698;
L_F5D698:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x4u)), edi, &f)));
    if (!f.zf) goto L_F5D6A7;
    goto L_F5D6A0;
L_F5D6A0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF5D6A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F5D6A7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}


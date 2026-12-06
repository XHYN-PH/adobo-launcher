#include "funcs_serverbrowser.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2C84FFF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C84FFF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980FCu)); esp -= 4; M32(esp) = 0x2C8500Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_2C8501B;
    goto L_2C85017;
L_2C85017:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C85092;
L_2C8501B:
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_2C85030;
    goto L_2C85020;
L_2C85020:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2C85020;
    goto L_2C85028;
L_2C85028:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2C85020;
    goto L_2C85030;
L_2C85030:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x2C9804Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C85049u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C85088;
    goto L_2C85050;
L_2C85050:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85056u; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C85088;
    goto L_2C8505E;
L_2C8505E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8506Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8507C;
    goto L_2C85070;
L_2C85070:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85078u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_2C8507C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980F8u)); esp -= 4; M32(esp) = 0x2C85083u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2C85091;
L_2C85088:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980F8u)); esp -= 4; M32(esp) = 0x2C8508Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_2C85091:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C85092:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C85096(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C85096:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x2CBFA40u);
    esi = (uint32_t)((uint32_t)0x2CBFA40u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_2C850B9;
    goto L_2C850AA;
L_2C850AA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C850B2;
    goto L_2C850B0;
L_2C850B0:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C850B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C850B2:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2C850AA;
    goto L_2C850B9;
L_2C850B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C850BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C850BC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x2CBFA48u);
    esi = (uint32_t)((uint32_t)0x2CBFA48u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_2C850DF;
    goto L_2C850D0;
L_2C850D0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C850D8;
    goto L_2C850D6;
L_2C850D6:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C850D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C850D8:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2C850D0;
    goto L_2C850DF;
L_2C850DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C850E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C850E2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C850EDu; SPILL(); f_2C83FBF(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C85229;
    goto L_2C850F7;
L_2C850F7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2C85100:
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if (f.zf) goto L_2C85111;
    goto L_2C85104;
L_2C85104:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x90u));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_2C85100;
    goto L_2C85111;
L_2C85111:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x90u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2C8511F;
    goto L_2C8511B;
L_2C8511B:
    (void)sub32(TL32((uint32_t)(eax)), edx, &f);
    if (f.zf) goto L_2C85121;
    goto L_2C8511F;
L_2C8511F:
    eax = (uint32_t)(logic32(0, &f));
L_2C85121:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8512C;
    goto L_2C85125;
L_2C85125:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2C85133;
    goto L_2C8512C;
L_2C8512C:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C85228;
L_2C85133:
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_2C85144;
    goto L_2C85138;
L_2C85138:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C85228;
L_2C85144:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2C85225;
    goto L_2C8514D;
L_2C8514D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2C85219;
    goto L_2C85163;
L_2C85163:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C85166:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(ecx + edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + edi + 0x8u)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, (uint32_t)0x90u, &f);
    if ((f.sf != f.of)) goto L_2C85166;
    goto L_2C85179;
L_2C85179:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)sub32(eax, (uint32_t)0xC000008Eu, &f);
    if (!f.zf) goto L_2C8518E;
    goto L_2C85185;
L_2C85185:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x83u));
    goto L_2C8520C;
L_2C8518E:
    (void)sub32(eax, (uint32_t)0xC0000090u, &f);
    if (!f.zf) goto L_2C8519E;
    goto L_2C85195;
L_2C85195:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x81u));
    goto L_2C8520C;
L_2C8519E:
    (void)sub32(eax, (uint32_t)0xC0000091u, &f);
    if (!f.zf) goto L_2C851AE;
    goto L_2C851A5;
L_2C851A5:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x84u));
    goto L_2C8520C;
L_2C851AE:
    (void)sub32(eax, (uint32_t)0xC0000093u, &f);
    if (!f.zf) goto L_2C851BE;
    goto L_2C851B5;
L_2C851B5:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x85u));
    goto L_2C8520C;
L_2C851BE:
    (void)sub32(eax, (uint32_t)0xC000008Du, &f);
    if (!f.zf) goto L_2C851CE;
    goto L_2C851C5;
L_2C851C5:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x82u));
    goto L_2C8520C;
L_2C851CE:
    (void)sub32(eax, (uint32_t)0xC000008Fu, &f);
    if (!f.zf) goto L_2C851DE;
    goto L_2C851D5;
L_2C851D5:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x86u));
    goto L_2C8520C;
L_2C851DE:
    (void)sub32(eax, (uint32_t)0xC0000092u, &f);
    if (!f.zf) goto L_2C851EE;
    goto L_2C851E5;
L_2C851E5:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Au));
    goto L_2C8520C;
L_2C851EE:
    (void)sub32(eax, (uint32_t)0xC00002B5u, &f);
    if (!f.zf) goto L_2C851FE;
    goto L_2C851F5;
L_2C851F5:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Du));
    goto L_2C8520C;
L_2C851FE:
    (void)sub32(eax, (uint32_t)0xC00002B4u, &f);
    if (!f.zf) goto L_2C8520C;
    goto L_2C85205;
L_2C85205:
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x8Eu));
L_2C8520C:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C85213u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    goto L_2C85220;
L_2C85219:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C85220u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C85220:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C85225:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2C85228:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C85229:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8522C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8522C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0xE06D7363u);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_2C85248;
    goto L_2C8523B;
L_2C8523B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85244u; SPILL(); f_2C850E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C85248:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8524C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8524C:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 16; SPILL(); return;
}

void f_2C85252(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C85252:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xBB40E64Eu);
    ebx = (uint32_t)((uint32_t)0xFFFF0000u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C85284;
    goto L_2C85277;
L_2C85277:
    (void)logic32((uint32_t)(ebx & eax), &f);
    if (f.zf) goto L_2C85284;
    goto L_2C8527B;
L_2C8527B:
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(0x2CC3964u), (uint32_t)(eax));
    goto L_2C852E9;
L_2C85284:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98070u)); esp -= 4; M32(esp) = 0x2C8528Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    { uint32_t t_ = TL32((uint32_t)(0x2C98058u)); esp -= 4; M32(esp) = 0x2C8529Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0x2C98050u)); esp -= 4; M32(esp) = 0x2C852A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0x2C98104u)); esp -= 4; M32(esp) = 0x2C852ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98100u)); esp -= 4; M32(esp) = 0x2C852B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2C852CA;
    goto L_2C852C3;
L_2C852C3:
    esi = (uint32_t)((uint32_t)0xBB40E64Fu);
    goto L_2C852DA;
L_2C852CA:
    (void)logic32((uint32_t)(ebx & esi), &f);
    if (!f.zf) goto L_2C852DA;
    goto L_2C852CE;
L_2C852CE:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4711u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
L_2C852DA:
    TS32((uint32_t)(0x2CC3960u), (uint32_t)(esi));
    esi = (uint32_t)(~esi);
    TS32((uint32_t)(0x2CC3964u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C852E9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C852ED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C852ED:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_2C8533F;
    goto L_2C852F9;
L_2C852F9:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_2C8532E;
    goto L_2C85303;
L_2C85303:
    esp -= 4; M32(esp) = 0x2C85308u; SPILL(); f_2C10D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C85314;
    goto L_2C85310;
L_2C85310:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C85314:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85329u; SPILL(); f_2C7D930(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2C8533D;
L_2C8532E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85334u; SPILL(); f_2C10D70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C85310;
    goto L_2C8533B;
L_2C8533B:
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C8533D:
    TS32((uint32_t)(esi), (uint32_t)(shl32(TL32((uint32_t)(esi)), (uint8_t)0x1u, &f)));
L_2C8533F:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C85344(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C85344:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85353u; SPILL(); f_2C7F4F2(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2C85362;
    goto L_2C8535C;
L_2C8535C:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFDFu), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
L_2C85362:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C85364(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C85364:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x4u)), &f)));
    if (f.sf) goto L_2C85372;
    goto L_2C85369;
L_2C85369:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
L_2C85372:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85378u; SPILL(); f_2C8F59F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8537A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8537A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2C85380:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp -= 4; M32(esp) = 0x2C8538Au; SPILL(); f_2C85364(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8539F;
    goto L_2C85391;
L_2C85391:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8539Au; SPILL(); f_2C7F5F7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C85380;
    goto L_2C8539F;
L_2C8539F:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C853A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C853A4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x200u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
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
    if (!f.zf) goto L_2C85416;
    goto L_2C853FE;
L_2C853FE:
    esp -= 4; M32(esp) = 0x2C85403u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8540Eu; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C8639A;
L_2C85416:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C853FE;
    goto L_2C8541A;
L_2C8541A:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C85493;
    goto L_2C85421;
L_2C85421:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85427u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x2CC43E0u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C8544D;
    goto L_2C85432;
L_2C85432:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C8544D;
    goto L_2C85437;
L_2C85437:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx*4 + 0x2CDE920u)), &f));
    goto L_2C8544F;
L_2C8544D:
    ecx = (uint32_t)(edx);
L_2C8544F:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_2C8547B;
    goto L_2C85455;
L_2C85455:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C85473;
    goto L_2C8545A;
L_2C8545A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C85473;
    goto L_2C8545F;
L_2C8545F:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x2CDE920u)), &f));
    goto L_2C85475;
L_2C85473:
    eax = (uint32_t)(edx);
L_2C85475:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2C85493;
    goto L_2C8547B;
L_2C8547B:
    esp -= 4; M32(esp) = 0x2C85480u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8548Bu; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C86399;
L_2C85493:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    esp -= 4; M32(esp) = 0x2C854A1u; SPILL(); f_2C7C7A4(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C86380;
    goto L_2C854BE;
L_2C854BE:
    edi = (uint32_t)(esi);
L_2C854C0:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C854C9u; SPILL(); f_2C7F5F7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8550D;
    goto L_2C854CE;
L_2C854CE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x2C854E5u; SPILL(); f_2C8537A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C854F9;
    goto L_2C854EB;
L_2C854EB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C854F7u; SPILL(); f_2C8F6C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C854F9:
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85503u; SPILL(); f_2C7F5F7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C854F9;
    goto L_2C85508;
L_2C85508:
    goto L_2C862F8;
L_2C8550D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_2C86282;
    goto L_2C85517;
L_2C85517:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2C86278;
    goto L_2C85520;
L_2C85520:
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
L_2C85573:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85580u; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C855A3;
    goto L_2C85585;
L_2C85585:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE48u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    goto L_2C85668;
L_2C855A3:
    (void)sub32(ebx, (uint32_t)0x4Eu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8562F;
    goto L_2C855AC;
L_2C855AC:
    if (f.zf) goto L_2C85668;
    goto L_2C855B2;
L_2C855B2:
    (void)sub32(ebx, (uint32_t)0x2Au, &f);
    if (f.zf) goto L_2C85627;
    goto L_2C855B7;
L_2C855B7:
    (void)sub32(ebx, (uint32_t)0x46u, &f);
    if (f.zf) goto L_2C85668;
    goto L_2C855C0;
L_2C855C0:
    (void)sub32(ebx, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2C855D5;
    goto L_2C855C5;
L_2C855C5:
    (void)sub32(ebx, (uint32_t)0x4Cu, &f);
    if (!f.zf) goto L_2C8563E;
    goto L_2C855CA;
L_2C855CA:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
    goto L_2C85668;
L_2C855D5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_2C855FB;
    goto L_2C855DD;
L_2C855DD:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_2C855FB;
    goto L_2C855E5;
L_2C855E5:
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE28u)), &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(esi);
    goto L_2C85668;
L_2C855FB:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_2C8560C;
    goto L_2C85600;
L_2C85600:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_2C8560C;
    goto L_2C85608;
L_2C85608:
    edi = (uint32_t)(eax);
    goto L_2C85668;
L_2C8560C:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x64u, &f);
    if (f.zf) goto L_2C85668;
    goto L_2C85611;
L_2C85611:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x69u, &f);
    if (f.zf) goto L_2C85668;
    goto L_2C85616;
L_2C85616:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_2C85668;
    goto L_2C8561B;
L_2C8561B:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_2C85668;
    goto L_2C85620;
L_2C85620:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_2C8563E;
    goto L_2C85625;
L_2C85625:
    goto L_2C85668;
L_2C85627:
    M8((uint32_t)(ebp + 0xFFFFFE63u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE63u)), &f));
    goto L_2C85668;
L_2C8562F:
    (void)sub32(ebx, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2C8565C;
    goto L_2C85634;
L_2C85634:
    (void)sub32(ebx, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2C85646;
    goto L_2C85639;
L_2C85639:
    (void)sub32(ebx, (uint32_t)0x77u, &f);
    if (f.zf) goto L_2C85654;
    goto L_2C8563E;
L_2C8563E:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
    goto L_2C85668;
L_2C85646:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_2C855E5;
    goto L_2C8564E;
L_2C8564E:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
L_2C85654:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), &f));
    goto L_2C85668;
L_2C8565C:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), &f));
L_2C85668:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C85573;
    goto L_2C85675;
L_2C85675:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    if (!f.zf) goto L_2C8569D;
    goto L_2C85684;
L_2C85684:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE18u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    goto L_2C8569F;
L_2C8569D:
    esi = (uint32_t)(logic32(0, &f));
L_2C8569F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_2C856CD;
    goto L_2C856B5;
L_2C856B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x53u, &f);
    if (f.zf) goto L_2C856C6;
    goto L_2C856BB;
L_2C856BB:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)((uint8_t)0xFFu);
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if (!f.zf) goto L_2C856CD;
    goto L_2C856C6;
L_2C856C6:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)((uint8_t)0x1u);
L_2C856CD:
    ebx = (uint32_t)(TL8((uint32_t)(edi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20u), &f));
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2C85728;
    goto L_2C856DE;
L_2C856DE:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2C856FC;
    goto L_2C856E3;
L_2C856E3:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (f.zf) goto L_2C856FC;
    goto L_2C856E8;
L_2C856E8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x2C856F9u; SPILL(); f_2C8537A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8570D;
L_2C856FC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C8570Du; SPILL(); f_2C85364(c); RELOAD();
L_2C8570D:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C86338;
    goto L_2C8571C;
L_2C8571C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
L_2C85728:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE48u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C8573F;
    goto L_2C85732;
L_2C85732:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C86304;
    goto L_2C8573F;
L_2C8573F:
    (void)sub32(ebx, (uint32_t)0x6Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C85CCC;
    goto L_2C85748;
L_2C85748:
    if (f.zf) goto L_2C85FAD;
    goto L_2C8574E;
L_2C8574E:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2C85B6C;
    goto L_2C85757;
L_2C85757:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2C85FAD;
    goto L_2C85762;
L_2C85762:
    if ((f.zf || f.sf != f.of)) goto L_2C85CF6;
    goto L_2C85768;
L_2C85768:
    (void)sub32(ebx, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C857B4;
    goto L_2C8576D;
L_2C8576D:
    (void)sub32(ebx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2C85793;
    goto L_2C85772;
L_2C85772:
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (!f.zf) goto L_2C85CF6;
    goto L_2C8577B;
L_2C8577B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    if (f.zf) goto L_2C86237;
    goto L_2C8578E;
L_2C8578E:
    goto L_2C86263;
L_2C85793:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(eax);
L_2C85799:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    (void)sub32(ebx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_2C85E2E;
    goto L_2C857A8;
L_2C857A8:
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2C85E33;
L_2C857B4:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_2C857CB;
    goto L_2C857BF;
L_2C857BF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x2Du));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2C857D4;
L_2C857CB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_2C857F1;
    goto L_2C857D4;
L_2C857D4:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C857EBu; SPILL(); f_2C85364(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
L_2C857F1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C85801;
    goto L_2C857FA;
L_2C857FA:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)) | (uint32_t)0xFFFFFFFFu), &f));
L_2C85801:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_2C85875;
L_2C8580A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C85880;
    goto L_2C8581A;
L_2C8581A:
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
    esp -= 4; M32(esp) = 0x2C85850u; SPILL(); f_2C852ED(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C86338;
    goto L_2C8585B;
L_2C8585B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C8586Cu; SPILL(); f_2C85364(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_2C85875:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8587Bu; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8580A;
    goto L_2C85880;
L_2C85880:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    if (!f.zf) goto L_2C85987;
    goto L_2C858A2;
L_2C858A2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C85987;
    goto L_2C858B6;
L_2C858B6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C858C7u; SPILL(); f_2C85364(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2C858FDu; SPILL(); f_2C852ED(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C86338;
    goto L_2C85908;
L_2C85908:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_2C8597C;
L_2C85911:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C85987;
    goto L_2C85921;
L_2C85921:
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
    esp -= 4; M32(esp) = 0x2C85957u; SPILL(); f_2C852ED(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C86338;
    goto L_2C85962;
L_2C85962:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C85973u; SPILL(); f_2C85364(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_2C8597C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85982u; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C85911;
    goto L_2C85987;
L_2C85987:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C85AF3;
    goto L_2C85994;
L_2C85994:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x65u, &f);
    if (f.zf) goto L_2C859AA;
    goto L_2C8599D;
L_2C8599D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x45u, &f);
    if (!f.zf) goto L_2C85AF3;
    goto L_2C859AA;
L_2C859AA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C85AF3;
    goto L_2C859BE;
L_2C859BE:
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
    esp -= 4; M32(esp) = 0x2C859E9u; SPILL(); f_2C852ED(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C86338;
    goto L_2C859F4;
L_2C859F4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C85A05u; SPILL(); f_2C85364(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_2C85A3C;
    goto L_2C85A10;
L_2C85A10:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x2Du));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85A2Fu; SPILL(); f_2C852ED(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C86338;
    goto L_2C85A3A;
L_2C85A3A:
    goto L_2C85A45;
L_2C85A3C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_2C85A74;
    goto L_2C85A45;
L_2C85A45:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C85A5D;
    goto L_2C85A55;
L_2C85A55:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)) & eax), &f));
    goto L_2C85A74;
L_2C85A5D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C85A6Eu; SPILL(); f_2C85364(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
L_2C85A74:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_2C85AE8;
L_2C85A7D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C85AF3;
    goto L_2C85A8D;
L_2C85A8D:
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
    esp -= 4; M32(esp) = 0x2C85AC3u; SPILL(); f_2C852ED(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C86338;
    goto L_2C85ACE;
L_2C85ACE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C85ADFu; SPILL(); f_2C85364(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_2C85AE8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85AEEu; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C85A7D;
    goto L_2C85AF3;
L_2C85AF3:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C85B15;
    goto L_2C85B02;
L_2C85B02:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85B13u; SPILL(); f_2C8F6C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C85B15:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C86338;
    goto L_2C85B22;
L_2C85B22:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C86263;
    goto L_2C85B2F;
L_2C85B2F:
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
    { uint32_t v_ = TL32((uint32_t)(0x2CC3C3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98060u)); esp -= 4; M32(esp) = 0x2C85B62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C85B64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_2C86263;
L_2C85B6C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C85B80;
    goto L_2C85B70;
L_2C85B70:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)((uint32_t)0x1u);
L_2C85B80:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C85B90;
    goto L_2C85B89;
L_2C85B89:
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)((uint8_t)0x1u);
L_2C85B90:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    edi = (uint32_t)(esi);
    if (f.zf) goto L_2C85BB4;
    goto L_2C85BA1;
L_2C85BA1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85BB2u; SPILL(); f_2C8F6C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C85BB4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C85BD1;
    goto L_2C85BBD;
L_2C85BBD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C85F5B;
    goto L_2C85BD1;
L_2C85BD1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C85BE2u; SPILL(); f_2C85364(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C85F42;
    goto L_2C85BF1;
L_2C85BF1:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2C85C42;
    goto L_2C85BF6;
L_2C85BF6:
    (void)sub32(ebx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_2C85C0E;
    goto L_2C85BFB;
L_2C85BFB:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_2C85C09;
    goto L_2C85C00;
L_2C85C00:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C85F42;
    goto L_2C85C09;
L_2C85C09:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_2C85C42;
    goto L_2C85C0E;
L_2C85C0E:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (!f.zf) goto L_2C85F42;
    goto L_2C85C17;
L_2C85C17:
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
    if (f.zf) goto L_2C85F42;
    goto L_2C85C42;
L_2C85C42:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C85F3C;
    goto L_2C85C4F;
L_2C85C4F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C85F2E;
    goto L_2C85C5C;
L_2C85C5C:
    M8((uint32_t)(ebp + 0xFFFFFE20u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85C6Bu; SPILL(); f_2C7F6E3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C85C87;
    goto L_2C85C70;
L_2C85C70:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C85C81u; SPILL(); f_2C85364(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFE21u)) = (uint8_t)(((uint8_t)eax));
L_2C85C87:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)((uint32_t)0x3Fu);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85CB7u; SPILL(); f_2C8F80D(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_2C85F31;
L_2C85CCC:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x70u, &f));
    if (f.zf) goto L_2C85FA6;
    goto L_2C85CD7;
L_2C85CD7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2C85B80;
    goto L_2C85CE0;
L_2C85CE0:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C85FAD;
    goto L_2C85CE8;
L_2C85CE8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2C85799;
    goto L_2C85CF1;
L_2C85CF1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2C85D29;
    goto L_2C85CF6;
L_2C85CF6:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    if (!f.zf) goto L_2C86304;
    goto L_2C85D05;
L_2C85D05:
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C86263;
    goto L_2C85D18;
L_2C85D18:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    goto L_2C86263;
L_2C85D29:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C85D39;
    goto L_2C85D32;
L_2C85D32:
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)((uint8_t)0x1u);
L_2C85D39:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0x5Eu, &f);
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    if (!f.zf) goto L_2C85D4C;
    goto L_2C85D42;
L_2C85D42:
    esi = (uint32_t)((uint32_t)(edi + 0x2u));
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)((uint8_t)0xFFu);
L_2C85D4C:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85D59u; SPILL(); f_2C7D5D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_2C85D6D;
    goto L_2C85D61;
L_2C85D61:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Du);
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)((uint8_t)0x20u);
    goto L_2C85E0B;
L_2C85D6D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE2Fu)));
    goto L_2C85E0B;
L_2C85D78:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2C85DEE;
    goto L_2C85D7D;
L_2C85D7D:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C85DEE;
    goto L_2C85D81;
L_2C85D81:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Du, &f);
    if (f.zf) goto L_2C85DEE;
    goto L_2C85D88;
L_2C85D88:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ecx), &f);
    if (!f.cf) goto L_2C85D95;
    goto L_2C85D8D;
L_2C85D8D:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(((uint8_t)ecx));
    goto L_2C85D9D;
L_2C85D95:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(((uint8_t)edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
L_2C85D9D:
    (void)sub8(((uint8_t)edx), M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f);
    if (!f.cf) goto L_2C85DD1;
    goto L_2C85DA5;
L_2C85DA5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)edx), &f));
    edi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(((uint8_t)eax));
L_2C85DB3:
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
    if (!f.zf) goto L_2C85DB3;
    goto L_2C85DCB;
L_2C85DCB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
L_2C85DD1:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)edx)), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_2C85E0B;
L_2C85DEE:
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
L_2C85E0B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_2C85D78;
    goto L_2C85E15;
L_2C85E15:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C86338;
    goto L_2C85E1D;
L_2C85E1D:
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    goto L_2C85B90;
L_2C85E2E:
    (void)sub32(ebx, (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_2C85E61;
    goto L_2C85E33;
L_2C85E33:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_2C85E48;
    goto L_2C85E3B;
L_2C85E3B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C85E48;
    goto L_2C85E3F;
L_2C85E3F:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2C85E61;
L_2C85E48:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C85E59u; SPILL(); f_2C85364(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_2C85E61:
    (void)sub32(ebx, (uint32_t)0x30u, &f);
    if (!f.zf) goto L_2C85FF4;
    goto L_2C85E6A;
L_2C85E6A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C85E7Bu; SPILL(); f_2C85364(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)ebx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_2C85EE7;
    goto L_2C85E88;
L_2C85E88:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x58u, &f);
    if (f.zf) goto L_2C85EE7;
    goto L_2C85E8D;
L_2C85E8D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_2C85EC6;
    goto L_2C85EA0;
L_2C85EA0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C85EB7;
    goto L_2C85EA9;
L_2C85EA9:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_2C85EB7;
    goto L_2C85EB1;
L_2C85EB1:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
L_2C85EB7:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)((uint32_t)0x6Fu);
    goto L_2C85FF4;
L_2C85EC6:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C85EDF;
    goto L_2C85ED1;
L_2C85ED1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85EDDu; SPILL(); f_2C8F6C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C85EDF:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2C85FEE;
L_2C85EE7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C85EF8u; SPILL(); f_2C85364(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    if (f.zf) goto L_2C85F1F;
    goto L_2C85F09;
L_2C85F09:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_2C85F1F;
    goto L_2C85F19;
L_2C85F19:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
L_2C85F1F:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)((uint32_t)0x78u);
    goto L_2C85FF4;
L_2C85F2E:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
L_2C85F31:
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    goto L_2C85BB4;
L_2C85F3C:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2C85BB4;
L_2C85F42:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C85F5B;
    goto L_2C85F4D;
L_2C85F4D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C85F59u; SPILL(); f_2C8F6C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C85F5B:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2C86338;
    goto L_2C85F63;
L_2C85F63:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C86263;
    goto L_2C85F70;
L_2C85F70:
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2C86263;
    goto L_2C85F7F;
L_2C85F7F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C85F98;
    goto L_2C85F88;
L_2C85F88:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_2C86263;
L_2C85F98:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_2C86263;
L_2C85FA6:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)((uint8_t)0x1u);
L_2C85FAD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    (void)sub32(ebx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_2C85FC1;
    goto L_2C85FB8;
L_2C85FB8:
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2C85FC6;
L_2C85FC1:
    (void)sub32(ebx, (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_2C85FF4;
    goto L_2C85FC6;
L_2C85FC6:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_2C85FDB;
    goto L_2C85FCE;
L_2C85FCE:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C85FDB;
    goto L_2C85FD2;
L_2C85FD2:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2C85FF4;
L_2C85FDB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C85FECu; SPILL(); f_2C85364(c); RELOAD();
    ebx = (uint32_t)(eax);
L_2C85FEE:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_2C85FF4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8613D;
    goto L_2C86001;
L_2C86001:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C86106;
    goto L_2C8600E;
L_2C8600E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_2C86074;
    goto L_2C86017;
L_2C86017:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_2C86074;
    goto L_2C86020;
L_2C86020:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C86029u; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C860ED;
    goto L_2C86032;
L_2C86032:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2C86059;
    goto L_2C8603B;
L_2C8603B:
    (void)sub32(ebx, (uint32_t)0x38u, &f);
    if ((f.sf == f.of)) goto L_2C860ED;
    goto L_2C86044;
L_2C86044:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x3u, &f));
    goto L_2C860A4;
L_2C86059:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8606Eu; SPILL(); f_2C7E7A0(c); RELOAD();
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    goto L_2C860A4;
L_2C86074:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8607Du; SPILL(); f_2C7F576(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C860ED;
    goto L_2C86082;
L_2C86082:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x2C8609Bu; SPILL(); f_2C85344(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_2C860A4:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFD0u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(adc32(edi, edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(edi);
    if (f.zf) goto L_2C860CF;
    goto L_2C860C7;
L_2C860C7:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (f.zf) goto L_2C86106;
    goto L_2C860CF;
L_2C860CF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C860E0u; SPILL(); f_2C85364(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    goto L_2C8600E;
L_2C860ED:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C86106;
    goto L_2C860F8;
L_2C860F8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C86104u; SPILL(); f_2C8F6C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C86106:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE59u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    if (f.zf) goto L_2C86205;
    goto L_2C86119;
L_2C86119:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(ecx);
    goto L_2C86205;
L_2C8613D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    if (!f.zf) goto L_2C861FA;
    goto L_2C86150;
L_2C86150:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_2C86188;
    goto L_2C86159;
L_2C86159:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_2C86188;
    goto L_2C86162;
L_2C86162:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8616Bu; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C861E1;
    goto L_2C86170;
L_2C86170:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2C86183;
    goto L_2C86179;
L_2C86179:
    (void)sub32(ebx, (uint32_t)0x38u, &f);
    if ((f.sf == f.of)) goto L_2C861E1;
    goto L_2C8617E;
L_2C8617E:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x3u, &f));
    goto L_2C861A8;
L_2C86183:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xAu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C861A8;
L_2C86188:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C86191u; SPILL(); f_2C7F576(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C861E1;
    goto L_2C86196;
L_2C86196:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x2C8619Fu; SPILL(); f_2C85344(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_2C861A8:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(edi + ebx + 0xFFFFFFD0u));
    if (f.zf) goto L_2C861C3;
    goto L_2C861BB;
L_2C861BB:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (f.zf) goto L_2C861FA;
    goto L_2C861C3;
L_2C861C3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C861D4u; SPILL(); f_2C85364(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    goto L_2C86150;
L_2C861E1:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C861FA;
    goto L_2C861EC;
L_2C861EC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C861F8u; SPILL(); f_2C8F6C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C861FA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE59u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C86205;
    goto L_2C86203;
L_2C86203:
    edi = (uint32_t)(neg32(edi, &f));
L_2C86205:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x46u, &f);
    if (!f.zf) goto L_2C86215;
    goto L_2C8620E;
L_2C8620E:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE54u)) & (uint32_t)0x0u), &f));
L_2C86215:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C86338;
    goto L_2C86222;
L_2C86222:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C86263;
    goto L_2C8622B;
L_2C8622B:
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
L_2C86237:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C86253;
    goto L_2C86240;
L_2C86240:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_2C86263;
L_2C86253:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C86260;
    goto L_2C8625C;
L_2C8625C:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_2C86263;
L_2C86260:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edi)));
L_2C86263:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    goto L_2C862DC;
L_2C86278:
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_2C86282;
    goto L_2C8627C;
L_2C8627C:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_2C86282;
    goto L_2C86281;
L_2C86281:
    edi = (uint32_t)(inc32(edi, &f));
L_2C86282:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C86293u; SPILL(); f_2C85364(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C86320;
    goto L_2C862A9;
L_2C862A9:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C862B2u; SPILL(); f_2C7F6E3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C862DC;
    goto L_2C862B7;
L_2C862B7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x2C862C8u; SPILL(); f_2C85364(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2C8630D;
    goto L_2C862D6;
L_2C862D6:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
L_2C862DC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C862F8;
    goto L_2C862E5;
L_2C862E5:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_2C86338;
    goto L_2C862EA;
L_2C862EA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x6Eu, &f);
    if (!f.zf) goto L_2C86338;
    goto L_2C862F6;
L_2C862F6:
    edi = (uint32_t)(eax);
L_2C862F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C854C0;
    goto L_2C86302;
L_2C86302:
    goto L_2C86338;
L_2C86304:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    goto L_2C86323;
L_2C8630D:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C86320;
    goto L_2C86312;
L_2C86312:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8631Eu; SPILL(); f_2C8F6C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C86320:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
L_2C86323:
    if (f.zf) goto L_2C86338;
    goto L_2C86325;
L_2C86325:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C86336u; SPILL(); f_2C8F6C1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C86338:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE30u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C8634D;
    goto L_2C86341;
L_2C86341:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8634Cu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8634D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C86380;
    goto L_2C86356;
L_2C86356:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8636B;
    goto L_2C86360;
L_2C86360:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_2C8636B;
    goto L_2C86368;
L_2C86368:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2C8636B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C86399;
    goto L_2C86374;
L_2C86374:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2C86399;
L_2C86380:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C86393;
    goto L_2C86389;
L_2C86389:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C86393:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
L_2C86399:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C8639A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C863A6u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C863A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C863A8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C863BD;
    goto L_2C863B6;
L_2C863B6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C863D2;
    goto L_2C863BD;
L_2C863BD:
    esp -= 4; M32(esp) = 0x2C863C2u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2C863C7:
    esp -= 4; M32(esp) = 0x2C863CCu; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
L_2C863CE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C863D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C863DE;
    goto L_2C863D9;
L_2C863D9:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2C863BD;
L_2C863DE:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_2C863E2:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(edx + eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_2C863F4;
    goto L_2C863F1;
L_2C863F1:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2C863E2;
    goto L_2C863F4;
L_2C863F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C863CE;
    goto L_2C863FA;
L_2C863FA:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2C86402u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2C863C7;
}

void f_2C8640B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8640B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C86422;
    goto L_2C86417;
L_2C86417:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C86420u; SPILL(); f_2C8643A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C86422:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98108u)); esp -= 4; M32(esp) = 0x2C86438u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8643A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8643A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_2C86458;
    goto L_2C86446;
L_2C86446:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C86449:
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2C86458;
    goto L_2C8644F;
L_2C8644F:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_2C86449;
    goto L_2C86458;
L_2C86458:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8645A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8645A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C86497;
    goto L_2C86478;
L_2C86478:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(edx);
L_2C8647D:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8648A;
    goto L_2C86482;
L_2C86482:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_2C8647D;
    goto L_2C86487;
L_2C86487:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_2C8648A:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_2C86494;
    goto L_2C86493;
L_2C86493:
    eax = (uint32_t)(inc32(eax, &f));
L_2C86494:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
L_2C86497:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ebx, &f);
    if (!f.zf) goto L_2C864AA;
    goto L_2C8649F;
L_2C8649F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(eax);
L_2C864AA:
    esi = (uint32_t)(TL32((uint32_t)(0x2C98048u)));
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
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C864CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_2C864DD;
    goto L_2C864D6;
L_2C864D6:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8662F;
L_2C864DD:
    if ((f.zf || f.sf != f.of)) goto L_2C86522;
    goto L_2C864DF;
L_2C864DF:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_2C86522;
    goto L_2C864EB;
L_2C864EB:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_2C86509;
    goto L_2C864F6;
L_2C864F6:
    esp -= 4; M32(esp) = 0x2C864FBu; SPILL(); f_2C7EBC0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8651D;
    goto L_2C86501;
L_2C86501:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_2C8651A;
L_2C86509:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8650Fu; SPILL(); f_2C10CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8651D;
    goto L_2C86514;
L_2C86514:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_2C8651A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_2C8651D:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_2C86525;
L_2C86522:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_2C86525:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f);
    if (f.zf) goto L_2C864D6;
    goto L_2C8652A;
L_2C8652A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C8653Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C86623;
    goto L_2C86543;
L_2C86543:
    esi = (uint32_t)(TL32((uint32_t)(0x2C98108u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C86557u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C86623;
    goto L_2C86562;
L_2C86562:
    ecx = (uint32_t)((uint32_t)0x400u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & ecx), &f);
    if (f.zf) goto L_2C86595;
    goto L_2C8656C;
L_2C8656C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C86623;
    goto L_2C86577;
L_2C86577:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C86623;
    goto L_2C86580;
L_2C86580:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C86590u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C86623;
L_2C86595:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C865DE;
    goto L_2C8659C;
L_2C8659C:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_2C865DE;
    goto L_2C865A8;
L_2C865A8:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_2C865C6;
    goto L_2C865B0;
L_2C865B0:
    esp -= 4; M32(esp) = 0x2C865B5u; SPILL(); f_2C7EBC0(c); RELOAD();
    edi = (uint32_t)(esp);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C86623;
    goto L_2C865BB;
L_2C865BB:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xCCCCu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2C865E0;
L_2C865C6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C865CCu; SPILL(); f_2C10CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C865DA;
    goto L_2C865D1;
L_2C865D1:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_2C865DA:
    edi = (uint32_t)(eax);
    goto L_2C865E0;
L_2C865DE:
    edi = (uint32_t)(logic32(0, &f));
L_2C865E0:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C86623;
    goto L_2C865E4;
L_2C865E4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C865F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8661C;
    goto L_2C865FA;
L_2C865FA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (!f.zf) goto L_2C86605;
    goto L_2C86601;
L_2C86601:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2C8660B;
L_2C86605:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
L_2C8660B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9804Cu)); esp -= 4; M32(esp) = 0x2C86619u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_2C8661C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C86622u; SPILL(); f_2C7C82B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C86623:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8662Bu; SPILL(); f_2C7C82B(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8662F:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C8663Fu; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C86641(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C86641:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C86654u; SPILL(); f_2C7C7A4(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2C86675u; SPILL(); f_2C8645A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C86685;
    goto L_2C8667E;
L_2C8667E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C86685:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C86687(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C86687:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x2C8669Bu; SPILL(); f_2C7C7A4(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((!f.cf && !f.zf)) goto L_2C866B7;
    goto L_2C866A8;
L_2C866A8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    goto L_2C8672C;
L_2C866B7:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C866D0u; SPILL(); f_2C7F6AB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C866E8;
    goto L_2C866D6;
L_2C866D6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C866F2;
L_2C866E8:
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_2C866F2:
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
    esp -= 4; M32(esp) = 0x2C86711u; SPILL(); f_2C8D3B4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C86728;
    goto L_2C86718;
L_2C86718:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2C86724;
    goto L_2C8671D;
L_2C8671D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C86724:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8673C;
L_2C86728:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C8672C:
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xCu))), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8673C;
    goto L_2C86735;
L_2C86735:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C8673C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8673F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8673F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C86754;
    goto L_2C86750;
L_2C86750:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C86754:
    eax = (uint32_t)((uint32_t)0x100u);
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (!f.cf) goto L_2C8676F;
    goto L_2C8675F;
L_2C8675F:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC4550u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    goto L_2C8678C;
L_2C8676F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9810Cu)); esp -= 4; M32(esp) = 0x2C86781u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C86788;
    goto L_2C86785;
L_2C86785:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & eax), &f));
L_2C86788:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C8678C:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C86794(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C86794:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C867A5;
    goto L_2C8679F;
L_2C8679F:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C867BF;
    goto L_2C867A5;
L_2C867A5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C867AEu; SPILL(); f_2C8F93D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2C867BF;
    goto L_2C867BA;
L_2C867BA:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C867BF:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C867C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C867C3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_2C867E4;
    goto L_2C867D7;
L_2C867D7:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C867E4;
    goto L_2C867DD;
L_2C867DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    goto L_2C86827;
L_2C867E4:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C86822;
    goto L_2C867ED;
L_2C867ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C867FEu; SPILL(); f_2C86794(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2C86817;
    goto L_2C86808;
L_2C86808:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_2C8681D;
    goto L_2C8680D;
L_2C8680D:
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C86816u; SPILL(); f_2C86794(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C86817:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C867ED;
    goto L_2C8681D;
L_2C8681D:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C86827;
    goto L_2C86822;
L_2C86822:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C86827:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8682A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8682A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x478u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C86891u; SPILL(); f_2C7C7A4(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C86896u; SPILL(); f_2C8105B(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBDCu)), ebx, &f);
    if (!f.zf) goto L_2C868CE;
    goto L_2C868A4;
L_2C868A4:
    esp -= 4; M32(esp) = 0x2C868A9u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C868B4u; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), ((uint8_t)ebx), &f);
L_2C868BA:
    if (f.zf) goto L_2C868C6;
    goto L_2C868BC;
L_2C868BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C868C6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C873C2;
L_2C868CE:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C868A4;
    goto L_2C868D2;
L_2C868D2:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2C873A9;
    goto L_2C868F8;
L_2C868F8:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2C873A9;
    goto L_2C86910;
L_2C86910:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_2C86928;
    goto L_2C86919;
L_2C86919:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2CB3FE8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_2C8692A;
L_2C86928:
    eax = (uint32_t)(logic32(0, &f));
L_2C8692A:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2CB4008u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2C87366;
    goto L_2C86946;
L_2C86946:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2C873D2u)); goto L_dispatch; }
L_2C8694D:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(eax);
    goto L_2C87366;
L_2C8697F:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_2C869D1;
    goto L_2C86987;
L_2C86987:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2C869C2;
    goto L_2C8698C;
L_2C8698C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_2C869B6;
    goto L_2C86991;
L_2C86991:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2C869AA;
    goto L_2C86995;
L_2C86995:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2C87366;
    goto L_2C8699E;
L_2C8699E:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f));
    goto L_2C87366;
L_2C869AA:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f));
    goto L_2C87366;
L_2C869B6:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f));
    goto L_2C87366;
L_2C869C2:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f));
    goto L_2C87366;
L_2C869D1:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f));
    goto L_2C87366;
L_2C869DC:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2C86A0E;
    goto L_2C869E2;
L_2C869E2:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2C87366;
    goto L_2C869FC;
L_2C869FC:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFBD0u)), &f));
    goto L_2C87366;
L_2C86A0E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    goto L_2C87366;
L_2C86A29:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f));
    goto L_2C87366;
L_2C86A35:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_2C86A61;
    goto L_2C86A3B;
L_2C86A3B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_2C87366;
    goto L_2C86A55;
L_2C86A55:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C87366;
L_2C86A61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
    goto L_2C87366;
L_2C86A7C:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2C86ADB;
    goto L_2C86A84;
L_2C86A84:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2C86ACF;
    goto L_2C86A89;
L_2C86A89:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2C86AA6;
    goto L_2C86A8E;
L_2C86A8E:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_2C87366;
    goto L_2C86A97;
L_2C86A97:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f));
    goto L_2C87366;
L_2C86AA6:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2C86AC3;
    goto L_2C86AAC;
L_2C86AAC:
    esi = (uint32_t)(add32(esi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_2C87366;
L_2C86AC3:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f));
    goto L_2C87366;
L_2C86ACF:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
    goto L_2C87366;
L_2C86ADB:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2C86B02;
    goto L_2C86AE3;
L_2C86AE3:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2C86B02;
    goto L_2C86AEA;
L_2C86AEA:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_2C87366;
L_2C86B02:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2C86B26;
    goto L_2C86B07;
L_2C86B07:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2C86B26;
    goto L_2C86B0E;
L_2C86B0E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_2C87366;
L_2C86B26:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2C87366;
    goto L_2C86B2F;
L_2C86B2F:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2C87366;
    goto L_2C86B38;
L_2C86B38:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2C87366;
    goto L_2C86B41;
L_2C86B41:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_2C87366;
    goto L_2C86B4A;
L_2C86B4A:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2C87366;
    goto L_2C86B53;
L_2C86B53:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2C87366;
    goto L_2C86B5C;
L_2C86B5C:
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f));
L_2C86B63:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x2C86B7Fu; SPILL(); f_2C86794(c); RELOAD();
    goto L_2C87365;
L_2C86B84:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C86DBF;
    goto L_2C86B90;
L_2C86B90:
    if (f.zf) goto L_2C86E56;
    goto L_2C86B96;
L_2C86B96:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C86CBA;
    goto L_2C86B9F;
L_2C86B9F:
    if (f.zf) goto L_2C86C1F;
    goto L_2C86BA1;
L_2C86BA1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_2C86BB6;
    goto L_2C86BA6;
L_2C86BA6:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2C86C03;
    goto L_2C86BAA;
L_2C86BAA:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2C86BB6;
    goto L_2C86BAE;
L_2C86BAE:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2C87195;
    goto L_2C86BB6;
L_2C86BB6:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(ecx);
L_2C86BC9:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_2C86E86;
    goto L_2C86BF4;
L_2C86BF4:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x6u);
    goto L_2C86EEF;
L_2C86C03:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2C86CDB;
    goto L_2C86C13;
L_2C86C13:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
    goto L_2C86CDB;
L_2C86C1F:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_2C86C32;
    goto L_2C86C2B;
L_2C86C2B:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
L_2C86C32:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C86C42;
    goto L_2C86C3D;
L_2C86C3D:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_2C86C42:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(edi);
    if (f.zf) goto L_2C87158;
    goto L_2C86C61;
L_2C86C61:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C86C70;
    goto L_2C86C65;
L_2C86C65:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3C54u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
L_2C86C70:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C87195;
    goto L_2C86C85;
L_2C86C85:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C87195;
    goto L_2C86C8F;
L_2C86C8F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C86C9Fu; SPILL(); f_2C7F6AB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C86CA6;
    goto L_2C86CA5;
L_2C86CA5:
    esi = (uint32_t)(inc32(esi, &f));
L_2C86CA6:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C86C85;
    goto L_2C86CB5;
L_2C86CB5:
    goto L_2C87195;
L_2C86CBA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_2C86FB8;
    goto L_2C86CC3;
L_2C86CC3:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2C86D5F;
    goto L_2C86CCB;
L_2C86CCB:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_2C86BC9;
    goto L_2C86CD3;
L_2C86CD3:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_2C87195;
    goto L_2C86CDB;
L_2C86CDB:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBA4u)) = (uint32_t)(eax);
    if (f.zf) goto L_2C86D41;
    goto L_2C86CFF;
L_2C86CFF:
    M8((uint32_t)(ebp + 0xFFFFFBC8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    M8((uint32_t)(ebp + 0xFFFFFBC9u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C86D32u; SPILL(); f_2C8F80D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2C86D48;
    goto L_2C86D39;
L_2C86D39:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(esi);
    goto L_2C86D48;
L_2C86D41:
    M16((uint32_t)(ebp + 0xFFFFFBFCu)) = (uint16_t)(((uint16_t)eax));
L_2C86D48:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(esi);
    goto L_2C87195;
L_2C86D5F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C86DA8;
    goto L_2C86D6E;
L_2C86D6E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C86DA8;
    goto L_2C86D75;
L_2C86D75:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_2C86D9C;
    goto L_2C86D8A;
L_2C86D8A:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2C8718D;
L_2C86D9C:
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f));
    goto L_2C8718F;
L_2C86DA8:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3C54u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2C86DB4:
    esp -= 4; M32(esp) = 0x2C86DB9u; SPILL(); f_2C843D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8718F;
L_2C86DBF:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C86FC0;
    goto L_2C86DC8;
L_2C86DC8:
    if (f.zf) goto L_2C86FAE;
    goto L_2C86DCE;
L_2C86DCE:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_2C87195;
    goto L_2C86DD7;
L_2C86DD7:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C86BC9;
    goto L_2C86DE0;
L_2C86DE0:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2C86E56;
    goto L_2C86DE5;
L_2C86DE5:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2C86E12;
    goto L_2C86DEA;
L_2C86DEA:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2C87195;
    goto L_2C86DF3;
L_2C86DF3:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_2C86E67;
    goto L_2C86E06;
L_2C86E06:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f));
    goto L_2C86E67;
L_2C86E12:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C86E22u; SPILL(); f_2C8F153(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8738D;
    goto L_2C86E2A;
L_2C86E2A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2C86E3F;
    goto L_2C86E33;
L_2C86E33:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2C86E47;
L_2C86E3F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C86E47:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2C8734A;
L_2C86E56:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f));
L_2C86E5D:
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0xAu);
L_2C86E67:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2C87020;
    goto L_2C86E79;
L_2C86E79:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_2C87059;
L_2C86E86:
    if (!f.zf) goto L_2C86E9E;
    goto L_2C86E88;
L_2C86E88:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2C86EEF;
    goto L_2C86E92;
L_2C86E92:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2C86EEF;
L_2C86E9E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C86EAC;
    goto L_2C86EA6;
L_2C86EA6:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
L_2C86EAC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C86EEF;
    goto L_2C86EB8;
L_2C86EB8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C86ECAu; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C86EE5;
    goto L_2C86ED5;
L_2C86ED5:
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    goto L_2C86EEF;
L_2C86EE5:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0xA3u);
L_2C86EEF:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x2C98060u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CC3C38u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C86F40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C86F42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_2C86F70;
    goto L_2C86F53;
L_2C86F53:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C86F70;
    goto L_2C86F5C;
L_2C86F5C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CC3C44u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C86F6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C86F6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C86F70:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_2C86F92;
    goto L_2C86F7A;
L_2C86F7A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C86F92;
    goto L_2C86F7E;
L_2C86F7E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CC3C40u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C86F8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C86F90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C86F92:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_2C86FA8;
    goto L_2C86F97;
L_2C86F97:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ebx);
L_2C86FA8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_2C86DB4;
L_2C86FAE:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x8u);
L_2C86FB8:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(edx);
    goto L_2C86FE4;
L_2C86FC0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_2C86C32;
    goto L_2C86FC9;
L_2C86FC9:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2C86E5D;
    goto L_2C86FD1;
L_2C86FD1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2C87195;
    goto L_2C86FDA;
L_2C86FDA:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)((uint32_t)0x27u);
L_2C86FE4:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_2C86E67;
    goto L_2C86FFB;
L_2C86FFB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    M16((uint32_t)(ebp + 0xFFFFFBCEu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ebx);
    goto L_2C86E67;
L_2C87020:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_2C86E79;
    goto L_2C8702C;
L_2C8702C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2C8704C;
    goto L_2C87034;
L_2C87034:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C87045;
    goto L_2C8703F;
L_2C8703F:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_2C87049;
L_2C87045:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_2C87049:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2C8705F;
L_2C8704C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C87057;
    goto L_2C87054;
L_2C87054:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_2C87059;
L_2C87057:
    edx = (uint32_t)(logic32(0, &f));
L_2C87059:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
L_2C8705F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C8707F;
    goto L_2C87064;
L_2C87064:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8707F;
    goto L_2C87068;
L_2C87068:
    if ((f.sf != f.of)) goto L_2C8706E;
    goto L_2C8706A;
L_2C8706A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_2C8707F;
    goto L_2C8706E;
L_2C8706E:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f));
L_2C8707F:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_2C87091;
    goto L_2C8708F;
L_2C8708F:
    edi = (uint32_t)(logic32(0, &f));
L_2C87091:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_2C870A6;
    goto L_2C8709A;
L_2C8709A:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2C870C0;
L_2C870A6:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C870C0;
    goto L_2C870BA;
L_2C870BA:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
L_2C870C0:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_2C870CC;
    goto L_2C870C6;
L_2C870C6:
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f));
L_2C870CC:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_2C870D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C870E8;
    goto L_2C870E2;
L_2C870E2:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2C87115;
    goto L_2C870E8;
L_2C870E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C870F8u; SPILL(); f_2C8F2E0(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C87110;
    goto L_2C8710A;
L_2C8710A:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_2C87110:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_2C870D2;
L_2C87115:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(esi);
    if (f.zf) goto L_2C87195;
    goto L_2C87136;
L_2C87136:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C87141;
    goto L_2C8713A;
L_2C8713A:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_2C87195;
    goto L_2C87141;
L_2C87141:
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_2C87195;
L_2C87158:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C87167;
    goto L_2C8715C;
L_2C8715C:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3C58u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
L_2C87167:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2C87183;
L_2C87179:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2C87187;
    goto L_2C87180;
L_2C87180:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_2C87183:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2C87179;
    goto L_2C87187;
L_2C87187:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_2C8718D:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_2C8718F:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
L_2C87195:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8734A;
    goto L_2C871A2;
L_2C871A2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2C871D7;
    goto L_2C871AC;
L_2C871AC:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_2C871B7;
    goto L_2C871B3;
L_2C871B3:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_2C871C5;
L_2C871B7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C871BF;
    goto L_2C871BB;
L_2C871BB:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_2C871C5;
L_2C871BF:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C871D7;
    goto L_2C871C3;
L_2C871C3:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_2C871C5:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)((uint32_t)0x1u);
L_2C871D7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_2C87217;
    goto L_2C871F3;
L_2C871F3:
    goto L_2C87213;
L_2C871F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2C87209u; SPILL(); f_2C86794(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2C87217;
    goto L_2C87213;
L_2C87213:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C871F5;
    goto L_2C87217;
L_2C87217:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2C8723Bu; SPILL(); f_2C867C3(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2C87275;
    goto L_2C87246;
L_2C87246:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2C87275;
    goto L_2C8724F;
L_2C8724F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2C87271;
L_2C87257:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2C87267u; SPILL(); f_2C86794(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2C87275;
    goto L_2C87271;
L_2C87271:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C87257;
    goto L_2C87275;
L_2C87275:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C872E9;
    goto L_2C8727E;
L_2C8727E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C872E9;
    goto L_2C87288;
L_2C87288:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_2C8728E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x2C872AFu; SPILL(); f_2C8F80D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C872E0;
    goto L_2C872BC;
L_2C872BC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2C872D3u; SPILL(); f_2C86794(c); RELOAD();
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8728E;
    goto L_2C872DE;
L_2C872DE:
    goto L_2C8730E;
L_2C872E0:
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C8730E;
L_2C872E9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x2C8730Cu; SPILL(); f_2C867C3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8730E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2C8734A;
    goto L_2C87317;
L_2C87317:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C8734A;
    goto L_2C87320;
L_2C87320:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_2C87346;
L_2C87328:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x2C8733Cu; SPILL(); f_2C86794(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2C8734A;
    goto L_2C87346;
L_2C87346:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C87328;
    goto L_2C8734A;
L_2C8734A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C87366;
    goto L_2C87353;
L_2C87353:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8735Eu; SPILL(); f_2C10CE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f));
L_2C87365:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C87366:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2C873A9;
    goto L_2C8737A;
L_2C8737A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_2C868F8;
L_2C8738D:
    esp -= 4; M32(esp) = 0x2C87392u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C8739Du; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_2C868BA;
L_2C873A9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C873BC;
    goto L_2C873B2;
L_2C873B2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C873BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_2C873C2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C873CFu; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C8682Au: goto L_2C8682A; case 0x2C868A4u: goto L_2C868A4; case 0x2C868BAu: goto L_2C868BA; case 0x2C868BCu: goto L_2C868BC; case 0x2C868C6u: goto L_2C868C6; case 0x2C868CEu: goto L_2C868CE; case 0x2C868D2u: goto L_2C868D2; case 0x2C868F8u: goto L_2C868F8; case 0x2C86910u: goto L_2C86910; case 0x2C86919u: goto L_2C86919; case 0x2C86928u: goto L_2C86928; case 0x2C8692Au: goto L_2C8692A; case 0x2C86946u: goto L_2C86946; case 0x2C8694Du: goto L_2C8694D; case 0x2C8697Fu: goto L_2C8697F; case 0x2C86987u: goto L_2C86987; case 0x2C8698Cu: goto L_2C8698C; case 0x2C86991u: goto L_2C86991; case 0x2C86995u: goto L_2C86995; case 0x2C8699Eu: goto L_2C8699E; case 0x2C869AAu: goto L_2C869AA; case 0x2C869B6u: goto L_2C869B6; case 0x2C869C2u: goto L_2C869C2; case 0x2C869D1u: goto L_2C869D1; case 0x2C869DCu: goto L_2C869DC; case 0x2C869E2u: goto L_2C869E2; case 0x2C869FCu: goto L_2C869FC; case 0x2C86A0Eu: goto L_2C86A0E; case 0x2C86A29u: goto L_2C86A29; case 0x2C86A35u: goto L_2C86A35; case 0x2C86A3Bu: goto L_2C86A3B; case 0x2C86A55u: goto L_2C86A55; case 0x2C86A61u: goto L_2C86A61; case 0x2C86A7Cu: goto L_2C86A7C; case 0x2C86A84u: goto L_2C86A84; case 0x2C86A89u: goto L_2C86A89; case 0x2C86A8Eu: goto L_2C86A8E; case 0x2C86A97u: goto L_2C86A97; case 0x2C86AA6u: goto L_2C86AA6; case 0x2C86AACu: goto L_2C86AAC; case 0x2C86AC3u: goto L_2C86AC3; case 0x2C86ACFu: goto L_2C86ACF; case 0x2C86ADBu: goto L_2C86ADB; case 0x2C86AE3u: goto L_2C86AE3; case 0x2C86AEAu: goto L_2C86AEA; case 0x2C86B02u: goto L_2C86B02; case 0x2C86B07u: goto L_2C86B07; case 0x2C86B0Eu: goto L_2C86B0E; case 0x2C86B26u: goto L_2C86B26; case 0x2C86B2Fu: goto L_2C86B2F; case 0x2C86B38u: goto L_2C86B38; case 0x2C86B41u: goto L_2C86B41; case 0x2C86B4Au: goto L_2C86B4A; case 0x2C86B53u: goto L_2C86B53; case 0x2C86B5Cu: goto L_2C86B5C; case 0x2C86B63u: goto L_2C86B63; case 0x2C86B84u: goto L_2C86B84; case 0x2C86B90u: goto L_2C86B90; case 0x2C86B96u: goto L_2C86B96; case 0x2C86B9Fu: goto L_2C86B9F; case 0x2C86BA1u: goto L_2C86BA1; case 0x2C86BA6u: goto L_2C86BA6; case 0x2C86BAAu: goto L_2C86BAA; case 0x2C86BAEu: goto L_2C86BAE; case 0x2C86BB6u: goto L_2C86BB6; case 0x2C86BC9u: goto L_2C86BC9; case 0x2C86BF4u: goto L_2C86BF4; case 0x2C86C03u: goto L_2C86C03; case 0x2C86C13u: goto L_2C86C13; case 0x2C86C1Fu: goto L_2C86C1F; case 0x2C86C2Bu: goto L_2C86C2B; case 0x2C86C32u: goto L_2C86C32; case 0x2C86C3Du: goto L_2C86C3D; case 0x2C86C42u: goto L_2C86C42; case 0x2C86C61u: goto L_2C86C61; case 0x2C86C65u: goto L_2C86C65; case 0x2C86C70u: goto L_2C86C70; case 0x2C86C85u: goto L_2C86C85; case 0x2C86C8Fu: goto L_2C86C8F; case 0x2C86CA5u: goto L_2C86CA5; case 0x2C86CA6u: goto L_2C86CA6; case 0x2C86CB5u: goto L_2C86CB5; case 0x2C86CBAu: goto L_2C86CBA; case 0x2C86CC3u: goto L_2C86CC3; case 0x2C86CCBu: goto L_2C86CCB; case 0x2C86CD3u: goto L_2C86CD3; case 0x2C86CDBu: goto L_2C86CDB; case 0x2C86CFFu: goto L_2C86CFF; case 0x2C86D39u: goto L_2C86D39; case 0x2C86D41u: goto L_2C86D41; case 0x2C86D48u: goto L_2C86D48; case 0x2C86D5Fu: goto L_2C86D5F; case 0x2C86D6Eu: goto L_2C86D6E; case 0x2C86D75u: goto L_2C86D75; case 0x2C86D8Au: goto L_2C86D8A; case 0x2C86D9Cu: goto L_2C86D9C; case 0x2C86DA8u: goto L_2C86DA8; case 0x2C86DB4u: goto L_2C86DB4; case 0x2C86DBFu: goto L_2C86DBF; case 0x2C86DC8u: goto L_2C86DC8; case 0x2C86DCEu: goto L_2C86DCE; case 0x2C86DD7u: goto L_2C86DD7; case 0x2C86DE0u: goto L_2C86DE0; case 0x2C86DE5u: goto L_2C86DE5; case 0x2C86DEAu: goto L_2C86DEA; case 0x2C86DF3u: goto L_2C86DF3; case 0x2C86E06u: goto L_2C86E06; case 0x2C86E12u: goto L_2C86E12; case 0x2C86E2Au: goto L_2C86E2A; case 0x2C86E33u: goto L_2C86E33; case 0x2C86E3Fu: goto L_2C86E3F; case 0x2C86E47u: goto L_2C86E47; case 0x2C86E56u: goto L_2C86E56; case 0x2C86E5Du: goto L_2C86E5D; case 0x2C86E67u: goto L_2C86E67; case 0x2C86E79u: goto L_2C86E79; case 0x2C86E86u: goto L_2C86E86; case 0x2C86E88u: goto L_2C86E88; case 0x2C86E92u: goto L_2C86E92; case 0x2C86E9Eu: goto L_2C86E9E; case 0x2C86EA6u: goto L_2C86EA6; case 0x2C86EACu: goto L_2C86EAC; case 0x2C86EB8u: goto L_2C86EB8; case 0x2C86ED5u: goto L_2C86ED5; case 0x2C86EE5u: goto L_2C86EE5; case 0x2C86EEFu: goto L_2C86EEF; case 0x2C86F53u: goto L_2C86F53; case 0x2C86F5Cu: goto L_2C86F5C; case 0x2C86F70u: goto L_2C86F70; case 0x2C86F7Au: goto L_2C86F7A; case 0x2C86F7Eu: goto L_2C86F7E; case 0x2C86F92u: goto L_2C86F92; case 0x2C86F97u: goto L_2C86F97; case 0x2C86FA8u: goto L_2C86FA8; case 0x2C86FAEu: goto L_2C86FAE; case 0x2C86FB8u: goto L_2C86FB8; case 0x2C86FC0u: goto L_2C86FC0; case 0x2C86FC9u: goto L_2C86FC9; case 0x2C86FD1u: goto L_2C86FD1; case 0x2C86FDAu: goto L_2C86FDA; case 0x2C86FE4u: goto L_2C86FE4; case 0x2C86FFBu: goto L_2C86FFB; case 0x2C87020u: goto L_2C87020; case 0x2C8702Cu: goto L_2C8702C; case 0x2C87034u: goto L_2C87034; case 0x2C8703Fu: goto L_2C8703F; case 0x2C87045u: goto L_2C87045; case 0x2C87049u: goto L_2C87049; case 0x2C8704Cu: goto L_2C8704C; case 0x2C87054u: goto L_2C87054; case 0x2C87057u: goto L_2C87057; case 0x2C87059u: goto L_2C87059; case 0x2C8705Fu: goto L_2C8705F; case 0x2C87064u: goto L_2C87064; case 0x2C87068u: goto L_2C87068; case 0x2C8706Au: goto L_2C8706A; case 0x2C8706Eu: goto L_2C8706E; case 0x2C8707Fu: goto L_2C8707F; case 0x2C8708Fu: goto L_2C8708F; case 0x2C87091u: goto L_2C87091; case 0x2C8709Au: goto L_2C8709A; case 0x2C870A6u: goto L_2C870A6; case 0x2C870BAu: goto L_2C870BA; case 0x2C870C0u: goto L_2C870C0; case 0x2C870C6u: goto L_2C870C6; case 0x2C870CCu: goto L_2C870CC; case 0x2C870D2u: goto L_2C870D2; case 0x2C870E2u: goto L_2C870E2; case 0x2C870E8u: goto L_2C870E8; case 0x2C8710Au: goto L_2C8710A; case 0x2C87110u: goto L_2C87110; case 0x2C87115u: goto L_2C87115; case 0x2C87136u: goto L_2C87136; case 0x2C8713Au: goto L_2C8713A; case 0x2C87141u: goto L_2C87141; case 0x2C87158u: goto L_2C87158; case 0x2C8715Cu: goto L_2C8715C; case 0x2C87167u: goto L_2C87167; case 0x2C87179u: goto L_2C87179; case 0x2C87180u: goto L_2C87180; case 0x2C87183u: goto L_2C87183; case 0x2C87187u: goto L_2C87187; case 0x2C8718Du: goto L_2C8718D; case 0x2C8718Fu: goto L_2C8718F; case 0x2C87195u: goto L_2C87195; case 0x2C871A2u: goto L_2C871A2; case 0x2C871ACu: goto L_2C871AC; case 0x2C871B3u: goto L_2C871B3; case 0x2C871B7u: goto L_2C871B7; case 0x2C871BBu: goto L_2C871BB; case 0x2C871BFu: goto L_2C871BF; case 0x2C871C3u: goto L_2C871C3; case 0x2C871C5u: goto L_2C871C5; case 0x2C871D7u: goto L_2C871D7; case 0x2C871F3u: goto L_2C871F3; case 0x2C871F5u: goto L_2C871F5; case 0x2C87213u: goto L_2C87213; case 0x2C87217u: goto L_2C87217; case 0x2C87246u: goto L_2C87246; case 0x2C8724Fu: goto L_2C8724F; case 0x2C87257u: goto L_2C87257; case 0x2C87271u: goto L_2C87271; case 0x2C87275u: goto L_2C87275; case 0x2C8727Eu: goto L_2C8727E; case 0x2C87288u: goto L_2C87288; case 0x2C8728Eu: goto L_2C8728E; case 0x2C872BCu: goto L_2C872BC; case 0x2C872DEu: goto L_2C872DE; case 0x2C872E0u: goto L_2C872E0; case 0x2C872E9u: goto L_2C872E9; case 0x2C8730Eu: goto L_2C8730E; case 0x2C87317u: goto L_2C87317; case 0x2C87320u: goto L_2C87320; case 0x2C87328u: goto L_2C87328; case 0x2C87346u: goto L_2C87346; case 0x2C8734Au: goto L_2C8734A; case 0x2C87353u: goto L_2C87353; case 0x2C87365u: goto L_2C87365; case 0x2C87366u: goto L_2C87366; case 0x2C8737Au: goto L_2C8737A; case 0x2C8738Du: goto L_2C8738D; case 0x2C873A9u: goto L_2C873A9; case 0x2C873B2u: goto L_2C873B2; case 0x2C873BCu: goto L_2C873BC; case 0x2C873C2u: goto L_2C873C2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C873F2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C873F2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x2CCE298u);
L_2C873FD:
    (void)sub32(TL32((uint32_t)(esi*8 + 0x2CC4424u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C87424;
    goto L_2C87407;
L_2C87407:
    eax = (uint32_t)((uint32_t)(esi*8 + 0x2CC4420u));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    { uint32_t t_ = TL32((uint32_t)(0x2C980E4u)); esp -= 4; M32(esp) = 0x2C87420u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C87430;
    goto L_2C87424;
L_2C87424:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x24u, &f);
    if ((f.sf != f.of)) goto L_2C873FD;
    goto L_2C8742A;
L_2C8742A:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2C8742D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C87430:
    TS32((uint32_t)(esi*8 + 0x2CC4420u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi*8 + 0x2CC4420u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8742D;
}

void f_2C87493(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C87493:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax*8 + 0x2CC4420u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98110u)); esp -= 4; M32(esp) = 0x2C874A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C874AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C874AA:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFD08u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C874B6u; SPILL(); f_2C83230(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2CC15D4u)), ebx, &f);
    if (!f.zf) goto L_2C874DE;
    goto L_2C874C6;
L_2C874C6:
    esp -= 4; M32(esp) = 0x2C874CBu; SPILL(); f_2C81EE1(c); RELOAD();
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C874D2u; SPILL(); f_2C81D32(c); RELOAD();
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C874DCu; SPILL(); f_2C8479B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C874DE:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(esi*8 + 0x2CC4420u));
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (f.zf) goto L_2C874F0;
    goto L_2C874EC;
L_2C874EC:
    eax = (uint32_t)(edi);
    goto L_2C8755D;
L_2C874F0:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C874F7u; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_2C8750D;
    goto L_2C874FE;
L_2C874FE:
    esp -= 4; M32(esp) = 0x2C87503u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8755D;
L_2C8750D:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87514u; SPILL(); f_2C8756C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (!f.zf) goto L_2C87547;
    goto L_2C8751C;
L_2C8751C:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980E4u)); esp -= 4; M32(esp) = 0x2C87528u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C87543;
    goto L_2C8752C;
L_2C8752C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87532u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C87538u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    goto L_2C8754E;
L_2C87543:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_2C8754E;
L_2C87547:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8754Du; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8754E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C8755Au; SPILL(); f_2C87563(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2C8755D:
    esp -= 4; M32(esp) = 0x2C87562u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C87563(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C87563:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8756Au; SPILL(); f_2C87493(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8756C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8756C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax*8 + 0x2CC4420u));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C87594;
    goto L_2C87581;
L_2C87581:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87587u; SPILL(); f_2C874AA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C87594;
    goto L_2C8758C;
L_2C8758C:
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87593u; SPILL(); f_2C84A18(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C87594:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98044u)); esp -= 4; M32(esp) = 0x2C8759Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8759F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8759F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2C875B3u; SPILL(); f_2C7C7A4(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_2C875CF;
    goto L_2C875BC;
L_2C875BC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C875C8;
    goto L_2C875C1;
L_2C875C1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C875C8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8767A;
L_2C875CF:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2C875FA;
    goto L_2C875D4;
L_2C875D4:
    esp -= 4; M32(esp) = 0x2C875D9u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C875E4u; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C875F0;
    goto L_2C875E9;
L_2C875E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C875F0:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2C8767A;
L_2C875FA:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_2C875D4;
    goto L_2C875FF;
L_2C875FF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(ecx, esi, &f);
    if ((f.cf || f.zf)) goto L_2C8761B;
    goto L_2C87609;
L_2C87609:
    esp -= 4; M32(esp) = 0x2C8760Eu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C87619u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C8765A;
L_2C8761B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2C87637;
    goto L_2C87623;
L_2C87623:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87632u; SPILL(); f_2C8FDD7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_2C8766D;
L_2C87637:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1001u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87653u; SPILL(); f_2C8FD95(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C8766A;
    goto L_2C8765A;
L_2C8765A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C87666;
    goto L_2C8765F;
L_2C8765F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C87666:
    eax = (uint32_t)(esi);
    goto L_2C87679;
L_2C8766A:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
L_2C8766D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C87679;
    goto L_2C87672;
L_2C87672:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C87679:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C8767A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8767D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8767D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87692u; SPILL(); f_2C8759F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C87697(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C87697:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x2CCE170u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C87717;
    goto L_2C876B2;
L_2C876B2:
    ebx = (uint32_t)(TL32((uint32_t)(0x2C9804Cu)));
L_2C876B8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2C876C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C8771E;
    goto L_2C876CA;
L_2C876CA:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C876D2u; SPILL(); f_2C10D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C8771E;
    goto L_2C876DB;
L_2C876DB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2C876E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C87723;
    goto L_2C876ED;
L_2C876ED:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C876F7u; SPILL(); f_2C8FF73(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2C8770E;
    goto L_2C876FD;
L_2C876FD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (f.zf) goto L_2C8770E;
    goto L_2C87702;
L_2C87702:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8770Au; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_2C8770E:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_2C876B8;
    goto L_2C87717;
L_2C87717:
    eax = (uint32_t)(logic32(0, &f));
L_2C87719:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C8771E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C87719;
L_2C87723:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8772Bu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8771E;
}

void f_2C8772E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8772E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_2C87749;
    goto L_2C8773A;
L_2C8773A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C8773D:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C87749;
    goto L_2C87742;
L_2C87742:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_2C8773D;
    goto L_2C87749;
L_2C87749:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8774B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8774B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8775F;
    goto L_2C8775D;
L_2C8775D:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_2C8775F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C8777A;
    goto L_2C87763;
L_2C87763:
    esp -= 4; M32(esp) = 0x2C87768u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C87773u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8790A;
L_2C8777A:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8778C;
    goto L_2C87780;
L_2C87780:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_2C87763;
    goto L_2C87786;
L_2C87786:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x24u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C87763;
    goto L_2C8778C;
L_2C8778C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C87795:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x2C877A2u; SPILL(); f_2C8673F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C87795;
    goto L_2C877A8;
L_2C877A8:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Du, &f);
    if (!f.zf) goto L_2C877B4;
    goto L_2C877AE;
L_2C877AE:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x2u), &f));
    goto L_2C877BA;
L_2C877B4:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Bu, &f);
    if (!f.zf) goto L_2C877C0;
    goto L_2C877BA;
L_2C877BA:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_2C877C0:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C877F3;
    goto L_2C877C6;
L_2C877C6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C877CCu; SPILL(); f_2C901B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C877DA;
    goto L_2C877D1;
L_2C877D1:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xAu);
    goto L_2C87818;
L_2C877DA:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2C877EC;
    goto L_2C877E2;
L_2C877E2:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_2C877EC;
    goto L_2C877E7;
L_2C877E7:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    goto L_2C87818;
L_2C877EC:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x10u);
L_2C877F3:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x10u, &f);
    if (!f.zf) goto L_2C87818;
    goto L_2C877F9;
L_2C877F9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C877FFu; SPILL(); f_2C901B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C87818;
    goto L_2C87804;
L_2C87804:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2C87811;
    goto L_2C8780C;
L_2C8780C:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (!f.zf) goto L_2C87818;
    goto L_2C87811;
L_2C87811:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_2C87818:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
L_2C87825:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8782Bu; SPILL(); f_2C901B5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C8785A;
    goto L_2C87831;
L_2C87831:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2C8783F;
    goto L_2C87839;
L_2C87839:
    (void)sub16(((uint16_t)esi), (uint16_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_2C87848;
    goto L_2C8783F;
L_2C8783F:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2C87879;
    goto L_2C87848;
L_2C87848:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    eax = (uint32_t)(((uint16_t)esi));
    if ((!f.cf && !f.zf)) goto L_2C87857;
    goto L_2C87854;
L_2C87854:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_2C87857:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
L_2C8785A:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2C87879;
    goto L_2C8785F;
L_2C8785F:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x8u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.cf) goto L_2C87892;
    goto L_2C87868;
L_2C87868:
    if (!f.zf) goto L_2C8786F;
    goto L_2C8786A;
L_2C8786A:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.cf || f.zf)) goto L_2C87892;
    goto L_2C8786F;
L_2C8786F:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x4u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C8789E;
    goto L_2C87879;
L_2C87879:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_2C878A9;
    goto L_2C87883;
L_2C87883:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8788C;
    goto L_2C87889;
L_2C87889:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C8788C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    goto L_2C878F3;
L_2C87892:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x10u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_2C8789E:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_2C87825;
L_2C878A9:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2C878CD;
    goto L_2C878B2;
L_2C878B2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C878F3;
    goto L_2C878B6;
L_2C878B6:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    if (f.zf) goto L_2C878C4;
    goto L_2C878BB;
L_2C878BB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x80000000u, &f);
    if ((!f.cf && !f.zf)) goto L_2C878CD;
    goto L_2C878C4;
L_2C878C4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C878F3;
    goto L_2C878C8;
L_2C878C8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.cf || f.zf)) goto L_2C878F3;
    goto L_2C878CD;
L_2C878CD:
    esp -= 4; M32(esp) = 0x2C878D2u; SPILL(); f_2C8105B(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    if (f.zf) goto L_2C878E4;
    goto L_2C878DE;
L_2C878DE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C878F3;
L_2C878E4:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2C878F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C878FE;
    goto L_2C878FC;
L_2C878FC:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_2C878FE:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C87907;
    goto L_2C87904;
L_2C87904:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_2C87907:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C8790A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8790D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8790D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87922u; SPILL(); f_2C8774B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C87927(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C87927:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C8792F:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_2C8792F;
    goto L_2C8793A;
L_2C8793A:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C87942(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C87942:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_2C87997;
    goto L_2C8794E;
L_2C8794E:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_2C87986;
    goto L_2C87958;
L_2C87958:
    esp -= 4; M32(esp) = 0x2C8795Du; SPILL(); f_2C10D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C87969;
    goto L_2C87965;
L_2C87965:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C87969:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87981u; SPILL(); f_2C7D930(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2C87995;
L_2C87986:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8798Cu; SPILL(); f_2C10D70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C87965;
    goto L_2C87993;
L_2C87993:
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C87995:
    TS32((uint32_t)(esi), (uint32_t)(shl32(TL32((uint32_t)(esi)), (uint8_t)0x1u, &f)));
L_2C87997:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8799C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8799C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFF00u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C879C5;
    goto L_2C879AB;
L_2C879AB:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C879BCu; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C879C5;
    goto L_2C879C1;
L_2C879C1:
    eax = (uint32_t)(esi);
    goto L_2C879CF;
L_2C879C5:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFDFu), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
L_2C879CF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C879D2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C879D2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_2C879E8;
    goto L_2C879E2;
L_2C879E2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_2C90500;
L_2C879E8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C90500:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(edi);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C90691;
    goto L_2C9052B;
L_2C9052B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C90542;
    goto L_2C90532;
L_2C90532:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_2C90691;
    goto L_2C9053A;
L_2C9053A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2C90691;
    goto L_2C90542;
L_2C90542:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C9054F;
    goto L_2C90548;
L_2C90548:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9054Eu; SPILL(); f_2C8EED8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C9054F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C90664;
    goto L_2C90559;
L_2C90559:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9055Fu; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)0x2CC43E0u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C9059D;
    goto L_2C9056A;
L_2C9056A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90570u; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C9059D;
    goto L_2C90576;
L_2C90576:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C9057Cu; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esp -= 4; M32(esp) = 0x2C9058Cu; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2C9059F;
L_2C9059D:
    eax = (uint32_t)(ebx);
L_2C9059F:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2C90661;
    goto L_2C905A9;
L_2C905A9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C905AFu; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C905E8;
    goto L_2C905B5;
L_2C905B5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C905BBu; SPILL(); f_2C8F12D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2C905E8;
    goto L_2C905C1;
L_2C905C1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C905C7u; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2CDE920u));
    esp -= 4; M32(esp) = 0x2C905D7u; SPILL(); f_2C8F12D(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2C905EA;
L_2C905E8:
    eax = (uint32_t)(ebx);
L_2C905EA:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (f.zf) goto L_2C90601;
    goto L_2C905F0;
L_2C905F0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)(edx >> 8)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    goto L_2C90620;
L_2C90601:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C90613u; SPILL(); f_2C8F2BE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C90691;
    goto L_2C9061A;
L_2C9061A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C90620:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(TL32((uint32_t)(esi)), ecx, &f);
    if (!f.cf) goto L_2C90636;
    goto L_2C90629;
L_2C90629:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C90691;
    goto L_2C9062F;
L_2C9062F:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x18u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C90691;
    goto L_2C90634;
L_2C90634:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
L_2C90636:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2C9064D;
    goto L_2C9063D;
L_2C9063D:
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + ecx + 0xFFFFFFF5u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    if (!f.sf) goto L_2C9063D;
    goto L_2C9064A;
L_2C9064A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2C9064D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edx));
    goto L_2C90693;
L_2C90661:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C90664:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(esi)), eax, &f);
    if (!f.cf) goto L_2C9067C;
    goto L_2C9066E;
L_2C9066E:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C90691;
    goto L_2C90674;
L_2C90674:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_2C90691;
    goto L_2C9067A;
L_2C9067A:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C9067C:
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFEu, &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if (f.zf) goto L_2C906A2;
    goto L_2C90687;
L_2C90687:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2C906A5;
    goto L_2C9068C;
L_2C9068C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C90691:
    eax = (uint32_t)(edi);
L_2C90693:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C906A0u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C906A2:
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
L_2C906A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    goto L_2C90693;
}

void f_2C879EA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C879EA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2C879F0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp -= 4; M32(esp) = 0x2C879FAu; SPILL(); f_2C90355(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C87A16;
    goto L_2C87A08;
L_2C87A08:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87A10u; SPILL(); f_2C8673F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C879F0;
    goto L_2C87A16;
L_2C87A16:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C87A1C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C87A1C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x338u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    M32((uint32_t)(ebp + 0xFFFFFD28u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD20u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFCECu)) = (uint32_t)((uint32_t)0x15Eu);
    M32((uint32_t)(ebp + 0xFFFFFCF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(edi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2C87A9A;
    goto L_2C87A82;
L_2C87A82:
    esp -= 4; M32(esp) = 0x2C87A87u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C87A92u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C88AE3;
L_2C87A9A:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C87A82;
    goto L_2C87A9E;
L_2C87A9E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    esp -= 4; M32(esp) = 0x2C87AACu; SPILL(); f_2C7C7A4(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFD26u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (f.zf) goto L_2C88ACA;
    goto L_2C87ACB;
L_2C87ACB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2C87AD2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2C87ADCu; SPILL(); f_2C8673F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C87B24;
    goto L_2C87AE2;
L_2C87AE2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD38u));
    esp -= 4; M32(esp) = 0x2C87AFFu; SPILL(); f_2C879EA(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87B09u; SPILL(); f_2C879D2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C87B0B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87B19u; SPILL(); f_2C8673F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C87B0B;
    goto L_2C87B1F;
L_2C87B1F:
    goto L_2C88A33;
L_2C87B24:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C889E4;
    goto L_2C87B33;
L_2C87B33:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_2C889D6;
    goto L_2C87B3D;
L_2C87B3D:
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFCD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFD17u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD25u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD2Du)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD27u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
L_2C87B94:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic32((uint32_t)(ebx & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_2C87BCE;
    goto L_2C87BA2;
L_2C87BA2:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87BABu; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C87BCE;
    goto L_2C87BB0;
L_2C87BB0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(eax);
    goto L_2C87C98;
L_2C87BCE:
    (void)sub32(ebx, (uint32_t)0x4Eu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C87C5B;
    goto L_2C87BD7;
L_2C87BD7:
    if (f.zf) goto L_2C87C98;
    goto L_2C87BDD;
L_2C87BDD:
    (void)sub32(ebx, (uint32_t)0x2Au, &f);
    if (f.zf) goto L_2C87C53;
    goto L_2C87BE2;
L_2C87BE2:
    (void)sub32(ebx, (uint32_t)0x46u, &f);
    if (f.zf) goto L_2C87C98;
    goto L_2C87BEB;
L_2C87BEB:
    (void)sub32(ebx, (uint32_t)0x49u, &f);
    if (f.zf) goto L_2C87C00;
    goto L_2C87BF0;
L_2C87BF0:
    (void)sub32(ebx, (uint32_t)0x4Cu, &f);
    if (!f.zf) goto L_2C87C6A;
    goto L_2C87BF5;
L_2C87BF5:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), &f));
    goto L_2C87C98;
L_2C87C00:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    (void)sub32(ecx, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_2C87C27;
    goto L_2C87C09;
L_2C87C09:
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_2C87C27;
    goto L_2C87C10;
L_2C87C10:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_2C87C13:
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD00u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD04u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(esi);
    goto L_2C87C98;
L_2C87C27:
    (void)sub32(ecx, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_2C87C38;
    goto L_2C87C2C;
L_2C87C2C:
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_2C87C38;
    goto L_2C87C33;
L_2C87C33:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    goto L_2C87C98;
L_2C87C38:
    (void)sub32(ecx, (uint32_t)0x64u, &f);
    if (f.zf) goto L_2C87C98;
    goto L_2C87C3D;
L_2C87C3D:
    (void)sub32(ecx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2C87C98;
    goto L_2C87C42;
L_2C87C42:
    (void)sub32(ecx, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_2C87C98;
    goto L_2C87C47;
L_2C87C47:
    (void)sub32(ecx, (uint32_t)0x78u, &f);
    if (f.zf) goto L_2C87C98;
    goto L_2C87C4C;
L_2C87C4C:
    (void)sub32(ecx, (uint32_t)0x58u, &f);
    if (!f.zf) goto L_2C87C6A;
    goto L_2C87C51;
L_2C87C51:
    goto L_2C87C98;
L_2C87C53:
    M8((uint32_t)(ebp + 0xFFFFFD2Du)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), &f));
    goto L_2C87C98;
L_2C87C5B:
    (void)sub32(ebx, (uint32_t)0x68u, &f);
    if (f.zf) goto L_2C87C8C;
    goto L_2C87C60;
L_2C87C60:
    (void)sub32(ebx, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_2C87C72;
    goto L_2C87C65;
L_2C87C65:
    (void)sub32(ebx, (uint32_t)0x77u, &f);
    if (f.zf) goto L_2C87C84;
    goto L_2C87C6A;
L_2C87C6A:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), &f));
    goto L_2C87C98;
L_2C87C72:
    (void)sub16(TL16((uint32_t)(edi + 0x2u)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_2C87C7E;
    goto L_2C87C79;
L_2C87C79:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_2C87C13;
L_2C87C7E:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), &f));
L_2C87C84:
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), &f));
    goto L_2C87C98;
L_2C87C8C:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), &f));
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), &f));
L_2C87C98:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C87B94;
    goto L_2C87CA5;
L_2C87CA5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    if (!f.zf) goto L_2C87CCB;
    goto L_2C87CB4;
L_2C87CB4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFCDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(eax);
L_2C87CCB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFCF8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_2C87CFC;
    goto L_2C87CE1;
L_2C87CE1:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if (f.zf) goto L_2C87CF5;
    goto L_2C87CE9;
L_2C87CE9:
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (!f.zf) goto L_2C87CFC;
    goto L_2C87CF5;
L_2C87CF5:
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)((uint8_t)0xFFu);
L_2C87CFC:
    ebx = (uint32_t)(TL16((uint32_t)(edi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20u), &f));
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_2C87D5F;
    goto L_2C87D0D;
L_2C87D0D:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2C87D2A;
    goto L_2C87D12;
L_2C87D12:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (f.zf) goto L_2C87D2A;
    goto L_2C87D17;
L_2C87D17:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD38u));
    esp -= 4; M32(esp) = 0x2C87D28u; SPILL(); f_2C879EA(c); RELOAD();
    goto L_2C87D3B;
L_2C87D2A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C87D3Bu; SPILL(); f_2C90355(c); RELOAD();
L_2C87D3B:
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C87D53;
L_2C87D53:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
L_2C87D5F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD0Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C87D76;
    goto L_2C87D69;
L_2C87D69:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C88A54;
    goto L_2C87D76;
L_2C87D76:
    (void)sub32(ebx, (uint32_t)0x6Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C88365;
    goto L_2C87D7F;
L_2C87D7F:
    if (f.zf) goto L_2C886C5;
    goto L_2C87D85;
L_2C87D85:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2C88264;
    goto L_2C87D8E;
L_2C87D8E:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2C886C5;
    goto L_2C87D99;
L_2C87D99:
    if ((f.zf || f.sf != f.of)) goto L_2C8838F;
    goto L_2C87D9F;
L_2C87D9F:
    (void)sub32(ebx, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C87DEE;
    goto L_2C87DA4;
L_2C87DA4:
    (void)sub32(ebx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_2C87DCA;
    goto L_2C87DA9;
L_2C87DA9:
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (!f.zf) goto L_2C8838F;
    goto L_2C87DB2;
L_2C87DB2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD38u)));
    if (f.zf) goto L_2C88993;
    goto L_2C87DC5;
L_2C87DC5:
    goto L_2C889BF;
L_2C87DCA:
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)(eax);
L_2C87DD0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2C88506;
    goto L_2C87DE2;
L_2C87DE2:
    M8((uint32_t)(ebp + 0xFFFFFD25u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2C8850E;
L_2C87DEE:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2C87E08;
    goto L_2C87DFC;
L_2C87DFC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2C87E14;
L_2C87E08:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2C87E35;
    goto L_2C87E14;
L_2C87E14:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C87E2Bu; SPILL(); f_2C90355(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
L_2C87E35:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C87E45;
    goto L_2C87E3E;
L_2C87E3E:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)) | (uint32_t)0xFFFFFFFFu), &f));
L_2C87E45:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)) & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_2C87EE1;
    goto L_2C87E55;
L_2C87E55:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87E62u; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C87EE1;
    goto L_2C87E67;
L_2C87E67:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C87EE1;
    goto L_2C87E77;
L_2C87E77:
    eax = (eax & 0xFFFF0000u) | (uint16_t)((uint16_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD34u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x2C87EB0u; SPILL(); f_2C87942(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C87EBB;
L_2C87EBB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C87ECCu; SPILL(); f_2C90355(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF00u), &f);
    if (f.zf) goto L_2C87E55;
    goto L_2C87EE1;
L_2C87EE1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCC8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD34u)));
    eax = (uint32_t)(esi);
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2C88003;
    goto L_2C87F04;
L_2C87F04:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88003;
    goto L_2C87F18;
L_2C87F18:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C87F29u; SPILL(); f_2C90355(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x2C87F5Du; SPILL(); f_2C87942(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C87F68;
L_2C87F68:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)) & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_2C88003;
    goto L_2C87F78;
L_2C87F78:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C87F85u; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88003;
    goto L_2C87F8A;
L_2C87F8A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88003;
    goto L_2C87F9A;
L_2C87F9A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFD34u)));
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x2C87FD2u; SPILL(); f_2C87942(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C87FDD;
L_2C87FDD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C87FEEu; SPILL(); f_2C90355(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF00u), &f);
    if (f.zf) goto L_2C87F78;
    goto L_2C88003;
L_2C88003:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C881A4;
    goto L_2C88010;
L_2C88010:
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (f.zf) goto L_2C8802C;
    goto L_2C8801C;
L_2C8801C:
    { uint32_t v_ = 0x45u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2C881A4;
    goto L_2C8802C;
L_2C8802C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C881A4;
    goto L_2C88040;
L_2C88040:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x2C8806Eu; SPILL(); f_2C87942(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C88079;
L_2C88079:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C8808Au; SPILL(); f_2C90355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C880CA;
    goto L_2C8809C;
L_2C8809C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C880BDu; SPILL(); f_2C87942(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C880C8;
L_2C880C8:
    goto L_2C880D6;
L_2C880CA:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2C88109;
    goto L_2C880D6;
L_2C880D6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C880EE;
    goto L_2C880E6;
L_2C880E6:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)) & eax), &f));
    goto L_2C88109;
L_2C880EE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C880FFu; SPILL(); f_2C90355(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
L_2C88109:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)) & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_2C881A4;
    goto L_2C88119;
L_2C88119:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88126u; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C881A4;
    goto L_2C8812B;
L_2C8812B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C881A4;
    goto L_2C8813B;
L_2C8813B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFD34u)));
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x2C88173u; SPILL(); f_2C87942(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C8817E;
L_2C8817E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C8818Fu; SPILL(); f_2C90355(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF00u), &f);
    if (f.zf) goto L_2C88119;
    goto L_2C881A4;
L_2C881A4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C881BBu; SPILL(); f_2C879D2(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2C88A67;
    goto L_2C881CA;
L_2C881CA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C889BF;
    goto L_2C881D7;
L_2C881D7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFCF4u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(esi + esi + 0x2u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2C881F9u; SPILL(); f_2C10D00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C88204;
L_2C88204:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88218u; SPILL(); f_2C909D3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C88231;
    goto L_2C8821F;
L_2C8821F:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_2C88A41;
    goto L_2C88228;
L_2C88228:
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (f.zf) goto L_2C88A41;
    goto L_2C88231;
L_2C88231:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD2Eu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CC3C3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98060u)); esp -= 4; M32(esp) = 0x2C88254u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C88256u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8825Cu; SPILL(); f_2C10CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_2C889BF;
L_2C88264:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C88278;
    goto L_2C88268;
L_2C88268:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)((uint32_t)0x1u);
L_2C88278:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C88288;
    goto L_2C88281;
L_2C88281:
    M8((uint32_t)(ebp + 0xFFFFFD27u)) = (uint8_t)((uint8_t)0x1u);
L_2C88288:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD34u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C882A1u; SPILL(); f_2C879D2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C882A3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C882C0;
    goto L_2C882AC;
L_2C882AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88673;
    goto L_2C882C0;
L_2C882C0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C882D1u; SPILL(); f_2C90355(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(edx);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_2C8865F;
    goto L_2C882E9;
L_2C882E9:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2C88340;
    goto L_2C882EE;
L_2C882EE:
    (void)sub32(ebx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_2C88306;
    goto L_2C882F3;
L_2C882F3:
    (void)sub32(edx, (uint32_t)0x9u, &f);
    if (f.cf) goto L_2C88301;
    goto L_2C882F8;
L_2C882F8:
    (void)sub32(edx, (uint32_t)0xDu, &f);
    if ((f.cf || f.zf)) goto L_2C8865F;
    goto L_2C88301;
L_2C88301:
    (void)sub32(edx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_2C88340;
    goto L_2C88306;
L_2C88306:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (!f.zf) goto L_2C8865F;
    goto L_2C8830F;
L_2C8830F:
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD17u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    (void)logic32((uint32_t)(eax & ebx), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD18u)));
    if (f.zf) goto L_2C8865F;
    goto L_2C88340;
L_2C88340:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C88657;
    goto L_2C8834D;
L_2C8834D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C8860E;
    goto L_2C8835A;
L_2C8835A:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_2C8864C;
L_2C88365:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x70u, &f));
    if (f.zf) goto L_2C886BE;
    goto L_2C88370;
L_2C88370:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2C88278;
    goto L_2C88379;
L_2C88379:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C886C5;
    goto L_2C88381;
L_2C88381:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2C87DD0;
    goto L_2C8838A;
L_2C8838A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_2C883C2;
    goto L_2C8838F;
L_2C8838F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)));
    (void)sub16(TL16((uint32_t)(edi)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C88A4B;
    goto L_2C8839E;
L_2C8839E:
    M8((uint32_t)(ebp + 0xFFFFFD26u)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFD26u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C889BF;
    goto L_2C883B1;
L_2C883B1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCDCu)));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(eax);
    goto L_2C889BF;
L_2C883C2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C883D2;
    goto L_2C883CB;
L_2C883CB:
    M8((uint32_t)(ebp + 0xFFFFFD27u)) = (uint8_t)((uint8_t)0x1u);
L_2C883D2:
    { uint32_t v_ = 0x5Eu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi)), &f);
    if (!f.zf) goto L_2C883E7;
    goto L_2C883DD;
L_2C883DD:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M8((uint32_t)(ebp + 0xFFFFFD17u)) = (uint8_t)((uint8_t)0xFFu);
L_2C883E7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C88416;
    goto L_2C883F1;
L_2C883F1:
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C883FBu; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C8840A;
L_2C8840A:
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(eax);
L_2C88416:
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88423u; SPILL(); f_2C7D5D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi)), &f);
    if (!f.zf) goto L_2C8843C;
    goto L_2C8842E;
L_2C8842E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS8((uint32_t)(esi + 0xBu), (uint8_t)((uint8_t)0x20u));
    goto L_2C884D6;
L_2C8843C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD8u)));
    goto L_2C884D6;
L_2C88447:
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C884C5;
    goto L_2C88455;
L_2C88455:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_2C884C5;
    goto L_2C8845A;
L_2C8845A:
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_2C884C5;
    goto L_2C88465;
L_2C88465:
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_2C88471;
    goto L_2C8846F;
L_2C8846F:
    goto L_2C88476;
L_2C88471:
    ecx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(eax);
L_2C88476:
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_2C884AB;
    goto L_2C88481;
L_2C88481:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(eax);
L_2C88491:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + esi)) | ((uint8_t)edx)), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD00u)), &f));
    if (!f.zf) goto L_2C88491;
    goto L_2C884AB;
L_2C884AB:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFD10u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + esi)) | ((uint8_t)edx)), &f)));
    edx = (uint32_t)(logic32(0, &f));
    goto L_2C884D6;
L_2C884C5:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + esi)) | ((uint8_t)ebx)), &f)));
L_2C884D6:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C88447;
    goto L_2C884E5;
L_2C884E5:
    (void)sub16(TL16((uint32_t)(edi)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C884EF;
L_2C884EF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD18u)));
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    goto L_2C88288;
L_2C88506:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2C8853E;
    goto L_2C8850E;
L_2C8850E:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (!f.zf) goto L_2C88523;
    goto L_2C88516;
L_2C88516:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C88523;
    goto L_2C8851A;
L_2C8851A:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x1u);
    goto L_2C8853E;
L_2C88523:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C88534u; SPILL(); f_2C90355(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_2C8853E:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2C88714;
    goto L_2C8854A;
L_2C8854A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C8855Bu; SPILL(); f_2C90355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)esi), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2C885C9;
    goto L_2C8856D;
L_2C8856D:
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2C885C9;
    goto L_2C88575;
L_2C88575:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), esi, &f);
    if (f.zf) goto L_2C885AD;
    goto L_2C88587;
L_2C88587:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C8859E;
    goto L_2C88590;
L_2C88590:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (!f.zf) goto L_2C8859E;
    goto L_2C88598;
L_2C88598:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), &f));
L_2C8859E:
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)((uint32_t)0x6Fu);
    goto L_2C88714;
L_2C885AD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C885BFu; SPILL(); f_2C879D2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2C8870E;
L_2C885C9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C885DAu; SPILL(); f_2C90355(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    if (f.zf) goto L_2C88603;
    goto L_2C885ED;
L_2C885ED:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFD30u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD30u)), (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_2C88603;
    goto L_2C885FD;
L_2C885FD:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), &f));
L_2C88603:
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)(esi);
    goto L_2C88714;
L_2C8860E:
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD10u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD10u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88625u; SPILL(); f_2C8F2BE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88646;
    goto L_2C8862C;
L_2C8862C:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_2C8863A;
    goto L_2C88631;
L_2C88631:
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (!f.zf) goto L_2C882A3;
    goto L_2C8863A;
L_2C8863A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2C88A46;
L_2C88646:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFD10u)), &f));
L_2C8864C:
    M32((uint32_t)(ebp + 0xFFFFFCF8u)) = (uint32_t)(esi);
    goto L_2C882A3;
L_2C88657:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_2C882A3;
L_2C8865F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88671u; SPILL(); f_2C879D2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C88673:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C8867B;
L_2C8867B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C889BF;
    goto L_2C88688;
L_2C88688:
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFCF4u)), &f));
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_2C889BF;
    goto L_2C88697;
L_2C88697:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C886B0;
    goto L_2C886A0;
L_2C886A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_2C889BF;
L_2C886B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_2C889BF;
L_2C886BE:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)((uint8_t)0x1u);
L_2C886C5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2C886DC;
    goto L_2C886D3;
L_2C886D3:
    M8((uint32_t)(ebp + 0xFFFFFD25u)) = (uint8_t)((uint8_t)0x1u);
    goto L_2C886E4;
L_2C886DC:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2C88714;
    goto L_2C886E4;
L_2C886E4:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (!f.zf) goto L_2C886F9;
    goto L_2C886EC;
L_2C886EC:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C886F9;
    goto L_2C886F0;
L_2C886F0:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x1u);
    goto L_2C88714;
L_2C886F9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C8870Au; SPILL(); f_2C90355(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(((uint16_t)eax));
L_2C8870E:
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_2C88714:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD00u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C88884;
    goto L_2C88721;
L_2C88721:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C8884D;
    goto L_2C8872E;
L_2C8872E:
    edi = (uint32_t)((uint32_t)0xFF00u);
L_2C88733:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_2C887AE;
    goto L_2C8873C;
L_2C8873C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_2C887AE;
    goto L_2C88745;
L_2C88745:
    (void)logic32((uint32_t)(edi & ebx), &f);
    if (!f.zf) goto L_2C88839;
    goto L_2C8874D;
L_2C8874D:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88756u; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88839;
    goto L_2C8875F;
L_2C8875F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2C8878F;
    goto L_2C88768;
L_2C88768:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if ((f.cf || f.zf)) goto L_2C88839;
    goto L_2C88774;
L_2C88774:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    eax = (uint32_t)(shld32(eax, esi, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(eax);
    goto L_2C887ED;
L_2C8878F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD08u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD04u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C887A4u; SPILL(); f_2C7E7A0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(edx);
    goto L_2C887ED;
L_2C887AE:
    (void)logic32((uint32_t)(edi & ebx), &f);
    if (!f.zf) goto L_2C88839;
    goto L_2C887B6;
L_2C887B6:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C887BFu; SPILL(); f_2C7F576(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88839;
    goto L_2C887C4;
L_2C887C4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    eax = (uint32_t)(shld32(eax, esi, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C887E3u; SPILL(); f_2C8799C(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_2C887ED:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(adc32(M32((uint32_t)(ebp + 0xFFFFFD08u)), edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFD04u)) = (uint32_t)(esi);
    if (f.zf) goto L_2C88819;
    goto L_2C88811;
L_2C88811:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (f.zf) goto L_2C8884D;
    goto L_2C88819;
L_2C88819:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C8882Au; SPILL(); f_2C90355(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    goto L_2C88733;
L_2C88839:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8884Bu; SPILL(); f_2C879D2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8884D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD25u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD10u)));
    if (f.zf) goto L_2C88961;
    goto L_2C88860;
L_2C88860:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD04u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(ecx);
    goto L_2C88961;
L_2C88884:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD10u)));
    if (!f.zf) goto L_2C88956;
    goto L_2C88897;
L_2C88897:
    esi = (uint32_t)((uint32_t)0xFF00u);
L_2C8889C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_2C888DF;
    goto L_2C888A5;
L_2C888A5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_2C888DF;
    goto L_2C888AE;
L_2C888AE:
    (void)logic32((uint32_t)(esi & ebx), &f);
    if (!f.zf) goto L_2C88942;
    goto L_2C888B6;
L_2C888B6:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C888BFu; SPILL(); f_2C7F4F2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88942;
    goto L_2C888C4;
L_2C888C4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_2C888DA;
    goto L_2C888CD;
L_2C888CD:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if ((f.cf || f.zf)) goto L_2C88942;
    goto L_2C888D5;
L_2C888D5:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x3u, &f));
    goto L_2C88904;
L_2C888DA:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xAu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C88904;
L_2C888DF:
    (void)logic32((uint32_t)(esi & ebx), &f);
    if (!f.zf) goto L_2C88942;
    goto L_2C888E3;
L_2C888E3:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C888ECu; SPILL(); f_2C7F576(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C88942;
    goto L_2C888F1;
L_2C888F1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x2C888FAu; SPILL(); f_2C8799C(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_2C88904:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(((uint16_t)ebx));
    edi = (uint32_t)((uint32_t)(edi + eax + 0xFFFFFFD0u));
    if (f.zf) goto L_2C88922;
    goto L_2C8891A;
L_2C8891A:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (f.zf) goto L_2C88956;
    goto L_2C88922;
L_2C88922:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C88933u; SPILL(); f_2C90355(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    goto L_2C8889C;
L_2C88942:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88954u; SPILL(); f_2C879D2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C88956:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD25u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C88961;
    goto L_2C8895F;
L_2C8895F:
    edi = (uint32_t)(neg32(edi, &f));
L_2C88961:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x46u, &f);
    if (!f.zf) goto L_2C88971;
    goto L_2C8896A;
L_2C8896A:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD1Cu)) & (uint32_t)0x0u), &f));
L_2C88971:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C88A67;
    goto L_2C8897E;
L_2C8897E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C889BF;
    goto L_2C88987;
L_2C88987:
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFCF4u)), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
L_2C88993:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD00u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C889AF;
    goto L_2C8899C;
L_2C8899C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_2C889BF;
L_2C889AF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C889BC;
    goto L_2C889B8;
L_2C889B8:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_2C889BF;
L_2C889BC:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edi)));
L_2C889BF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
    M8((uint32_t)(ebp + 0xFFFFFD26u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD26u)), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    goto L_2C88A10;
L_2C889D6:
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C889E4;
    goto L_2C889DB;
L_2C889DB:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x2u)), &f);
    if (!f.zf) goto L_2C889E4;
    goto L_2C889E1;
L_2C889E1:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_2C889E4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x2C889F5u; SPILL(); f_2C90355(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2C88A54;
    goto L_2C88A10;
L_2C88A10:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2C88A33;
    goto L_2C88A1E;
L_2C88A1E:
    (void)sub16(TL16((uint32_t)(edi)), (uint16_t)0x25u, &f);
    if (!f.zf) goto L_2C88A67;
    goto L_2C88A24;
L_2C88A24:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), (uint16_t)0x6Eu, &f);
    if (!f.zf) goto L_2C88A67;
    goto L_2C88A31;
L_2C88A31:
    edi = (uint32_t)(eax);
L_2C88A33:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_2C87AD2;
    goto L_2C88A3F;
L_2C88A3F:
    goto L_2C88A67;
L_2C88A41:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2C88A46:
    esp -= 4; M32(esp) = 0x2C88A4Bu; SPILL(); f_2C7D8C0(c); RELOAD();
L_2C88A4B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2C88A60;
L_2C88A54:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD34u)); esp -= 4; M32(esp) = v_; }
L_2C88A60:
    esp -= 4; M32(esp) = 0x2C88A65u; SPILL(); f_2C879D2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C88A67:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFCE0u)), (uint32_t)0x1u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_2C88A7D;
    goto L_2C88A71;
L_2C88A71:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88A7Cu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C88A7D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFCF0u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C88A92;
    goto L_2C88A86;
L_2C88A86:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88A91u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C88A92:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_2C88ACA;
    goto L_2C88AA0;
L_2C88AA0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C88AB5;
    goto L_2C88AAA;
L_2C88AAA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD26u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_2C88AB5;
    goto L_2C88AB2;
L_2C88AB2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2C88AB5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFCD4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C88AE3;
    goto L_2C88ABE;
L_2C88ABE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2C88AE3;
L_2C88ACA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFCD4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C88ADD;
    goto L_2C88AD3;
L_2C88AD3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C88ADD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF4u)));
L_2C88AE3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C88AEFu; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C88AF1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C88AF1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2C88B29u; SPILL(); f_2C88B9A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C88B40;
    goto L_2C88B33;
L_2C88B33:
    ebx = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_2C88B70;
L_2C88B40:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88B4Du; SPILL(); f_2C909F3(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2C88B5A;
    goto L_2C88B55;
L_2C88B55:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C88B5F;
    goto L_2C88B5A;
L_2C88B5A:
    ebx = (uint32_t)((uint32_t)0x80u);
L_2C88B5F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C88B6A;
    goto L_2C88B65;
L_2C88B65:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2C88B70;
    goto L_2C88B6A;
L_2C88B6A:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
L_2C88B70:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C88B98u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C88B9A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C88B9A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ecx, &f);
    if (!f.zf) goto L_2C88BFB;
    goto L_2C88BE4;
L_2C88BE4:
    esp -= 4; M32(esp) = 0x2C88BE9u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C88BF4u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C8929A;
L_2C88BFB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C88C06:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (f.zf) goto L_2C88C1D;
    goto L_2C88C0E;
L_2C88C0E:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if (f.zf) goto L_2C88C1D;
    goto L_2C88C13;
L_2C88C13:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_2C88C1D;
    goto L_2C88C18;
L_2C88C18:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if (!f.zf) goto L_2C88C21;
    goto L_2C88C1D;
L_2C88C1D:
    edx = (uint32_t)(add32(edx, esi, &f));
    goto L_2C88C06;
L_2C88C21:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C88C24:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2C88E8A;
    goto L_2C88C32;
L_2C88C32:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C892AAu)); goto L_dispatch; }
L_2C88C39:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2C88C49;
    goto L_2C88C42;
L_2C88C42:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2C88C44:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sub32(edx, esi, &f));
    goto L_2C88C24;
L_2C88C49:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2C88C62;
    goto L_2C88C5D;
L_2C88C5D:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2C88C5F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C88C24;
L_2C88C62:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2C88C83;
    goto L_2C88C67;
L_2C88C67:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_2C88C78;
    goto L_2C88C6B;
L_2C88C6B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2C88E30;
    goto L_2C88C74;
L_2C88C74:
    ecx = (uint32_t)(edi);
    goto L_2C88C24;
L_2C88C78:
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_2C88C24;
L_2C88C83:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(esi);
    goto L_2C88C24;
L_2C88C8B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2C88C42;
    goto L_2C88C97;
L_2C88C97:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2C88CAF;
    goto L_2C88CAB;
L_2C88CAB:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2C88C5F;
L_2C88CAF:
    (void)sub32(eax, (uint32_t)0x2Bu, &f);
    if (f.zf) goto L_2C88CDA;
    goto L_2C88CB4;
L_2C88CB4:
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (f.zf) goto L_2C88CDA;
    goto L_2C88CB9;
L_2C88CB9:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C88C74;
    goto L_2C88CBD;
L_2C88CBD:
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C88E30;
    goto L_2C88CC6;
L_2C88CC6:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C88CD6;
    goto L_2C88CCB;
L_2C88CCB:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF9Cu, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_2C88E30;
    goto L_2C88CD6;
L_2C88CD6:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2C88C5F;
L_2C88CDA:
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2C88C5F;
L_2C88CE3:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2C88C42;
    goto L_2C88CF0;
L_2C88CF0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C88C5D;
    goto L_2C88D08;
L_2C88D08:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C88C74;
    goto L_2C88D10;
L_2C88D10:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2C88E59;
L_2C88D18:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    goto L_2C88D40;
L_2C88D1D:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_2C88D45;
    goto L_2C88D23;
L_2C88D23:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2C88D38;
    goto L_2C88D29;
L_2C88D29:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_2C88D3B;
L_2C88D38:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2C88D3B:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2C88D40:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_2C88D1D;
    goto L_2C88D45;
L_2C88D45:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C88CAB;
    goto L_2C88D60;
L_2C88D60:
    (void)sub32(eax, (uint32_t)0x2Bu, &f);
    if (f.zf) goto L_2C88CDA;
    goto L_2C88D69;
L_2C88D69:
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (f.zf) goto L_2C88CDA;
    goto L_2C88D72;
L_2C88D72:
    goto L_2C88CBD;
L_2C88D77:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    if (!f.zf) goto L_2C88DB5;
    goto L_2C88D83;
L_2C88D83:
    goto L_2C88D8D;
L_2C88D85:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2C88D8D:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2C88D85;
    goto L_2C88D92;
L_2C88D92:
    goto L_2C88DB5;
L_2C88D94:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_2C88DBA;
    goto L_2C88D9A;
L_2C88D9A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2C88DB0;
    goto L_2C88DA0;
L_2C88DA0:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_2C88DB0:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2C88DB5:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_2C88D94;
    goto L_2C88DBA;
L_2C88DBA:
    eax = (uint32_t)(((uint16_t)eax));
    goto L_2C88D60;
L_2C88DBF:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)eax), (uint16_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2C88D10;
    goto L_2C88DCF;
L_2C88DCF:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2C88C44;
L_2C88DD6:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2C88DEC;
    goto L_2C88DE5;
L_2C88DE5:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2C88C44;
L_2C88DEC:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2C88E11;
    goto L_2C88DF1;
L_2C88DF1:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_2C88E05;
    goto L_2C88DF5;
L_2C88DF5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2C88DF8:
    if (!f.zf) goto L_2C88D10;
    goto L_2C88DFE;
L_2C88DFE:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2C88C5F;
L_2C88E05:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C88C24;
L_2C88E11:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2C88C5F;
L_2C88E18:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    goto L_2C88E22;
L_2C88E1D:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2C88E22:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2C88E1D;
    goto L_2C88E27;
L_2C88E27:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFCFu, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2C88DE5;
    goto L_2C88E30;
L_2C88E30:
    edx = (uint32_t)(sub32(edx, esi, &f));
    goto L_2C88E59;
L_2C88E34:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2C88DE5;
    goto L_2C88E3D;
L_2C88E3D:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    goto L_2C88DF8;
L_2C88E42:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C88E85;
    goto L_2C88E48;
L_2C88E48:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_2C88E11;
    goto L_2C88E53;
L_2C88E53:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_2C88E05;
    goto L_2C88E57;
L_2C88E57:
    edx = (uint32_t)(ecx);
L_2C88E59:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_2C89253;
    goto L_2C88E68;
L_2C88E68:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2C88EE3;
    goto L_2C88E70;
L_2C88E70:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2C88E79;
    goto L_2C88E76;
L_2C88E76:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_2C88E79:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    goto L_2C88EE6;
L_2C88E85:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sub32(edx, esi, &f));
L_2C88E8A:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2C88C24;
    goto L_2C88E93;
L_2C88E93:
    goto L_2C88E59;
L_2C88E95:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2C88EB9;
L_2C88E9C:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_2C88EC5;
    goto L_2C88EA2;
L_2C88EA2:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C88EC0;
    goto L_2C88EB4;
L_2C88EB4:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2C88EB9:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_2C88E9C;
    goto L_2C88EBE;
L_2C88EBE:
    goto L_2C88EC5;
L_2C88EC0:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2C88EC5:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    goto L_2C88ED9;
L_2C88ECA:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_2C88E30;
    goto L_2C88ED4;
L_2C88ED4:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2C88ED9:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_2C88ECA;
    goto L_2C88EDE;
L_2C88EDE:
    goto L_2C88E30;
L_2C88EE3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
L_2C88EE6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2C8927A;
    goto L_2C88EF0;
L_2C88EF0:
    goto L_2C88EF8;
L_2C88EF2:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2C88EF8:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C88EF2;
    goto L_2C88EFE;
L_2C88EFE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C88F0Eu; SPILL(); f_2C91495(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), edx, &f);
    if ((f.sf == f.of)) goto L_2C88F1D;
    goto L_2C88F1B;
L_2C88F1B:
    eax = (uint32_t)(neg32(eax, &f));
L_2C88F1D:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2C88F28;
    goto L_2C88F25;
L_2C88F25:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_2C88F28:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), edx, &f);
    if (!f.zf) goto L_2C88F30;
    goto L_2C88F2D;
L_2C88F2D:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_2C88F30:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8925C;
    goto L_2C88F3B;
L_2C88F3B:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_2C89273;
    goto L_2C88F46;
L_2C88F46:
    ecx = (uint32_t)((uint32_t)0x2CC48E0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C89241;
    goto L_2C88F59;
L_2C88F59:
    if ((f.sf == f.of)) goto L_2C88F68;
    goto L_2C88F5B;
L_2C88F5B:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x2CC4A40u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2C88F68:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2C88F73;
    goto L_2C88F6D;
L_2C88F6D:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_2C88F73:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2C89241;
    goto L_2C88F7C;
L_2C88F7C:
    goto L_2C88F83;
L_2C88F7E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    edx = (uint32_t)(logic32(0, &f));
L_2C88F83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C89237;
    goto L_2C88F9B;
L_2C88F9B:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2C88FB9;
    goto L_2C88FAB;
L_2C88FAB:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2C88FB9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2C89219;
    goto L_2C88FF9;
L_2C88FF9:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2C89219;
    goto L_2C89002;
L_2C89002:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2C89219;
    goto L_2C89010;
L_2C89010:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2C89027;
    goto L_2C8901A;
L_2C8901A:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_2C89234;
L_2C89027:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2C8904D;
    goto L_2C8902E;
L_2C8902E:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2C8904D;
    goto L_2C89038;
L_2C89038:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2C8904D;
    goto L_2C8903D;
L_2C8903D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2C8904D;
    goto L_2C89042;
L_2C89042:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_2C89237;
L_2C8904D:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2C89073;
    goto L_2C89052;
L_2C89052:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2C89073;
    goto L_2C8905C;
L_2C8905C:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2C89073;
    goto L_2C89061;
L_2C89061:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2C89073;
    goto L_2C89065;
L_2C89065:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_2C89237;
L_2C89073:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x5u);
L_2C89080:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C890E1;
    goto L_2C8908F;
L_2C8908F:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_2C8909C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2C890BD;
    goto L_2C890B9;
L_2C890B9:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2C890C4;
    goto L_2C890BD;
L_2C890BD:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x1u);
L_2C890C4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2C890D0;
    goto L_2C890CD;
L_2C890CD:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2C890D0:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8909C;
    goto L_2C890E1;
L_2C890E1:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C89080;
    goto L_2C890F0;
L_2C890F0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C89132;
    goto L_2C890FB;
L_2C890FB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2C8912D;
    goto L_2C89102;
L_2C89102:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C890FB;
    goto L_2C8912D;
L_2C8912D:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8917F;
    goto L_2C89132;
L_2C89132:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2C8917F;
    goto L_2C8913D;
L_2C8913D:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2C89146:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C8914F;
    goto L_2C8914C;
L_2C8914C:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
L_2C8914F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_2C89146;
    goto L_2C89175;
L_2C89175:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), esi, &f);
    if (f.zf) goto L_2C8917F;
    goto L_2C8917A;
L_2C8917A:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_2C8917F:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2C8919B;
    goto L_2C8918A;
L_2C8918A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2C891CF;
    goto L_2C8919B;
L_2C8919B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C891CC;
    goto L_2C891A1;
L_2C891A1:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C891C7;
    goto L_2C891AB;
L_2C891AB:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2C891C1;
    goto L_2C891BA;
L_2C891BA:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2C891CF;
L_2C891C1:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_2C891CF;
L_2C891C7:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_2C891CF;
L_2C891CC:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_2C891CF:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2C891FC;
    goto L_2C891D9;
L_2C891D9:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFB4u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    goto L_2C89237;
L_2C891FC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFFB4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_2C89237;
L_2C89219:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_2C89234:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_2C89237:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C88F7E;
    goto L_2C89241;
L_2C89241:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2C89282;
L_2C89253:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x4u);
    goto L_2C8927A;
L_2C8925C:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x2u);
    goto L_2C89282;
L_2C89273:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x1u);
L_2C8927A:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2C89282:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C8929A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C892A5u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C88B9Au: goto L_2C88B9A; case 0x2C88BE4u: goto L_2C88BE4; case 0x2C88BFBu: goto L_2C88BFB; case 0x2C88C06u: goto L_2C88C06; case 0x2C88C0Eu: goto L_2C88C0E; case 0x2C88C13u: goto L_2C88C13; case 0x2C88C18u: goto L_2C88C18; case 0x2C88C1Du: goto L_2C88C1D; case 0x2C88C21u: goto L_2C88C21; case 0x2C88C24u: goto L_2C88C24; case 0x2C88C32u: goto L_2C88C32; case 0x2C88C39u: goto L_2C88C39; case 0x2C88C42u: goto L_2C88C42; case 0x2C88C44u: goto L_2C88C44; case 0x2C88C49u: goto L_2C88C49; case 0x2C88C5Du: goto L_2C88C5D; case 0x2C88C5Fu: goto L_2C88C5F; case 0x2C88C62u: goto L_2C88C62; case 0x2C88C67u: goto L_2C88C67; case 0x2C88C6Bu: goto L_2C88C6B; case 0x2C88C74u: goto L_2C88C74; case 0x2C88C78u: goto L_2C88C78; case 0x2C88C83u: goto L_2C88C83; case 0x2C88C8Bu: goto L_2C88C8B; case 0x2C88C97u: goto L_2C88C97; case 0x2C88CABu: goto L_2C88CAB; case 0x2C88CAFu: goto L_2C88CAF; case 0x2C88CB4u: goto L_2C88CB4; case 0x2C88CB9u: goto L_2C88CB9; case 0x2C88CBDu: goto L_2C88CBD; case 0x2C88CC6u: goto L_2C88CC6; case 0x2C88CCBu: goto L_2C88CCB; case 0x2C88CD6u: goto L_2C88CD6; case 0x2C88CDAu: goto L_2C88CDA; case 0x2C88CE3u: goto L_2C88CE3; case 0x2C88CF0u: goto L_2C88CF0; case 0x2C88D08u: goto L_2C88D08; case 0x2C88D10u: goto L_2C88D10; case 0x2C88D18u: goto L_2C88D18; case 0x2C88D1Du: goto L_2C88D1D; case 0x2C88D23u: goto L_2C88D23; case 0x2C88D29u: goto L_2C88D29; case 0x2C88D38u: goto L_2C88D38; case 0x2C88D3Bu: goto L_2C88D3B; case 0x2C88D40u: goto L_2C88D40; case 0x2C88D45u: goto L_2C88D45; case 0x2C88D60u: goto L_2C88D60; case 0x2C88D69u: goto L_2C88D69; case 0x2C88D72u: goto L_2C88D72; case 0x2C88D77u: goto L_2C88D77; case 0x2C88D83u: goto L_2C88D83; case 0x2C88D85u: goto L_2C88D85; case 0x2C88D8Du: goto L_2C88D8D; case 0x2C88D92u: goto L_2C88D92; case 0x2C88D94u: goto L_2C88D94; case 0x2C88D9Au: goto L_2C88D9A; case 0x2C88DA0u: goto L_2C88DA0; case 0x2C88DB0u: goto L_2C88DB0; case 0x2C88DB5u: goto L_2C88DB5; case 0x2C88DBAu: goto L_2C88DBA; case 0x2C88DBFu: goto L_2C88DBF; case 0x2C88DCFu: goto L_2C88DCF; case 0x2C88DD6u: goto L_2C88DD6; case 0x2C88DE5u: goto L_2C88DE5; case 0x2C88DECu: goto L_2C88DEC; case 0x2C88DF1u: goto L_2C88DF1; case 0x2C88DF5u: goto L_2C88DF5; case 0x2C88DF8u: goto L_2C88DF8; case 0x2C88DFEu: goto L_2C88DFE; case 0x2C88E05u: goto L_2C88E05; case 0x2C88E11u: goto L_2C88E11; case 0x2C88E18u: goto L_2C88E18; case 0x2C88E1Du: goto L_2C88E1D; case 0x2C88E22u: goto L_2C88E22; case 0x2C88E27u: goto L_2C88E27; case 0x2C88E30u: goto L_2C88E30; case 0x2C88E34u: goto L_2C88E34; case 0x2C88E3Du: goto L_2C88E3D; case 0x2C88E42u: goto L_2C88E42; case 0x2C88E48u: goto L_2C88E48; case 0x2C88E53u: goto L_2C88E53; case 0x2C88E57u: goto L_2C88E57; case 0x2C88E59u: goto L_2C88E59; case 0x2C88E68u: goto L_2C88E68; case 0x2C88E70u: goto L_2C88E70; case 0x2C88E76u: goto L_2C88E76; case 0x2C88E79u: goto L_2C88E79; case 0x2C88E85u: goto L_2C88E85; case 0x2C88E8Au: goto L_2C88E8A; case 0x2C88E93u: goto L_2C88E93; case 0x2C88E95u: goto L_2C88E95; case 0x2C88E9Cu: goto L_2C88E9C; case 0x2C88EA2u: goto L_2C88EA2; case 0x2C88EB4u: goto L_2C88EB4; case 0x2C88EB9u: goto L_2C88EB9; case 0x2C88EBEu: goto L_2C88EBE; case 0x2C88EC0u: goto L_2C88EC0; case 0x2C88EC5u: goto L_2C88EC5; case 0x2C88ECAu: goto L_2C88ECA; case 0x2C88ED4u: goto L_2C88ED4; case 0x2C88ED9u: goto L_2C88ED9; case 0x2C88EDEu: goto L_2C88EDE; case 0x2C88EE3u: goto L_2C88EE3; case 0x2C88EE6u: goto L_2C88EE6; case 0x2C88EF0u: goto L_2C88EF0; case 0x2C88EF2u: goto L_2C88EF2; case 0x2C88EF8u: goto L_2C88EF8; case 0x2C88EFEu: goto L_2C88EFE; case 0x2C88F1Bu: goto L_2C88F1B; case 0x2C88F1Du: goto L_2C88F1D; case 0x2C88F25u: goto L_2C88F25; case 0x2C88F28u: goto L_2C88F28; case 0x2C88F2Du: goto L_2C88F2D; case 0x2C88F30u: goto L_2C88F30; case 0x2C88F3Bu: goto L_2C88F3B; case 0x2C88F46u: goto L_2C88F46; case 0x2C88F59u: goto L_2C88F59; case 0x2C88F5Bu: goto L_2C88F5B; case 0x2C88F68u: goto L_2C88F68; case 0x2C88F6Du: goto L_2C88F6D; case 0x2C88F73u: goto L_2C88F73; case 0x2C88F7Cu: goto L_2C88F7C; case 0x2C88F7Eu: goto L_2C88F7E; case 0x2C88F83u: goto L_2C88F83; case 0x2C88F9Bu: goto L_2C88F9B; case 0x2C88FABu: goto L_2C88FAB; case 0x2C88FB9u: goto L_2C88FB9; case 0x2C88FF9u: goto L_2C88FF9; case 0x2C89002u: goto L_2C89002; case 0x2C89010u: goto L_2C89010; case 0x2C8901Au: goto L_2C8901A; case 0x2C89027u: goto L_2C89027; case 0x2C8902Eu: goto L_2C8902E; case 0x2C89038u: goto L_2C89038; case 0x2C8903Du: goto L_2C8903D; case 0x2C89042u: goto L_2C89042; case 0x2C8904Du: goto L_2C8904D; case 0x2C89052u: goto L_2C89052; case 0x2C8905Cu: goto L_2C8905C; case 0x2C89061u: goto L_2C89061; case 0x2C89065u: goto L_2C89065; case 0x2C89073u: goto L_2C89073; case 0x2C89080u: goto L_2C89080; case 0x2C8908Fu: goto L_2C8908F; case 0x2C8909Cu: goto L_2C8909C; case 0x2C890B9u: goto L_2C890B9; case 0x2C890BDu: goto L_2C890BD; case 0x2C890C4u: goto L_2C890C4; case 0x2C890CDu: goto L_2C890CD; case 0x2C890D0u: goto L_2C890D0; case 0x2C890E1u: goto L_2C890E1; case 0x2C890F0u: goto L_2C890F0; case 0x2C890FBu: goto L_2C890FB; case 0x2C89102u: goto L_2C89102; case 0x2C8912Du: goto L_2C8912D; case 0x2C89132u: goto L_2C89132; case 0x2C8913Du: goto L_2C8913D; case 0x2C89146u: goto L_2C89146; case 0x2C8914Cu: goto L_2C8914C; case 0x2C8914Fu: goto L_2C8914F; case 0x2C89175u: goto L_2C89175; case 0x2C8917Au: goto L_2C8917A; case 0x2C8917Fu: goto L_2C8917F; case 0x2C8918Au: goto L_2C8918A; case 0x2C8919Bu: goto L_2C8919B; case 0x2C891A1u: goto L_2C891A1; case 0x2C891ABu: goto L_2C891AB; case 0x2C891BAu: goto L_2C891BA; case 0x2C891C1u: goto L_2C891C1; case 0x2C891C7u: goto L_2C891C7; case 0x2C891CCu: goto L_2C891CC; case 0x2C891CFu: goto L_2C891CF; case 0x2C891D9u: goto L_2C891D9; case 0x2C891FCu: goto L_2C891FC; case 0x2C89219u: goto L_2C89219; case 0x2C89234u: goto L_2C89234; case 0x2C89237u: goto L_2C89237; case 0x2C89241u: goto L_2C89241; case 0x2C89253u: goto L_2C89253; case 0x2C8925Cu: goto L_2C8925C; case 0x2C89273u: goto L_2C89273; case 0x2C8927Au: goto L_2C8927A; case 0x2C89282u: goto L_2C89282; case 0x2C8929Au: goto L_2C8929A; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C892DA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C892DA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2C89312u; SPILL(); f_2C89381(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2C89329;
    goto L_2C8931C;
L_2C8931C:
    ebx = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_2C89359;
L_2C89329:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89336u; SPILL(); f_2C909F3(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2C89343;
    goto L_2C8933E;
L_2C8933E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C89348;
    goto L_2C89343;
L_2C89343:
    ebx = (uint32_t)((uint32_t)0x80u);
L_2C89348:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C89353;
    goto L_2C8934E;
L_2C8934E:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2C89359;
    goto L_2C89353;
L_2C89353:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
L_2C89359:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8937Fu; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C89381(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C89381:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ecx, &f);
    if (!f.zf) goto L_2C893E0;
    goto L_2C893C9;
L_2C893C9:
    esp -= 4; M32(esp) = 0x2C893CEu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C893D9u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C89A1C;
L_2C893E0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
L_2C893E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_2C893F8;
    goto L_2C893EC;
L_2C893EC:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_2C893F8;
    goto L_2C893F0;
L_2C893F0:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2C893F8;
    goto L_2C893F4;
L_2C893F4:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_2C893FB;
    goto L_2C893F8;
L_2C893F8:
    edx = (uint32_t)(inc32(edx, &f));
    goto L_2C893E6;
L_2C893FB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
L_2C893FE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2C89626;
    goto L_2C8940A;
L_2C8940A:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C89A2Du)); goto L_dispatch; }
L_2C89411:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2C8941F;
    goto L_2C89419;
L_2C89419:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2C8941B:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2C893FE;
L_2C8941F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2C89435;
    goto L_2C89430;
L_2C89430:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2C89432:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C893FE;
L_2C89435:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2C8945A;
    goto L_2C8943D;
L_2C8943D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C8944E;
    goto L_2C89441;
L_2C89441:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2C895C6;
    goto L_2C8944A;
L_2C8944A:
    ecx = (uint32_t)(esi);
    goto L_2C893FE;
L_2C8944E:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_2C893FE;
L_2C8945A:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C893FE;
L_2C89463:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2C89419;
    goto L_2C8946E;
L_2C8946E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2C89483;
    goto L_2C8947F;
L_2C8947F:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2C89432;
L_2C89483:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2C894A9;
    goto L_2C89487;
L_2C89487:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2C894A9;
    goto L_2C8948B;
L_2C8948B:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8944A;
    goto L_2C8948F;
L_2C8948F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C895C6;
    goto L_2C89497;
L_2C89497:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C894A5;
    goto L_2C8949B;
L_2C8949B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2C895C6;
    goto L_2C894A5;
L_2C894A5:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2C89432;
L_2C894A9:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2C89432;
L_2C894AE:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2C89419;
    goto L_2C894BA;
L_2C894BA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2C89430;
    goto L_2C894CF;
L_2C894CF:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8944A;
    goto L_2C894D7;
L_2C894D7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2C895EF;
L_2C894DF:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    goto L_2C894FE;
L_2C894E4:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C89502;
    goto L_2C894E8;
L_2C894E8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2C894F8;
    goto L_2C894EE;
L_2C894EE:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2C894FB;
L_2C894F8:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2C894FB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2C894FE:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2C894E4;
    goto L_2C89502;
L_2C89502:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2C8947F;
    goto L_2C89517;
L_2C89517:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2C894A9;
    goto L_2C8951B;
L_2C8951B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2C894A9;
    goto L_2C8951F;
L_2C8951F:
    goto L_2C8948F;
L_2C89524:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    if (!f.zf) goto L_2C89556;
    goto L_2C89530;
L_2C89530:
    goto L_2C89538;
L_2C89532:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2C89538:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C89532;
    goto L_2C8953C;
L_2C8953C:
    goto L_2C89556;
L_2C8953E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C89517;
    goto L_2C89542;
L_2C89542:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2C89553;
    goto L_2C89548;
L_2C89548:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2C89553:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2C89556:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2C8953E;
    goto L_2C8955A;
L_2C8955A:
    goto L_2C89517;
L_2C8955C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2C894D7;
    goto L_2C89569;
L_2C89569:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2C8941B;
L_2C89570:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2C89585;
    goto L_2C8957E;
L_2C8957E:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2C8941B;
L_2C89585:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2C895AD;
    goto L_2C8958D;
L_2C8958D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C895A1;
    goto L_2C89591;
L_2C89591:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2C89594:
    if (!f.zf) goto L_2C894D7;
    goto L_2C8959A;
L_2C8959A:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2C89432;
L_2C895A1:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C893FE;
L_2C895AD:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2C89432;
L_2C895B4:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    goto L_2C895BC;
L_2C895B9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2C895BC:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C895B9;
    goto L_2C895C0;
L_2C895C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2C8957E;
    goto L_2C895C6;
L_2C895C6:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2C895EF;
L_2C895C9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2C8957E;
    goto L_2C895D1;
L_2C895D1:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2C89594;
L_2C895D5:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C89622;
    goto L_2C895DB;
L_2C895DB:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_2C895AD;
    goto L_2C895E9;
L_2C895E9:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C895A1;
    goto L_2C895ED;
L_2C895ED:
    edx = (uint32_t)(ecx);
L_2C895EF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_2C899D6;
    goto L_2C895FE;
L_2C895FE:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2C89616;
    goto L_2C89606;
L_2C89606:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2C8960F;
    goto L_2C8960C;
L_2C8960C:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_2C8960F:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
L_2C89616:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2C899FD;
    goto L_2C89620;
L_2C89620:
    goto L_2C8967B;
L_2C89622:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2C89626:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2C893FE;
    goto L_2C8962F;
L_2C8962F:
    goto L_2C895EF;
L_2C89631:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2C89651;
L_2C89638:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8965C;
    goto L_2C8963C;
L_2C8963C:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C89657;
    goto L_2C8964E;
L_2C8964E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2C89651:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2C89638;
    goto L_2C89655;
L_2C89655:
    goto L_2C8965C;
L_2C89657:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2C8965C:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    goto L_2C8966C;
L_2C89661:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C895C6;
    goto L_2C89669;
L_2C89669:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2C8966C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2C89661;
    goto L_2C89670;
L_2C89670:
    goto L_2C895C6;
L_2C89675:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2C8967B:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C89675;
    goto L_2C89681;
L_2C89681:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89691u; SPILL(); f_2C91495(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2C896A0;
    goto L_2C8969E;
L_2C8969E:
    eax = (uint32_t)(neg32(eax, &f));
L_2C896A0:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2C896AB;
    goto L_2C896A8;
L_2C896A8:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_2C896AB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2C896B3;
    goto L_2C896B0;
L_2C896B0:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_2C896B3:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C899DF;
    goto L_2C896BE;
L_2C896BE:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_2C899F6;
    goto L_2C896C9;
L_2C896C9:
    ecx = (uint32_t)((uint32_t)0x2CC48E0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C899C4;
    goto L_2C896DC;
L_2C896DC:
    if ((f.sf == f.of)) goto L_2C896EB;
    goto L_2C896DE;
L_2C896DE:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x2CC4A40u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2C896EB:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2C896F6;
    goto L_2C896F0;
L_2C896F0:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_2C896F6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2C899C4;
    goto L_2C896FF;
L_2C896FF:
    goto L_2C89706;
L_2C89701:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2C89706:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C899BA;
    goto L_2C8971E;
L_2C8971E:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2C8973C;
    goto L_2C8972E;
L_2C8972E:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2C8973C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2C8999C;
    goto L_2C8977C;
L_2C8977C:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2C8999C;
    goto L_2C89785;
L_2C89785:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2C8999C;
    goto L_2C89793;
L_2C89793:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2C897AA;
    goto L_2C8979D;
L_2C8979D:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_2C899B7;
L_2C897AA:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2C897D0;
    goto L_2C897B1;
L_2C897B1:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2C897D0;
    goto L_2C897BB;
L_2C897BB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2C897D0;
    goto L_2C897C0;
L_2C897C0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2C897D0;
    goto L_2C897C5;
L_2C897C5:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_2C899BA;
L_2C897D0:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2C897F6;
    goto L_2C897D5;
L_2C897D5:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2C897F6;
    goto L_2C897DF;
L_2C897DF:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2C897F6;
    goto L_2C897E4;
L_2C897E4:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2C897F6;
    goto L_2C897E8;
L_2C897E8:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_2C899BA;
L_2C897F6:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x5u);
L_2C89803:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C89864;
    goto L_2C89812;
L_2C89812:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_2C8981F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2C89840;
    goto L_2C8983C;
L_2C8983C:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2C89847;
    goto L_2C89840;
L_2C89840:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x1u);
L_2C89847:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2C89853;
    goto L_2C89850;
L_2C89850:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2C89853:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8981F;
    goto L_2C89864;
L_2C89864:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C89803;
    goto L_2C89873;
L_2C89873:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C898B5;
    goto L_2C8987E;
L_2C8987E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2C898B0;
    goto L_2C89885;
L_2C89885:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8987E;
    goto L_2C898B0;
L_2C898B0:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C89902;
    goto L_2C898B5;
L_2C898B5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2C89902;
    goto L_2C898C0;
L_2C898C0:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2C898C9:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C898D2;
    goto L_2C898CF;
L_2C898CF:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2C898D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_2C898C9;
    goto L_2C898F8;
L_2C898F8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2C89902;
    goto L_2C898FD;
L_2C898FD:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_2C89902:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2C8991E;
    goto L_2C8990D;
L_2C8990D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2C89952;
    goto L_2C8991E;
L_2C8991E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C8994F;
    goto L_2C89924;
L_2C89924:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C8994A;
    goto L_2C8992E;
L_2C8992E:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2C89944;
    goto L_2C8993D;
L_2C8993D:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2C89952;
L_2C89944:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_2C89952;
L_2C8994A:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_2C89952;
L_2C8994F:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_2C89952:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2C8997F;
    goto L_2C8995C;
L_2C8995C:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    goto L_2C899BA;
L_2C8997F:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_2C899BA;
L_2C8999C:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_2C899B7:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_2C899BA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C89701;
    goto L_2C899C4;
L_2C899C4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2C89A05;
L_2C899D6:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x4u);
    goto L_2C899FD;
L_2C899DF:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x2u);
    goto L_2C89A05;
L_2C899F6:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1u);
L_2C899FD:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2C89A05:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C89A1C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C89A28u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C89381u: goto L_2C89381; case 0x2C893C9u: goto L_2C893C9; case 0x2C893E0u: goto L_2C893E0; case 0x2C893E6u: goto L_2C893E6; case 0x2C893ECu: goto L_2C893EC; case 0x2C893F0u: goto L_2C893F0; case 0x2C893F4u: goto L_2C893F4; case 0x2C893F8u: goto L_2C893F8; case 0x2C893FBu: goto L_2C893FB; case 0x2C893FEu: goto L_2C893FE; case 0x2C8940Au: goto L_2C8940A; case 0x2C89411u: goto L_2C89411; case 0x2C89419u: goto L_2C89419; case 0x2C8941Bu: goto L_2C8941B; case 0x2C8941Fu: goto L_2C8941F; case 0x2C89430u: goto L_2C89430; case 0x2C89432u: goto L_2C89432; case 0x2C89435u: goto L_2C89435; case 0x2C8943Du: goto L_2C8943D; case 0x2C89441u: goto L_2C89441; case 0x2C8944Au: goto L_2C8944A; case 0x2C8944Eu: goto L_2C8944E; case 0x2C8945Au: goto L_2C8945A; case 0x2C89463u: goto L_2C89463; case 0x2C8946Eu: goto L_2C8946E; case 0x2C8947Fu: goto L_2C8947F; case 0x2C89483u: goto L_2C89483; case 0x2C89487u: goto L_2C89487; case 0x2C8948Bu: goto L_2C8948B; case 0x2C8948Fu: goto L_2C8948F; case 0x2C89497u: goto L_2C89497; case 0x2C8949Bu: goto L_2C8949B; case 0x2C894A5u: goto L_2C894A5; case 0x2C894A9u: goto L_2C894A9; case 0x2C894AEu: goto L_2C894AE; case 0x2C894BAu: goto L_2C894BA; case 0x2C894CFu: goto L_2C894CF; case 0x2C894D7u: goto L_2C894D7; case 0x2C894DFu: goto L_2C894DF; case 0x2C894E4u: goto L_2C894E4; case 0x2C894E8u: goto L_2C894E8; case 0x2C894EEu: goto L_2C894EE; case 0x2C894F8u: goto L_2C894F8; case 0x2C894FBu: goto L_2C894FB; case 0x2C894FEu: goto L_2C894FE; case 0x2C89502u: goto L_2C89502; case 0x2C89517u: goto L_2C89517; case 0x2C8951Bu: goto L_2C8951B; case 0x2C8951Fu: goto L_2C8951F; case 0x2C89524u: goto L_2C89524; case 0x2C89530u: goto L_2C89530; case 0x2C89532u: goto L_2C89532; case 0x2C89538u: goto L_2C89538; case 0x2C8953Cu: goto L_2C8953C; case 0x2C8953Eu: goto L_2C8953E; case 0x2C89542u: goto L_2C89542; case 0x2C89548u: goto L_2C89548; case 0x2C89553u: goto L_2C89553; case 0x2C89556u: goto L_2C89556; case 0x2C8955Au: goto L_2C8955A; case 0x2C8955Cu: goto L_2C8955C; case 0x2C89569u: goto L_2C89569; case 0x2C89570u: goto L_2C89570; case 0x2C8957Eu: goto L_2C8957E; case 0x2C89585u: goto L_2C89585; case 0x2C8958Du: goto L_2C8958D; case 0x2C89591u: goto L_2C89591; case 0x2C89594u: goto L_2C89594; case 0x2C8959Au: goto L_2C8959A; case 0x2C895A1u: goto L_2C895A1; case 0x2C895ADu: goto L_2C895AD; case 0x2C895B4u: goto L_2C895B4; case 0x2C895B9u: goto L_2C895B9; case 0x2C895BCu: goto L_2C895BC; case 0x2C895C0u: goto L_2C895C0; case 0x2C895C6u: goto L_2C895C6; case 0x2C895C9u: goto L_2C895C9; case 0x2C895D1u: goto L_2C895D1; case 0x2C895D5u: goto L_2C895D5; case 0x2C895DBu: goto L_2C895DB; case 0x2C895E9u: goto L_2C895E9; case 0x2C895EDu: goto L_2C895ED; case 0x2C895EFu: goto L_2C895EF; case 0x2C895FEu: goto L_2C895FE; case 0x2C89606u: goto L_2C89606; case 0x2C8960Cu: goto L_2C8960C; case 0x2C8960Fu: goto L_2C8960F; case 0x2C89616u: goto L_2C89616; case 0x2C89620u: goto L_2C89620; case 0x2C89622u: goto L_2C89622; case 0x2C89626u: goto L_2C89626; case 0x2C8962Fu: goto L_2C8962F; case 0x2C89631u: goto L_2C89631; case 0x2C89638u: goto L_2C89638; case 0x2C8963Cu: goto L_2C8963C; case 0x2C8964Eu: goto L_2C8964E; case 0x2C89651u: goto L_2C89651; case 0x2C89655u: goto L_2C89655; case 0x2C89657u: goto L_2C89657; case 0x2C8965Cu: goto L_2C8965C; case 0x2C89661u: goto L_2C89661; case 0x2C89669u: goto L_2C89669; case 0x2C8966Cu: goto L_2C8966C; case 0x2C89670u: goto L_2C89670; case 0x2C89675u: goto L_2C89675; case 0x2C8967Bu: goto L_2C8967B; case 0x2C89681u: goto L_2C89681; case 0x2C8969Eu: goto L_2C8969E; case 0x2C896A0u: goto L_2C896A0; case 0x2C896A8u: goto L_2C896A8; case 0x2C896ABu: goto L_2C896AB; case 0x2C896B0u: goto L_2C896B0; case 0x2C896B3u: goto L_2C896B3; case 0x2C896BEu: goto L_2C896BE; case 0x2C896C9u: goto L_2C896C9; case 0x2C896DCu: goto L_2C896DC; case 0x2C896DEu: goto L_2C896DE; case 0x2C896EBu: goto L_2C896EB; case 0x2C896F0u: goto L_2C896F0; case 0x2C896F6u: goto L_2C896F6; case 0x2C896FFu: goto L_2C896FF; case 0x2C89701u: goto L_2C89701; case 0x2C89706u: goto L_2C89706; case 0x2C8971Eu: goto L_2C8971E; case 0x2C8972Eu: goto L_2C8972E; case 0x2C8973Cu: goto L_2C8973C; case 0x2C8977Cu: goto L_2C8977C; case 0x2C89785u: goto L_2C89785; case 0x2C89793u: goto L_2C89793; case 0x2C8979Du: goto L_2C8979D; case 0x2C897AAu: goto L_2C897AA; case 0x2C897B1u: goto L_2C897B1; case 0x2C897BBu: goto L_2C897BB; case 0x2C897C0u: goto L_2C897C0; case 0x2C897C5u: goto L_2C897C5; case 0x2C897D0u: goto L_2C897D0; case 0x2C897D5u: goto L_2C897D5; case 0x2C897DFu: goto L_2C897DF; case 0x2C897E4u: goto L_2C897E4; case 0x2C897E8u: goto L_2C897E8; case 0x2C897F6u: goto L_2C897F6; case 0x2C89803u: goto L_2C89803; case 0x2C89812u: goto L_2C89812; case 0x2C8981Fu: goto L_2C8981F; case 0x2C8983Cu: goto L_2C8983C; case 0x2C89840u: goto L_2C89840; case 0x2C89847u: goto L_2C89847; case 0x2C89850u: goto L_2C89850; case 0x2C89853u: goto L_2C89853; case 0x2C89864u: goto L_2C89864; case 0x2C89873u: goto L_2C89873; case 0x2C8987Eu: goto L_2C8987E; case 0x2C89885u: goto L_2C89885; case 0x2C898B0u: goto L_2C898B0; case 0x2C898B5u: goto L_2C898B5; case 0x2C898C0u: goto L_2C898C0; case 0x2C898C9u: goto L_2C898C9; case 0x2C898CFu: goto L_2C898CF; case 0x2C898D2u: goto L_2C898D2; case 0x2C898F8u: goto L_2C898F8; case 0x2C898FDu: goto L_2C898FD; case 0x2C89902u: goto L_2C89902; case 0x2C8990Du: goto L_2C8990D; case 0x2C8991Eu: goto L_2C8991E; case 0x2C89924u: goto L_2C89924; case 0x2C8992Eu: goto L_2C8992E; case 0x2C8993Du: goto L_2C8993D; case 0x2C89944u: goto L_2C89944; case 0x2C8994Au: goto L_2C8994A; case 0x2C8994Fu: goto L_2C8994F; case 0x2C89952u: goto L_2C89952; case 0x2C8995Cu: goto L_2C8995C; case 0x2C8997Fu: goto L_2C8997F; case 0x2C8999Cu: goto L_2C8999C; case 0x2C899B7u: goto L_2C899B7; case 0x2C899BAu: goto L_2C899BA; case 0x2C899C4u: goto L_2C899C4; case 0x2C899D6u: goto L_2C899D6; case 0x2C899DFu: goto L_2C899DF; case 0x2C899F6u: goto L_2C899F6; case 0x2C899FDu: goto L_2C899FD; case 0x2C89A05u: goto L_2C89A05; case 0x2C89A1Cu: goto L_2C89A1C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C89A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C89A60:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0x2CCE3E8u)), eax, &f);
    if (f.zf) goto L_2C89A86;
    goto L_2C89A78;
L_2C89A78:
    { uint32_t v_ = TL32((uint32_t)(0x2CDE908u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98060u)); esp -= 4; M32(esp) = 0x2C89A84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C89A8B;
L_2C89A86:
    eax = (uint32_t)((uint32_t)0x2C91679u);
L_2C89A8B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)((uint32_t)0xA6u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C89C3E;
    goto L_2C89A9C;
L_2C89A9C:
    if (f.zf) goto L_2C89C2B;
    goto L_2C89AA2;
L_2C89AA2:
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C89BC3;
    goto L_2C89AAB;
L_2C89AAB:
    if (f.zf) goto L_2C89BB7;
    goto L_2C89AB1;
L_2C89AB1:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    if (f.zf) goto L_2C89BA8;
    goto L_2C89ABC;
L_2C89ABC:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2C89B9F;
    goto L_2C89AC3;
L_2C89AC3:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    if (f.zf) goto L_2C89B90;
    goto L_2C89ACC;
L_2C89ACC:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2C89B6F;
    goto L_2C89AD3;
L_2C89AD3:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    if (f.zf) goto L_2C89B5F;
    goto L_2C89ADC;
L_2C89ADC:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2C89B2D;
    goto L_2C89ADF;
L_2C89ADF:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x9u, &f));
    if (!f.zf) goto L_2C89CF4;
    goto L_2C89AE8;
L_2C89AE8:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
L_2C89AEF:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45ECu);
L_2C89AF6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(esi)));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C89B14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C89CEF;
    goto L_2C89B1D;
L_2C89B1D:
    esp -= 4; M32(esp) = 0x2C89B22u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_2C89CEF;
L_2C89B2D:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45E8u);
L_2C89B34:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x4u);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C89B59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C89CEF;
L_2C89B5F:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45E8u);
    goto L_2C89AF6;
L_2C89B6F:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45E0u);
L_2C89B76:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_2C89B7C:
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    goto L_2C89CCF;
L_2C89B90:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45E0u);
    goto L_2C89AF6;
L_2C89B9F:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45DCu);
    goto L_2C89B76;
L_2C89BA8:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45DCu);
    goto L_2C89AF6;
L_2C89BB7:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45ECu);
    goto L_2C89B34;
L_2C89BC3:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1Au, &f));
    if (f.zf) goto L_2C89C1F;
    goto L_2C89BC8;
L_2C89BC8:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2C89C13;
    goto L_2C89BCB;
L_2C89BCB:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2C89C07;
    goto L_2C89BCE;
L_2C89BCE:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2C89BF1;
    goto L_2C89BD1;
L_2C89BD1:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1Du, &f));
    if (f.zf) goto L_2C89BE8;
    goto L_2C89BD6;
L_2C89BD6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2C89CF4;
    goto L_2C89BDF;
L_2C89BDF:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45D4u);
    goto L_2C89B76;
L_2C89BE8:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45CCu);
    goto L_2C89B76;
L_2C89BF1:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45ECu);
L_2C89BF8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
    goto L_2C89B7C;
L_2C89C07:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45ECu);
    goto L_2C89B76;
L_2C89C13:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x2u);
    goto L_2C89AEF;
L_2C89C1F:
    fpush(c, 1.0);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    goto L_2C89CF4;
L_2C89C2B:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45C4u);
    goto L_2C89AF6;
L_2C89C3E:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFC18u, &f));
    (void)sub32(ecx, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_2C89CF4;
    goto L_2C89C4D;
L_2C89C4D:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C89CF8u)); goto L_dispatch; }
L_2C89C54:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45DCu);
    goto L_2C89BF8;
L_2C89C5D:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45E0u);
    goto L_2C89BF8;
L_2C89C66:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45E8u);
    goto L_2C89BF8;
L_2C89C6F:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45BCu);
    goto L_2C89BF8;
L_2C89C78:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45B4u);
    goto L_2C89BF8;
L_2C89C84:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45ACu);
    goto L_2C89BF8;
L_2C89C90:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45A4u);
    goto L_2C89BF8;
L_2C89C9C:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB45A0u);
    goto L_2C89CB5;
L_2C89CA5:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB459Cu);
    goto L_2C89CB5;
L_2C89CAE:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2CB4598u);
L_2C89CB5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFFF8u));
    MF64((uint32_t)(esi)) = ST(0);
    fpush(c, MF64((uint32_t)(ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ecx)));
    MF64((uint32_t)(ebp + 0xFFFFFFE8u)) = ST(0); fpop(c);
L_2C89CCF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C89CDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C89CEF;
    goto L_2C89CE4;
L_2C89CE4:
    esp -= 4; M32(esp) = 0x2C89CE9u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
L_2C89CEF:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
L_2C89CF4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C89A60u: goto L_2C89A60; case 0x2C89A78u: goto L_2C89A78; case 0x2C89A86u: goto L_2C89A86; case 0x2C89A8Bu: goto L_2C89A8B; case 0x2C89A9Cu: goto L_2C89A9C; case 0x2C89AA2u: goto L_2C89AA2; case 0x2C89AABu: goto L_2C89AAB; case 0x2C89AB1u: goto L_2C89AB1; case 0x2C89ABCu: goto L_2C89ABC; case 0x2C89AC3u: goto L_2C89AC3; case 0x2C89ACCu: goto L_2C89ACC; case 0x2C89AD3u: goto L_2C89AD3; case 0x2C89ADCu: goto L_2C89ADC; case 0x2C89ADFu: goto L_2C89ADF; case 0x2C89AE8u: goto L_2C89AE8; case 0x2C89AEFu: goto L_2C89AEF; case 0x2C89AF6u: goto L_2C89AF6; case 0x2C89B1Du: goto L_2C89B1D; case 0x2C89B2Du: goto L_2C89B2D; case 0x2C89B34u: goto L_2C89B34; case 0x2C89B5Fu: goto L_2C89B5F; case 0x2C89B6Fu: goto L_2C89B6F; case 0x2C89B76u: goto L_2C89B76; case 0x2C89B7Cu: goto L_2C89B7C; case 0x2C89B90u: goto L_2C89B90; case 0x2C89B9Fu: goto L_2C89B9F; case 0x2C89BA8u: goto L_2C89BA8; case 0x2C89BB7u: goto L_2C89BB7; case 0x2C89BC3u: goto L_2C89BC3; case 0x2C89BC8u: goto L_2C89BC8; case 0x2C89BCBu: goto L_2C89BCB; case 0x2C89BCEu: goto L_2C89BCE; case 0x2C89BD1u: goto L_2C89BD1; case 0x2C89BD6u: goto L_2C89BD6; case 0x2C89BDFu: goto L_2C89BDF; case 0x2C89BE8u: goto L_2C89BE8; case 0x2C89BF1u: goto L_2C89BF1; case 0x2C89BF8u: goto L_2C89BF8; case 0x2C89C07u: goto L_2C89C07; case 0x2C89C13u: goto L_2C89C13; case 0x2C89C1Fu: goto L_2C89C1F; case 0x2C89C2Bu: goto L_2C89C2B; case 0x2C89C3Eu: goto L_2C89C3E; case 0x2C89C4Du: goto L_2C89C4D; case 0x2C89C54u: goto L_2C89C54; case 0x2C89C5Du: goto L_2C89C5D; case 0x2C89C66u: goto L_2C89C66; case 0x2C89C6Fu: goto L_2C89C6F; case 0x2C89C78u: goto L_2C89C78; case 0x2C89C84u: goto L_2C89C84; case 0x2C89C90u: goto L_2C89C90; case 0x2C89C9Cu: goto L_2C89C9C; case 0x2C89CA5u: goto L_2C89CA5; case 0x2C89CAEu: goto L_2C89CAE; case 0x2C89CB5u: goto L_2C89CB5; case 0x2C89CCFu: goto L_2C89CCF; case 0x2C89CE4u: goto L_2C89CE4; case 0x2C89CEFu: goto L_2C89CEF; case 0x2C89CF4u: goto L_2C89CF4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C89D2C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C89D2C:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980DCu)); esp -= 4; M32(esp) = 0x2C89D34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CDE904u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C89E14(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C89E14:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x42u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C89E37;
    goto L_2C89E2F;
L_2C89E2F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C8A60F;
L_2C89E37:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x31u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89E51u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89E65u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x33u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89E79u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89E8Du; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x35u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89EA4u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x36u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89EB8u; SPILL(); f_2C81F1A(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x37u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89EC9u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89EDDu; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89EF4u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89F08u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89F1Cu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89F30u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89F47u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89F5Bu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89F6Fu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x45u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89F83u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x46u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89F9Au; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x47u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89FAEu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89FC2u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x49u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89FD6u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x50u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C89FEDu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A001u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A015u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A029u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A040u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A054u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A068u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x39u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A07Cu; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A093u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A0A7u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A0BBu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A0CFu; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A0E9u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A100u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A117u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A12Eu; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x42u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A148u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x43u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A15Fu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A176u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A18Du; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A1A9u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A1C2u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1003u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A1DEu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1009u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A1FAu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0xBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x31u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A21Du; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A234u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x33u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A24Bu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A262u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x35u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A27Cu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x36u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A293u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x37u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A2AAu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A2C1u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A2DBu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A2F2u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A309u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A320u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A33Au; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A351u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A368u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x45u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A37Fu; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x46u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A399u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x47u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A3B0u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x100u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A3C7u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x104u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x49u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A3DEu; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x108u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A3F8u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x10Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A40Fu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x110u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A426u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x114u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A43Du; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x118u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A457u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x11Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A46Eu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x120u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A485u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x124u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x39u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A49Cu; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x128u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A4B6u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x12Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A4CDu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x130u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A4E4u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x134u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A4FBu; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x138u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A515u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x13Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A52Cu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x140u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A543u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x144u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A55Au; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x148u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x42u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A574u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x14Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x43u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A58Bu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x150u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A5A2u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x154u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x29u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A5BBu; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x158u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A5D6u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(esi + 0x15Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A5EEu; SPILL(); f_2C81F1A(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x160u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1003u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A609u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C8A60F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8A613(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8A613:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C8A987;
    goto L_2C8A624;
L_2C8A624:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A62Cu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A634u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A63Cu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A644u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A64Cu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A654u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A65Bu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A663u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A66Bu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A673u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A67Bu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A683u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A68Bu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A693u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A69Bu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6A3u; SPILL(); f_2C10CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6AEu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6B6u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6BEu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6C6u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6CEu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6D6u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6DEu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6E6u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6EEu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6F6u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A6FEu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A706u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x70u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A70Eu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x74u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A716u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A71Eu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A726u; SPILL(); f_2C10CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A734u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x84u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A73Fu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A74Au; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A755u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A760u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A76Bu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A776u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A781u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A78Cu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A797u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A7A2u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A7ADu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A7B8u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A7C3u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A7CEu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A7D9u; SPILL(); f_2C10CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A7E7u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A7F2u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A7FDu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A808u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A813u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A81Eu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A829u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A834u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A83Fu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A84Au; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A855u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A860u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A86Bu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x100u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A876u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A881u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x108u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A88Cu; SPILL(); f_2C10CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A89Au; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x110u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A8A5u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x114u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A8B0u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x118u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A8BBu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A8C6u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x120u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A8D1u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A8DCu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x128u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A8E7u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x12Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A8F2u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x130u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A8FDu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x134u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A908u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x138u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A913u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x13Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A91Eu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x140u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A929u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x144u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A934u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x148u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A93Fu; SPILL(); f_2C10CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A94Du; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x150u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A958u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x154u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A963u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x158u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A96Eu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x15Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A979u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A984u; SPILL(); f_2C10CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_2C8A987:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8A98A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8A98A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x2CC4188u);
    if (f.zf) goto L_2C8A9E2;
    goto L_2C8A9A0;
L_2C8A9A0:
    { uint32_t v_ = 0x164u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A9ACu; SPILL(); f_2C10D20(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C8A9B9;
    goto L_2C8A9B4;
L_2C8A9B4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C8AA02;
L_2C8A9B9:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C8A9C2u; SPILL(); f_2C89E14(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8A9D6;
    goto L_2C8A9C6;
L_2C8A9C6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A9CCu; SPILL(); f_2C8A613(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8A9D2u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8A9B4;
L_2C8A9D6:
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)((uint32_t)0x1u));
    goto L_2C8A9E4;
L_2C8A9E2:
    edi = (uint32_t)(ebx);
L_2C8A9E4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8A9FA;
    goto L_2C8A9EE;
L_2C8A9EE:
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98094u)); esp -= 4; M32(esp) = 0x2C8A9FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C8A9FA:
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)(edi));
    eax = (uint32_t)(logic32(0, &f));
L_2C8AA02:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8AA07(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8AA07:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C8AA6D;
    goto L_2C8AA14;
L_2C8AA14:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC4568u)), &f);
    if (f.zf) goto L_2C8AA25;
    goto L_2C8AA1E;
L_2C8AA1E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AA24u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AA25:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC456Cu)), &f);
    if (f.zf) goto L_2C8AA37;
    goto L_2C8AA30;
L_2C8AA30:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AA36u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AA37:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC4570u)), &f);
    if (f.zf) goto L_2C8AA49;
    goto L_2C8AA42;
L_2C8AA42:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AA48u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AA49:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC4598u)), &f);
    if (f.zf) goto L_2C8AA5B;
    goto L_2C8AA54;
L_2C8AA54:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AA5Au; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AA5B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(esi, TL32((uint32_t)(0x2CC459Cu)), &f);
    if (f.zf) goto L_2C8AA6D;
    goto L_2C8AA66;
L_2C8AA66:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AA6Cu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AA6D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8AA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8AA70:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if (!f.zf) goto L_2C8AAA0;
    goto L_2C8AA8B;
L_2C8AA8B:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), edi, &f);
    if (!f.zf) goto L_2C8AAA0;
    goto L_2C8AA90;
L_2C8AA90:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)0x2CC4568u);
    goto L_2C8AC05;
L_2C8AAA0:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AAA9u; SPILL(); f_2C10D20(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_2C8AAB9;
    goto L_2C8AAB1;
L_2C8AAB1:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C8AC5B;
L_2C8AAB9:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(ebx);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x2C8AACDu; SPILL(); f_2C10D00(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C8AAE0;
    goto L_2C8AAD7;
L_2C8AAD7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AADDu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8AAB1;
L_2C8AAE0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if (f.zf) goto L_2C8ABC7;
    goto L_2C8AAEE;
L_2C8AAEE:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AAF5u; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C8AB17;
    goto L_2C8AAFD;
L_2C8AAFD:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2C8AB00:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AB06u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AB0Eu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    goto L_2C8AC5B;
L_2C8AB17:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esi = (uint32_t)(TL16((uint32_t)(esi + 0x3Eu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AB2Cu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AB40u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AB54u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AB68u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AB7Fu; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2C8AB95;
    goto L_2C8AB86;
L_2C8AB86:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AB8Cu; SPILL(); f_2C8AA07(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C8AB00;
L_2C8AB95:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_2C8ABAC;
L_2C8AB9A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_2C8ABB3;
    goto L_2C8ABA1;
L_2C8ABA1:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8ABB3;
    goto L_2C8ABA6;
L_2C8ABA6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), (uint8_t)0x30u, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_2C8ABAB:
    eax = (uint32_t)(inc32(eax, &f));
L_2C8ABAC:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C8AB9A;
    goto L_2C8ABB1;
L_2C8ABB1:
    goto L_2C8ABF1;
L_2C8ABB3:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3Bu, &f);
    if (!f.zf) goto L_2C8ABAB;
    goto L_2C8ABB8;
L_2C8ABB8:
    esi = (uint32_t)(eax);
L_2C8ABBA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C8ABBA;
    goto L_2C8ABC5;
L_2C8ABC5:
    goto L_2C8ABAC;
L_2C8ABC7:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC4568u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC456Cu)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC4570u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC4598u)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC459Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(eax));
L_2C8ABF1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C8AC05;
    goto L_2C8AC03;
L_2C8AC03:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_2C8AC05:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    edi = (uint32_t)(TL32((uint32_t)(0x2C98094u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8AC18;
    goto L_2C8AC15;
L_2C8AC15:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8AC18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C8AC18:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8AC41;
    goto L_2C8AC22;
L_2C8AC22:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C8AC25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8AC41;
    goto L_2C8AC29;
L_2C8AC29:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AC34u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AC3Fu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AC41:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
L_2C8AC5B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8AC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8AC60:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C8AD5B;
    goto L_2C8AC71;
L_2C8AC71:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC4574u)), &f);
    if (f.zf) goto L_2C8AC83;
    goto L_2C8AC7C;
L_2C8AC7C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AC82u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AC83:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC4578u)), &f);
    if (f.zf) goto L_2C8AC95;
    goto L_2C8AC8E;
L_2C8AC8E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AC94u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AC95:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC457Cu)), &f);
    if (f.zf) goto L_2C8ACA7;
    goto L_2C8ACA0;
L_2C8ACA0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8ACA6u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8ACA7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC4580u)), &f);
    if (f.zf) goto L_2C8ACB9;
    goto L_2C8ACB2;
L_2C8ACB2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8ACB8u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8ACB9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC4584u)), &f);
    if (f.zf) goto L_2C8ACCB;
    goto L_2C8ACC4;
L_2C8ACC4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8ACCAu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8ACCB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC4588u)), &f);
    if (f.zf) goto L_2C8ACDD;
    goto L_2C8ACD6;
L_2C8ACD6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8ACDCu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8ACDD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC458Cu)), &f);
    if (f.zf) goto L_2C8ACEF;
    goto L_2C8ACE8;
L_2C8ACE8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8ACEEu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8ACEF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC45A0u)), &f);
    if (f.zf) goto L_2C8AD01;
    goto L_2C8ACFA;
L_2C8ACFA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AD00u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AD01:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC45A4u)), &f);
    if (f.zf) goto L_2C8AD13;
    goto L_2C8AD0C;
L_2C8AD0C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AD12u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AD13:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC45A8u)), &f);
    if (f.zf) goto L_2C8AD25;
    goto L_2C8AD1E;
L_2C8AD1E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AD24u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AD25:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC45ACu)), &f);
    if (f.zf) goto L_2C8AD37;
    goto L_2C8AD30;
L_2C8AD30:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AD36u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AD37:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC45B0u)), &f);
    if (f.zf) goto L_2C8AD49;
    goto L_2C8AD42;
L_2C8AD42:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AD48u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AD49:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)sub32(esi, TL32((uint32_t)(0x2CC45B4u)), &f);
    if (f.zf) goto L_2C8AD5B;
    goto L_2C8AD54;
L_2C8AD54:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AD5Au; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8AD5B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C8AD5E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8AD5E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), edi, &f);
    if (!f.zf) goto L_2C8AD91;
    goto L_2C8AD7C;
L_2C8AD7C:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if (!f.zf) goto L_2C8AD91;
    goto L_2C8AD81;
L_2C8AD81:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)0x2CC4568u);
    goto L_2C8B061;
L_2C8AD91:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AD9Au; SPILL(); f_2C10D20(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_2C8ADAA;
    goto L_2C8ADA2;
L_2C8ADA2:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C8B0B9;
L_2C8ADAA:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8ADB1u; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C8ADC2;
    goto L_2C8ADB9;
L_2C8ADB9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8ADBFu; SPILL(); f_2C10CE0(c); RELOAD();
L_2C8ADBF:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8ADA2;
L_2C8ADC2:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), edi, &f);
    if (f.zf) goto L_2C8B001;
    goto L_2C8ADCD;
L_2C8ADCD:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8ADD4u; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C8ADED;
    goto L_2C8ADDC;
L_2C8ADDC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8ADE2u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8ADEAu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8ADBF;
L_2C8ADED:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esi = (uint32_t)(TL16((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AE05u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AE19u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AE2Du; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AE41u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AE58u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AE6Cu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AE80u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AE94u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x29u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AEABu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Au));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AEBFu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Bu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x55u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AED3u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x56u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AEE7u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Du));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x57u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AEFEu; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Eu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AF12u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Fu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AF26u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AF3Au; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AF51u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AF65u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AF79u; SPILL(); f_2C81F1A(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AF8Du; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AFA4u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2C8AFCF;
    goto L_2C8AFAB;
L_2C8AFAB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AFB1u; SPILL(); f_2C8AC60(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AFB7u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AFBFu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8AFC7u; SPILL(); f_2C10CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_2C8ADA2;
L_2C8AFCF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    goto L_2C8AFE6;
L_2C8AFD4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_2C8AFED;
    goto L_2C8AFDB;
L_2C8AFDB:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8AFED;
    goto L_2C8AFE0;
L_2C8AFE0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), (uint8_t)0x30u, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_2C8AFE5:
    eax = (uint32_t)(inc32(eax, &f));
L_2C8AFE6:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C8AFD4;
    goto L_2C8AFEB;
L_2C8AFEB:
    goto L_2C8B00D;
L_2C8AFED:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3Bu, &f);
    if (!f.zf) goto L_2C8AFE5;
    goto L_2C8AFF2;
L_2C8AFF2:
    esi = (uint32_t)(eax);
L_2C8AFF4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C8AFF4;
    goto L_2C8AFFF;
L_2C8AFFF:
    goto L_2C8AFE6;
L_2C8B001:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)0x2CC4568u);
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_2C8B00D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (f.zf) goto L_2C8B061;
    goto L_2C8B05C;
L_2C8B05C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_2C8B061:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C8B072;
    goto L_2C8B06B;
L_2C8B06B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98094u)); esp -= 4; M32(esp) = 0x2C8B072u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C8B072:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C8B09F;
    goto L_2C8B07C;
L_2C8B07C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98094u)); esp -= 4; M32(esp) = 0x2C8B083u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B09F;
    goto L_2C8B087;
L_2C8B087:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B092u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B09Du; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C8B09F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
L_2C8B0B9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C8B0BE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C8B0BE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if (f.zf) goto L_2C8B40F;
    goto L_2C8B0F6;
L_2C8B0F6:
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_2C8B11D;
    goto L_2C8B0FD;
L_2C8B0FD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = 0x1004u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B112u; SPILL(); f_2C81F1A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B3E7;
    goto L_2C8B11D;
L_2C8B11D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B124u; SPILL(); f_2C10D00(c); RELOAD();
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x180u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C8B134u; SPILL(); f_2C10D20(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C8B13Fu; SPILL(); f_2C10D20(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C8B14Au; SPILL(); f_2C10D20(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C8B159u; SPILL(); f_2C10D20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), ebx, &f);
    if (f.zf) goto L_2C8B3E7;
    goto L_2C8B168;
L_2C8B168:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f);
    if (f.zf) goto L_2C8B3E7;
    goto L_2C8B171;
L_2C8B171:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8B3E7;
    goto L_2C8B179;
L_2C8B179:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), ebx, &f);
    if (f.zf) goto L_2C8B3E7;
    goto L_2C8B182;
L_2C8B182:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), ebx, &f);
    if (f.zf) goto L_2C8B3E7;
    goto L_2C8B18B;
L_2C8B18B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
L_2C8B192:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_2C8B192;
    goto L_2C8B1A0;
L_2C8B1A0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C980B4u)); esp -= 4; M32(esp) = 0x2C8B1ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B3E7;
    goto L_2C8B1B5;
L_2C8B1B5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2C8B3E7;
    goto L_2C8B1BF;
L_2C8B1BF:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8B1F9;
    goto L_2C8B1CB;
L_2C8B1CB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8B1F9;
    goto L_2C8B1D0;
L_2C8B1D0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEFu));
L_2C8B1D3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8B1F9;
    goto L_2C8B1D9;
L_2C8B1D9:
    edi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_2C8B1ED;
L_2C8B1E2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS8((uint32_t)(edi + ecx), (uint8_t)((uint8_t)0x20u));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(inc32(edi, &f));
L_2C8B1ED:
    (void)sub32(edi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8B1E2;
    goto L_2C8B1F1;
L_2C8B1F1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C8B1D3;
    goto L_2C8B1F9;
L_2C8B1F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x100u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B21Au; SPILL(); f_2C8D3B4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B3E7;
    goto L_2C8B225;
L_2C8B225:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x81u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B24Du; SPILL(); f_2C86641(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B3E7;
    goto L_2C8B258;
L_2C8B258:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x81u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B27Au; SPILL(); f_2C86641(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C8B3E7;
    goto L_2C8B285;
L_2C8B285:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFEu));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x1u, &f);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x80u));
    TS8((uint32_t)(edi + 0x7Fu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(edx + 0x7Fu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + 0x80u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    if ((f.zf || f.sf != f.of)) goto L_2C8B313;
    goto L_2C8B2BE;
L_2C8B2BE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8B313;
    goto L_2C8B2C3;
L_2C8B2C3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEFu));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_2C8B2C9:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C8B313;
    goto L_2C8B2CF;
L_2C8B2CF:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    edx = (uint32_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C8B305;
    goto L_2C8B2DD;
L_2C8B2DD:
    ecx = (uint32_t)((uint32_t)(eax + ecx*2 + 0x100u));
    goto L_2C8B2E9;
L_2C8B2E6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_2C8B2E9:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    edx = (uint32_t)((uint32_t)0x8000u);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C8B2E6;
    goto L_2C8B305;
L_2C8B305:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(ecx + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C8B2C9;
    goto L_2C8B313;
L_2C8B313:
    { uint32_t v_ = 0xFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x200u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B325u; SPILL(); f_2C7D930(c); RELOAD();
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x100u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B334u; SPILL(); f_2C7D930(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x100u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B346u; SPILL(); f_2C7D930(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8B39E;
    goto L_2C8B353;
L_2C8B353:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98094u)); esp -= 4; M32(esp) = 0x2C8B35Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8B39E;
    goto L_2C8B35E;
L_2C8B35E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B36Fu; SPILL(); f_2C10CE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    edi = (uint32_t)((uint32_t)0x80u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B382u; SPILL(); f_2C10CE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B390u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B39Bu; SPILL(); f_2C10CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2C8B39E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(eax));
L_2C8B3DA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B3E2u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    goto L_2C8B456;
L_2C8B3E7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B3EFu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B3F7u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B3FFu; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C8B407u; SPILL(); f_2C10CE0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2C8B3DA;
L_2C8B40F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C8B420;
    goto L_2C8B419;
L_2C8B419:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98094u)); esp -= 4; M32(esp) = 0x2C8B420u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C8B420:
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)((uint32_t)0x2CB46F0u));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)((uint32_t)0x2CB4B78u));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)((uint32_t)0x2CB4CF8u));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
L_2C8B456:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C8B463u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}


#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D3E760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3E760:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF04u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF00u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D3E78C;
    goto L_1D3E785;
L_1D3E785:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1D3E8F8;
L_1D3E78C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3E7C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3E7F4;
    goto L_1D3E7CA;
L_1D3E7CA:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3E7EDu; SPILL(); f_1D39A40(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3E8F2;
L_1D3E7F4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3E81Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3E848;
    goto L_1D3E81E;
L_1D3E81E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3E841u; SPILL(); f_1D39AB0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3E8F2;
L_1D3E848:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0xD10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3E86Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3E899;
    goto L_1D3E872;
L_1D3E872:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3E895u; SPILL(); f_1D39B20(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3E8F2;
L_1D3E899:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3E8BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3E8F0;
    goto L_1D3E8C0;
L_1D3E8C0:
    edi = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3E8E3u; SPILL(); f_1D39B90(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3E8ECu; SPILL(); f_1D39F50(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3E8F2;
L_1D3E8F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1D3E8F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3E8F8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF08u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D3E908u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF04u, &f));
    esp += 24; SPILL(); return;
}

void f_1D3E920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3E920:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF08u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF04u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    if (f.zf) goto L_1D3E94C;
    goto L_1D3E945;
L_1D3E945:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1D3EA96;
L_1D3E94C:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x51Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D3E983u; SPILL(); f_1D393E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3E9B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3E9BB;
    goto L_1D3E9B4;
L_1D3E9B4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3EA90;
L_1D3E9BB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3E9CCu; SPILL(); f_1D396A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3E9F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3E9B4;
    goto L_1D3E9FD;
L_1D3E9FD:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xD1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EA0Eu; SPILL(); f_1D39B20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EA3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3E9B4;
    goto L_1D3EA43;
L_1D3EA43:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EA50u; SPILL(); f_1D39F10(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EA5Eu; SPILL(); f_1D39CB0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EA88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3E9B4;
    goto L_1D3EA90;
L_1D3EA90:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3EA96:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF0Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D3EAA6u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF08u, &f));
    esp += 24; SPILL(); return;
}

void f_1D3EAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3EAB0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF04u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xF00u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D3EADC;
    goto L_1D3EAD5;
L_1D3EAD5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1D3EC48;
L_1D3EADC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EB16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3EB44;
    goto L_1D3EB1A;
L_1D3EB1A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EB3Du; SPILL(); f_1D398E0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3EC42;
L_1D3EB44:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EB6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3EB98;
    goto L_1D3EB6E;
L_1D3EB6E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EB91u; SPILL(); f_1D39930(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3EC42;
L_1D3EB98:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0xD10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EBBEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3EBE9;
    goto L_1D3EBC2;
L_1D3EBC2:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xD14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EBE5u; SPILL(); f_1D39980(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3EC42;
L_1D3EBE9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EC0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3EC40;
    goto L_1D3EC10;
L_1D3EC10:
    edi = (uint32_t)(M8((uint32_t)(esp + 0xF20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EC33u; SPILL(); f_1D399E0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EC3Cu; SPILL(); f_1D39F10(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3EC42;
L_1D3EC40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1D3EC42:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3EC48:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xF08u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D3EC58u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xF04u, &f));
    esp += 24; SPILL(); return;
}

void f_1D3EC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3EC70:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xD08u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xD04u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    if (f.zf) goto L_1D3EC9C;
    goto L_1D3EC95;
L_1D3EC95:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1D3EDE6;
L_1D3EC9C:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D3ECD3u; SPILL(); f_1D39360(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3ED00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3ED0B;
    goto L_1D3ED04;
L_1D3ED04:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3EDE0;
L_1D3ED0B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x91Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3ED1Cu; SPILL(); f_1D39930(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x914u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3ED49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3ED04;
    goto L_1D3ED4D;
L_1D3ED4D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xB1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3ED5Eu; SPILL(); f_1D39AB0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0xB14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3ED8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3ED04;
    goto L_1D3ED93;
L_1D3ED93:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EDA0u; SPILL(); f_1D39E50(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EDAEu; SPILL(); f_1D39C40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EDD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3ED04;
    goto L_1D3EDE0;
L_1D3EDE0:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3EDE6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD0Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D3EDF6u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xD08u, &f));
    esp += 24; SPILL(); return;
}

void f_1D3EE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3EE00:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xD04u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0xD00u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D3EE2C;
    goto L_1D3EE25;
L_1D3EE25:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1D3EF98;
L_1D3EE2C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EE66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3EE94;
    goto L_1D3EE6A;
L_1D3EE6A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EE8Du; SPILL(); f_1D39620(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3EF92;
L_1D3EE94:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x910u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EEBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3EEE8;
    goto L_1D3EEBE;
L_1D3EEBE:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x914u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EEE1u; SPILL(); f_1D396A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3EF92;
L_1D3EEE8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0xB10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EF0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3EF39;
    goto L_1D3EF12;
L_1D3EF12:
    eax = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xB14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EF35u; SPILL(); f_1D39750(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3EF92;
L_1D3EF39:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3EF5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3EF90;
    goto L_1D3EF60;
L_1D3EF60:
    edi = (uint32_t)(M8((uint32_t)(esp + 0xD20u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EF83u; SPILL(); f_1D39820(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3EF8Cu; SPILL(); f_1D39E50(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3EF92;
L_1D3EF90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1D3EF92:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3EF98:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xD08u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D3EFA8u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xD04u, &f));
    esp += 24; SPILL(); return;
}

void f_1D3EFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3EFC0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x908u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x904u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    if (f.zf) goto L_1D3EFEC;
    goto L_1D3EFE5;
L_1D3EFE5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1D3F136;
L_1D3EFEC:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x11Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D3F023u; SPILL(); f_1D39620(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3F050u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3F05B;
    goto L_1D3F054;
L_1D3F054:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3F130;
L_1D3F05B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x51Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3F06Cu; SPILL(); f_1D398E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    eax = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F099u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3F054;
    goto L_1D3F09D;
L_1D3F09D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x71Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3F0AEu; SPILL(); f_1D39A40(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x714u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F0DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3F054;
    goto L_1D3F0E3;
L_1D3F0E3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3F0F0u; SPILL(); f_1D39DB0(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3F0FEu; SPILL(); f_1D39BD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x928u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x924u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F128u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3F054;
    goto L_1D3F130;
L_1D3F130:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3F136:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x90Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D3F146u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x908u, &f));
    esp += 24; SPILL(); return;
}

void f_1D3F150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F150:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x904u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x900u)) = (uint32_t)(eax);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D3F17C;
    goto L_1D3F175;
L_1D3F175:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1D3F2E8;
L_1D3F17C:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x918u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x110u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F1B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3F1E4;
    goto L_1D3F1BA;
L_1D3F1BA:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x114u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3F1DDu; SPILL(); f_1D39360(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3F2E2;
L_1D3F1E4:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x510u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F20Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3F238;
    goto L_1D3F20E;
L_1D3F20E:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x514u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3F231u; SPILL(); f_1D393E0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3F2E2;
L_1D3F238:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x710u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F25Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3F289;
    goto L_1D3F262;
L_1D3F262:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    ecx = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x714u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3F285u; SPILL(); f_1D39490(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3F2E2;
L_1D3F289:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x91Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F2ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D3F2E0;
    goto L_1D3F2B0;
L_1D3F2B0:
    edi = (uint32_t)(M8((uint32_t)(esp + 0x920u)));
    eax = (uint32_t)(((uint8_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3F2D3u; SPILL(); f_1D39560(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3F2DCu; SPILL(); f_1D39DB0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1D3F2E2;
L_1D3F2E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1D3F2E2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3F2E8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x908u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D3F2F8u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x904u, &f));
    esp += 24; SPILL(); return;
}

void f_1D3F310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F310:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D3F320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F320:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79930u));
    if (f.zf) goto L_1D3F346;
    goto L_1D3F330;
L_1D3F330:
    (void)sub8(TL8((uint32_t)(esi + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D3F346;
    goto L_1D3F336;
L_1D3F336:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3F33Cu; SPILL(); f_1D041B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_1D3F346:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D3F356;
    goto L_1D3F34D;
L_1D3F34D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3F353u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D3F356:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D3F360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F360:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D3F36Au; SPILL(); f_1D3F850(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79A40u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D3F380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F380:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79A40u));
    { SPILL(); f_1D3F870(c); return; }
}

void f_1D3F390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F390:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2ACu, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    if (!f.zf) goto L_1D3F608;
    goto L_1D3F3B8;
L_1D3F3B8:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_1D3F608;
    goto L_1D3F3C4;
L_1D3F3C4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F3E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D3F3F3;
    goto L_1D3F3E9;
L_1D3F3E9:
    (void)sub8(TL8((uint32_t)(edi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D3F3F8;
    goto L_1D3F3F3;
L_1D3F3F3:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D3F3F8:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D3F5E7;
    goto L_1D3F406;
L_1D3F406:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D3F410:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1D3F56F;
    goto L_1D3F418;
L_1D3F418:
    edi = (uint32_t)((uint32_t)(eax*4));
    esi = (uint32_t)(logic32(0, &f));
L_1D3F421:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D3F4D2;
    goto L_1D3F42C;
L_1D3F42C:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F444u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D3F450;
L_1D3F450:
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x3Eu)));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x3Du)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x41u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x7Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x42u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x45u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x80u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x46u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x49u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x84u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x4Au)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x88u)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1D3F450;
    goto L_1D3F4B9;
L_1D3F4B9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x84u));
    goto L_1D3F53E;
L_1D3F4D2:
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1BCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F4EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    eax = (uint32_t)(logic32(0, &f));
L_1D3F4F1:
    MF32((uint32_t)(esp + eax + 0xC4u)) = (float)ST(0);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax + 0x1B4u)));
    MF32((uint32_t)(esp + eax + 0xB8u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + eax + 0xACu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + eax + 0x1B0u)));
    MF32((uint32_t)(esp + eax + 0xB0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D3F4F1;
    goto L_1D3F525;
L_1D3F525:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC4u));
L_1D3F53E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3F541u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2C4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F55Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D3F421;
    goto L_1D3F567;
L_1D3F567:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1D3F56F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D3F5D0;
    goto L_1D3F57A;
L_1D3F57A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2D0u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2CCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1D3F59C;
    goto L_1D3F596;
L_1D3F596:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D3F59C:
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79AC0u));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    if ((f.sf == f.of)) goto L_1D3F5B9;
    goto L_1D3F5B3;
L_1D3F5B3:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D3F5B9:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3F5C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3F5F6;
    goto L_1D3F5D0;
L_1D3F5D0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), ebx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D3F410;
    goto L_1D3F5E7;
L_1D3F5E7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2ACu, &f));
    esp += 24; SPILL(); return;
L_1D3F5F6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2ACu, &f));
    esp += 24; SPILL(); return;
L_1D3F608:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2ACu, &f));
    esp += 24; SPILL(); return;
}

void f_1D3F620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F620:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2A8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    if (!f.zf) goto L_1D3F7FD;
    goto L_1D3F648;
L_1D3F648:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_1D3F7FD;
    goto L_1D3F654;
L_1D3F654:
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
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F673u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D3F682;
    goto L_1D3F678;
L_1D3F678:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D3F687;
    goto L_1D3F682;
L_1D3F682:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D3F687:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D3F7EE;
    goto L_1D3F695;
L_1D3F695:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_1D3F7DF;
    goto L_1D3F69D;
L_1D3F69D:
    ebp = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    edi = (uint32_t)(edi);
L_1D3F6B0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2BCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F6CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1D3F741;
    goto L_1D3F6DA;
L_1D3F6DA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x7Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3F6E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    goto L_1D3F6F0;
L_1D3F6F0:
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
    esp -= 4; M32(esp) = 0x1D3F71Du; SPILL(); f_1D38D90(c); RELOAD();
    edx = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(esp + esi + 0x40u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(esp + esi + 0x40u)) | edx), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1D3F6F0;
    goto L_1D3F72F;
L_1D3F72F:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1D3F7B7;
L_1D3F741:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edx = (uint32_t)((uint32_t)(esp + 0xBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3F74Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
L_1D3F750:
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xC4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + esi + 0x1C8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xC4u)));
    MF32((uint32_t)(esp + esi + 0x1C4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xCCu)));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + esi + 0xC4u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D3F789u; SPILL(); f_1D38EA0(c); RELOAD();
    MF32((uint32_t)(esp + esi + 0x1C0u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    fpush(c, 1.0);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x100u, &f);
    MF32((uint32_t)(esp + esi + 0x1B4u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D3F750;
    goto L_1D3F7A7;
L_1D3F7A7:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1B8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1D3F7B7:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F7C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D3F6B0;
    goto L_1D3F7D3;
L_1D3F7D3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_1D3F7DF:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D3F695;
    goto L_1D3F7EE;
L_1D3F7EE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2A8u, &f));
    esp += 12; SPILL(); return;
L_1D3F7FD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2A8u, &f));
    esp += 12; SPILL(); return;
}

void f_1D3F810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F810:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
}

void f_1D3F820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F820:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79A40u));
    esp -= 4; M32(esp) = 0x1D3F82Eu; SPILL(); f_1D3F870(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D3F83E;
    goto L_1D3F835;
L_1D3F835:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3F83Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D3F83E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D3F850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F850:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D3F85Du; SPILL(); f_1D450B0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79AC8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D3F870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F870:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79AC8u));
    { SPILL(); f_1D45150(c); return; }
}

void f_1D3F880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3F880:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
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
    if (!f.zf) goto L_1D3FAE2;
    goto L_1D3F8C1;
L_1D3F8C1:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_1D3FAE2;
    goto L_1D3F8CD;
L_1D3F8CD:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3F8ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3F906u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3F91Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D3F92C;
    goto L_1D3F922;
L_1D3F922:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D3F931;
    goto L_1D3F92C;
L_1D3F92C:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D3F931:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D3FABE;
    goto L_1D3F93F;
L_1D3F93F:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_1D3F943:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1D3FA49;
    goto L_1D3F94B;
L_1D3F94B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebx = (uint32_t)((uint32_t)(eax*4));
    ebp = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_1D3F960:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D3F9C6;
    goto L_1D3F967;
L_1D3F967:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F97Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F998u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x88u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F9AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8Cu));
    goto L_1D3FA17;
L_1D3F9C6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F9DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3F9F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FA05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
L_1D3FA17:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FA1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3FA33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D3F960;
    goto L_1D3FA41;
L_1D3FA41:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
L_1D3FA49:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D3FAA7;
    goto L_1D3FA51;
L_1D3FA51:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xB0u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xACu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1D3FA73;
    goto L_1D3FA6D;
L_1D3FA6D:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D3FA73:
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79AC0u));
    edx = (uint32_t)(ebp);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_1D3FA90;
    goto L_1D3FA8A;
L_1D3FA8A:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D3FA90:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3FAA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D3FADB;
    goto L_1D3FAA7;
L_1D3FAA7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), ebx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebp, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_1D3F943;
    goto L_1D3FABE;
L_1D3FABE:
    eax = (uint32_t)(logic32(0, &f));
L_1D3FAC0:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3FAC2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D3FAD2u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8Cu, &f));
    esp += 24; SPILL(); return;
L_1D3FADB:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_1D3FAC0;
L_1D3FAE2:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D3FAC2;
}

void f_1D3FAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3FAF0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x174u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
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
    if (!f.zf) goto L_1D3FD99;
    goto L_1D3FB26;
L_1D3FB26:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_1D3FD99;
    goto L_1D3FB32;
L_1D3FB32:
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
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FB51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FB6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FB82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D3FB91;
    goto L_1D3FB87;
L_1D3FB87:
    (void)sub8(TL8((uint32_t)(edi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D3FB96;
    goto L_1D3FB91;
L_1D3FB91:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D3FB96:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D3FD93;
    goto L_1D3FBA4;
L_1D3FBA4:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if ((f.cf || f.zf)) goto L_1D3FD84;
    goto L_1D3FBAC;
L_1D3FBAC:
    ebx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebp = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D3FBC0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FBD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x30u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D3FCB5;
    goto L_1D3FBEF;
L_1D3FBEF:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + 0x164u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FBFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x160u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FC13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x154u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FC2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x150u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FC47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x154u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x168u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FC68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x170u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FC82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x140u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x144u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x148u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1D3FD60;
L_1D3FCB5:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + 0x84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FCC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FCD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    eax = (uint32_t)((uint32_t)(esp + eax*4 + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FCF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FD04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(esp + 0x100u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x88u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FD22u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x100u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FD3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xC4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3FD4Du; SPILL(); f_1D605B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esp + 0xC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_1D3FD60:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FD6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D3FBC0;
    goto L_1D3FD78;
L_1D3FD78:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1D3FD84:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D3FBA4;
    goto L_1D3FD93;
L_1D3FD93:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_1D3FD9E;
L_1D3FD99:
    eax = (uint32_t)((uint32_t)0x1u);
L_1D3FD9E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D3FDAEu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x174u, &f));
    esp += 12; SPILL(); return;
}

void f_1D3FDC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3FDC0:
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
L_1D3FDE0:
    eax = (uint32_t)(TL8((uint32_t)(edi + esi)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3FDEEu; SPILL(); f_1D38D90(c); RELOAD();
    TS8((uint32_t)(ebx + esi), (uint8_t)(((uint8_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D3FDE0;
    goto L_1D3FDFC;
L_1D3FDFC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D3FE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3FE10:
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
L_1D3FE30:
    fpush(c, (double)MF32((uint32_t)(edi + esi)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D3FE44u; SPILL(); f_1D38EA0(c); RELOAD();
    MF32((uint32_t)(ebx + esi)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebp = (uint32_t)(sub32(ebp, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D3FE30;
    goto L_1D3FE52;
L_1D3FE52:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D3FE60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3FE60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79AC8u));
    esp -= 4; M32(esp) = 0x1D3FE6Eu; SPILL(); f_1D45150(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D3FE7E;
    goto L_1D3FE75;
L_1D3FE75:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3FE7Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D3FE7E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D3FE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3FE90:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D3FE9Du; SPILL(); f_1D450B0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79B48u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D3FEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3FEB0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79B48u));
    { SPILL(); f_1D45150(c); return; }
}

void f_1D3FEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3FEC0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3FEDBu; SPILL(); f_1D38FE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 20; SPILL(); return;
}

void f_1D3FEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D3FEF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x84u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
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
    if (!f.zf) goto L_1D400C0;
    goto L_1D3FF2E;
L_1D3FF2E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_1D400C0;
    goto L_1D3FF3A;
L_1D3FF3A:
    esi = (uint32_t)((uint32_t)(eax + 0x3u));
    edi = (uint32_t)((uint32_t)(edx + 0x3u));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3FF57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D3FF6A;
    goto L_1D3FF5C;
L_1D3FF5C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D3FF6F;
    goto L_1D3FF6A;
L_1D3FF6A:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_1D3FF6F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D4008B;
    goto L_1D3FF7D;
L_1D3FF7D:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_1D3FF81:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D4001E;
    goto L_1D3FF89;
L_1D3FF89:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)((uint32_t)(eax*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_1D3FF9A:
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D3FFCC;
    goto L_1D3FFA1;
L_1D3FFA1:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x7Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FFB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x80u));
    goto L_1D3FFF2;
L_1D3FFCC:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3FFE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x3Cu));
L_1D3FFF2:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3FFF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4000Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D3FF9A;
    goto L_1D40016;
L_1D40016:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_1D4001E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D40074;
    goto L_1D40026;
L_1D40026:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1D40040;
    goto L_1D4003A;
L_1D4003A:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D40040:
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79AC0u));
    edx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    if ((f.sf == f.of)) goto L_1D4005D;
    goto L_1D40057;
L_1D40057:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D4005D:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4006Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D400A4;
    goto L_1D40074;
L_1D40074:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_1D3FF81;
    goto L_1D4008B;
L_1D4008B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x80u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D4009Eu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1D400A4:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x80u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D400BAu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1D400C0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x1D400D6u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1D400E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D400E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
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
    if (!f.zf) goto L_1D402A2;
    goto L_1D40111;
L_1D40111:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_1D402A2;
    goto L_1D4011D;
L_1D4011D:
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4013Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D4014E;
    goto L_1D4013F;
L_1D4013F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub8(TL8((uint32_t)(eax + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_1D40153;
    goto L_1D4014E;
L_1D4014E:
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_1D40153:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D4028C;
    goto L_1D40161;
L_1D40161:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1D4027D;
    goto L_1D40169;
L_1D40169:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ebx = (uint32_t)((uint32_t)(eax*4));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D40180:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D40197u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0xFu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D40203;
    goto L_1D401A9;
L_1D401A9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D401B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D401C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D401DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D401F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x74u));
    goto L_1D40258;
L_1D40203:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    edx = (uint32_t)((uint32_t)(esp + 0x34u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4020Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x60u)));
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D40221u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D40235u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4024Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x30u));
L_1D40258:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D40263u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D40180;
    goto L_1D40271;
L_1D40271:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D4027D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D40161;
    goto L_1D4028C;
L_1D4028C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x78u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x1D4029Cu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D402A2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x84u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    eax = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x1D402B8u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D402C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D402C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79B48u));
    esp -= 4; M32(esp) = 0x1D402CEu; SPILL(); f_1D45150(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D402DE;
    goto L_1D402D5;
L_1D402D5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D402DBu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D402DE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D402F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D402F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D402FAu; SPILL(); f_1D47A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79BC0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D40310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40310:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79BC0u));
    { SPILL(); f_1D47A80(c); return; }
}

void f_1D40320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40320:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40348u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
L_1D40370:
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
    if (f.cf) goto L_1D40370;
    goto L_1D403CE;
L_1D403CE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D403E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D403E0:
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
L_1D40402:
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
    if (f.cf) goto L_1D40402;
    goto L_1D40471;
L_1D40471:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40492u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D404A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D404A0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D404CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    edx = (uint32_t)(sub32(edx, esi, &f));
    esi = (uint32_t)((uint32_t)0x10u);
L_1D404E7:
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    fpush(c, (double)MF32((uint32_t)(edx + eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    MF32((uint32_t)(eax + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(eax + 0xFFFFFFECu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFFF0u)));
    MF32((uint32_t)(eax + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D404E7;
    goto L_1D40504;
L_1D40504:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D40510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40510:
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
L_1D40534:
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
    if (!f.zf) goto L_1D40534;
    goto L_1D40556;
L_1D40556:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40584u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D40590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40590:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79BC0u));
    esp -= 4; M32(esp) = 0x1D4059Eu; SPILL(); f_1D47A80(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D405AE;
    goto L_1D405A5;
L_1D405A5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D405ABu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D405AE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D405C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D405C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D405CAu; SPILL(); f_1D47A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79C48u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D405E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D405E0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79C48u));
    { SPILL(); f_1D47A80(c); return; }
}

void f_1D405F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D405F0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40618u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
L_1D40651:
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
    if (f.cf) goto L_1D40651;
    goto L_1D406DD;
L_1D406DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D406F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D406F0:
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
L_1D40712:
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
    if (f.cf) goto L_1D40712;
    goto L_1D4079D;
L_1D4079D:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D407BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D407D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D407D0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D407FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)((uint32_t)(esp + 0xCu));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1D4081E:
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
    if (!f.zf) goto L_1D4081E;
    goto L_1D4083F;
L_1D4083F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D40850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40850:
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
L_1D4087B:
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
    if (!f.zf) goto L_1D4087B;
    goto L_1D4089E;
L_1D4089E:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D408CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D408E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D408E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79C48u));
    esp -= 4; M32(esp) = 0x1D408EEu; SPILL(); f_1D47A80(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D408FE;
    goto L_1D408F5;
L_1D408F5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D408FBu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D408FE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D40910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40910:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D4091Au; SPILL(); f_1D47A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79CD0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D40930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40930:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79CD0u));
    { SPILL(); f_1D47A80(c); return; }
}

void f_1D40940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40940:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40968u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
L_1D409A1:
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
    if (f.cf) goto L_1D409A1;
    goto L_1D40A21;
L_1D40A21:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D40A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40A30:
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
L_1D40A52:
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
    if (f.cf) goto L_1D40A52;
    goto L_1D40ADD;
L_1D40ADD:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40AFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D40B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40B10:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40B3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1D40B5E:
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
    if (!f.zf) goto L_1D40B5E;
    goto L_1D40B7F;
L_1D40B7F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D40B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40B90:
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_1D40BB2:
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
    if (!f.zf) goto L_1D40BB2;
    goto L_1D40BD3;
L_1D40BD3:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40BFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D40C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40C10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1D798C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D40C23u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D40C3B;
    goto L_1D40C2A;
L_1D40C2A:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D40C3B:
    { uint32_t v_ = 0x1D798BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D40C46u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D40C5E;
    goto L_1D40C4D;
L_1D40C4D:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D40C5E:
    { uint32_t v_ = 0x1D798B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D40C69u; SPILL(); f_1D627BA(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D40C81;
    goto L_1D40C74;
L_1D40C74:
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D40C81:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D40C8Du; SPILL(); f_1D45350(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D40CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40CA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1D798C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D40CB3u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D40CCA;
    goto L_1D40CBA;
L_1D40CBA:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D40CCA:
    { uint32_t v_ = 0x1D798BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D40CD5u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D40CEC;
    goto L_1D40CDC;
L_1D40CDC:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D40CEC:
    { uint32_t v_ = 0x1D798B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D40CF7u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D40D0E;
    goto L_1D40CFE;
L_1D40CFE:
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D40D0E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D40D1Bu; SPILL(); f_1D45400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D40D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40D20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79CD0u));
    esp -= 4; M32(esp) = 0x1D40D2Eu; SPILL(); f_1D47A80(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D40D3E;
    goto L_1D40D35;
L_1D40D35:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D40D3Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D40D3E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D40D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40D50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D40D5Au; SPILL(); f_1D47A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79D58u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D40D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40D70:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79D58u));
    { SPILL(); f_1D47A80(c); return; }
}

void f_1D40D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40D80:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40DA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
L_1D40DE1:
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
    if (f.cf) goto L_1D40DE1;
    goto L_1D40E60;
L_1D40E60:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D40E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40E70:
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
L_1D40E92:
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
    if (f.cf) goto L_1D40E92;
    goto L_1D40F1D;
L_1D40F1D:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40F3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D40F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40F50:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D40F7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1D40F9E:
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
    if (!f.zf) goto L_1D40F9E;
    goto L_1D40FBF;
L_1D40FBF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D40FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D40FD0:
    fpush(c, 1.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_1D40FF2:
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
    if (!f.zf) goto L_1D40FF2;
    goto L_1D41013;
L_1D41013:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4103Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D41050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41050:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1D798C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D41063u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4107B;
    goto L_1D4106A;
L_1D4106A:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x1Cu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D4107B:
    { uint32_t v_ = 0x1D798BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D41086u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4109E;
    goto L_1D4108D;
L_1D4108D:
    fpush(c, (double)MF32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x18u)) = (float)ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D4109E:
    { uint32_t v_ = 0x1D798B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D410A9u; SPILL(); f_1D627BA(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D410C1;
    goto L_1D410B4;
L_1D410B4:
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D410C1:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D410CDu; SPILL(); f_1D45350(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D410E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D410E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1D798C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D410F3u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4110A;
    goto L_1D410FA;
L_1D410FA:
    fpush(c, (double)MF32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D4110A:
    { uint32_t v_ = 0x1D798BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D41115u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4112C;
    goto L_1D4111C;
L_1D4111C:
    fpush(c, (double)MF32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D4112C:
    { uint32_t v_ = 0x1D798B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D41137u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4114E;
    goto L_1D4113E;
L_1D4113E:
    fpush(c, (double)MF32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    MF32((uint32_t)(edx)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D4114E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D4115Bu; SPILL(); f_1D45400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D41160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41160:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79D58u));
    esp -= 4; M32(esp) = 0x1D4116Eu; SPILL(); f_1D47A80(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4117E;
    goto L_1D41175;
L_1D41175:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4117Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D4117E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D41190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41190:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D4119Au; SPILL(); f_1D47A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79DE0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D411B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D411B0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79DE0u));
    { SPILL(); f_1D47A80(c); return; }
}

void f_1D411C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D411C0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D411E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
L_1D41221:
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
    if (f.cf) goto L_1D41221;
    goto L_1D41294;
L_1D41294:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D412A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D412A0:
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
L_1D412C2:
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
    if (f.cf) goto L_1D412C2;
    goto L_1D4134D;
L_1D4134D:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4136Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D41380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41380:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D413AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1D413CE:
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
    if (!f.zf) goto L_1D413CE;
    goto L_1D413EF;
L_1D413EF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D41400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41400:
    fpush(c, 0.0);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x114u)));
    edx = (uint32_t)((uint32_t)(esp + 0x4u));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    edx = (uint32_t)(sub32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esi = (uint32_t)((uint32_t)0x10u);
L_1D41422:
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
    if (!f.zf) goto L_1D41422;
    goto L_1D41443;
L_1D41443:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4146Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D41480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41480:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79DE0u));
    esp -= 4; M32(esp) = 0x1D4148Eu; SPILL(); f_1D47A80(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4149E;
    goto L_1D41495;
L_1D41495:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4149Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D4149E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D414B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D414B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D414BAu; SPILL(); f_1D47A60(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79E68u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D414D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D414D0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79E68u));
    { SPILL(); f_1D47A80(c); return; }
}

void f_1D414E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D414E0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D41508u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
L_1D41541:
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
    if (f.cf) goto L_1D41541;
    goto L_1D415C1;
L_1D415C1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D415D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D415D0:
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
L_1D415F2:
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
    if (f.cf) goto L_1D415F2;
    goto L_1D4167D;
L_1D4167D:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4169Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    esp += 20; SPILL(); return;
}

void f_1D416B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D416B0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D416DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x118u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    edx = (uint32_t)((uint32_t)(esp + 0xCu));
    edx = (uint32_t)(sub32(edx, edi, &f));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edi = (uint32_t)((uint32_t)0x10u);
L_1D416FE:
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
    if (!f.zf) goto L_1D416FE;
    goto L_1D4171F;
L_1D4171F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D41730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41730:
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
L_1D4175B:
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
    if (!f.zf) goto L_1D4175B;
    goto L_1D4177E;
L_1D4177E:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D417AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x100u, &f));
    esp += 20; SPILL(); return;
}

void f_1D417C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D417C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79E68u));
    esp -= 4; M32(esp) = 0x1D417CEu; SPILL(); f_1D47A80(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D417DE;
    goto L_1D417D5;
L_1D417D5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D417DBu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D417DE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D417F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D417F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D417FAu; SPILL(); f_1D450B0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79EF0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D41810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41810:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79EF0u));
    { SPILL(); f_1D45150(c); return; }
}

void f_1D41820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41820:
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
    if (!f.zf) goto L_1D419EC;
    goto L_1D41843;
L_1D41843:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_1D419EC;
    goto L_1D4184F;
L_1D4184F:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D4186Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D4187C;
    goto L_1D41872;
L_1D41872:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D41881;
    goto L_1D4187C;
L_1D4187C:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D41881:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D419CB;
    goto L_1D4188F;
L_1D4188F:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_1D41893:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D41953;
    goto L_1D4189B;
L_1D4189B:
    ebx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1D418B0:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)(ebp);
    if (f.zf) goto L_1D418E6;
    goto L_1D418BC;
L_1D418BC:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D418CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x44u, &f));
    esp -= 4; M32(esp) = 0x1D418E0u; SPILL(); f_1D47350(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    goto L_1D4190E;
L_1D418E6:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D418F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x40u, &f));
    esp -= 4; M32(esp) = 0x1D4190Au; SPILL(); f_1D47730(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
L_1D4190E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4191Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41936u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x17Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D418B0;
    goto L_1D4194B;
L_1D4194B:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1D41953:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x184u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D419B4;
    goto L_1D4195E;
L_1D4195E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x188u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1D41980;
    goto L_1D4197A;
L_1D4197A:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D41980:
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79AC0u));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_1D4199D;
    goto L_1D41997;
L_1D41997:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D4199D:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D419ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D419DA;
    goto L_1D419B4;
L_1D419B4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_1D41893;
    goto L_1D419CB;
L_1D419CB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1D419DA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1D419EC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
}

void f_1D41A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41A00:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x16Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1D41B29;
    goto L_1D41A24;
L_1D41A24:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1D41B29;
    goto L_1D41A30;
L_1D41A30:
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
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41A50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D41A5F;
    goto L_1D41A55;
L_1D41A55:
    (void)sub8(TL8((uint32_t)(ebx + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D41A64;
    goto L_1D41A5F;
L_1D41A5F:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D41A64:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D41B1A;
    goto L_1D41A72;
L_1D41A72:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D41B0B;
    goto L_1D41A7A;
L_1D41A7A:
    edi = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_1D41A90;
L_1D41A90:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41AAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_1D41AD3;
    goto L_1D41ABA;
L_1D41ABA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D41AC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_1D41AEA;
L_1D41AD3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D41ADDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
L_1D41AEA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41AF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D41A90;
    goto L_1D41AFF;
L_1D41AFF:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D41B0B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D41A72;
    goto L_1D41B1A;
L_1D41B1A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
L_1D41B29:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
}

void f_1D41B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41B40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79EF0u));
    esp -= 4; M32(esp) = 0x1D41B4Eu; SPILL(); f_1D45150(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D41B5E;
    goto L_1D41B55;
L_1D41B55:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D41B5Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D41B5E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D41B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41B70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D41B7Au; SPILL(); f_1D450B0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79F68u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D41B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41B90:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79F68u));
    { SPILL(); f_1D45150(c); return; }
}

void f_1D41BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41BA0:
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
    if (!f.zf) goto L_1D41D6C;
    goto L_1D41BC3;
L_1D41BC3:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_1D41D6C;
    goto L_1D41BCF;
L_1D41BCF:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41BEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D41BFC;
    goto L_1D41BF2;
L_1D41BF2:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D41C01;
    goto L_1D41BFC;
L_1D41BFC:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D41C01:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D41D4B;
    goto L_1D41C0F;
L_1D41C0F:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_1D41C13:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D41CD3;
    goto L_1D41C1B;
L_1D41C1B:
    ebx = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1D41C30:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)(ebp);
    if (f.zf) goto L_1D41C66;
    goto L_1D41C3C;
L_1D41C3C:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41C4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x4Cu, &f));
    esp -= 4; M32(esp) = 0x1D41C60u; SPILL(); f_1D47350(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    goto L_1D41C8E;
L_1D41C66:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41C79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x48u, &f));
    esp -= 4; M32(esp) = 0x1D41C8Au; SPILL(); f_1D47730(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
L_1D41C8E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    ecx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D41C9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x180u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41CB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x17Cu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x14u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D41C30;
    goto L_1D41CCB;
L_1D41CCB:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1D41CD3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x184u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D41D34;
    goto L_1D41CDE;
L_1D41CDE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18Cu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x188u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1D41D00;
    goto L_1D41CFA;
L_1D41CFA:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D41D00:
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79AC0u));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_1D41D1D;
    goto L_1D41D17;
L_1D41D17:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D41D1D:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D41D2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D41D5A;
    goto L_1D41D34;
L_1D41D34:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x18u)), edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (f.cf) goto L_1D41C13;
    goto L_1D41D4B;
L_1D41D4B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1D41D5A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
L_1D41D6C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x168u, &f));
    esp += 24; SPILL(); return;
}

void f_1D41D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41D80:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x164u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x16Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x174u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1D41EA9;
    goto L_1D41DA4;
L_1D41DA4:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1D41EA9;
    goto L_1D41DB0;
L_1D41DB0:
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
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41DD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D41DDF;
    goto L_1D41DD5;
L_1D41DD5:
    (void)sub8(TL8((uint32_t)(ebx + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D41DE4;
    goto L_1D41DDF;
L_1D41DDF:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D41DE4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D41E9A;
    goto L_1D41DF2;
L_1D41DF2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D41E8B;
    goto L_1D41DFA;
L_1D41DFA:
    edi = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    goto L_1D41E10;
L_1D41E10:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41E2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x24u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_1D41E53;
    goto L_1D41E3A;
L_1D41E3A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D41E44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    goto L_1D41E6A;
L_1D41E53:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D41E5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
L_1D41E6A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41E75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D41E10;
    goto L_1D41E7F;
L_1D41E7F:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D41E8B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D41DF2;
    goto L_1D41E9A;
L_1D41E9A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
L_1D41EA9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x164u, &f));
    esp += 12; SPILL(); return;
}

void f_1D41EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41EC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79F68u));
    esp -= 4; M32(esp) = 0x1D41ECEu; SPILL(); f_1D45150(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D41EDE;
    goto L_1D41ED5;
L_1D41ED5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D41EDBu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D41EDE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D41EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41EF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D41EFAu; SPILL(); f_1D450B0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79FE0u));
    TS8((uint32_t)(esi + 0x28u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(esi + 0x29u), (uint8_t)((uint8_t)0x80u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D41F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41F10:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D79FE0u));
    { SPILL(); f_1D45150(c); return; }
}

void f_1D41F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41F20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D41F3Bu; SPILL(); f_1D38FE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 20; SPILL(); return;
}

void f_1D41F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D41F50:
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
    if (!f.zf) goto L_1D42155;
    goto L_1D41F73;
L_1D41F73:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_1D42155;
    goto L_1D41F7F;
L_1D41F7F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D41F9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D41FAB;
    goto L_1D41FA1;
L_1D41FA1:
    (void)sub8(TL8((uint32_t)(esi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1D41FB0;
    goto L_1D41FAB;
L_1D41FAB:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D41FB0:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x29u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x24u)), eax, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    ST(0) = ST(0) / MF64((uint32_t)(0x1D79868u));
    MF32((uint32_t)(esp + 0x2Cu)) = (float)ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1D4213C;
    goto L_1D41FD6;
L_1D41FD6:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1D41FDA:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D420CC;
    goto L_1D41FE2;
L_1D41FE2:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    goto L_1D41FF6;
L_1D41FF2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D41FF6:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    if (f.zf) goto L_1D4204C;
    goto L_1D41FFF;
L_1D41FFF:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D42014u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
    esp -= 4; M32(esp) = 0x1D42035u; SPILL(); f_1D47350(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x4Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4204Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D42098;
L_1D4204C:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D42061u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
    esp -= 4; M32(esp) = 0x1D42081u; SPILL(); f_1D47730(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(esp + 0x8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D42095u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D42098:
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
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D420BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x18u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D41FF2;
    goto L_1D420C8;
L_1D420C8:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_1D420CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D42123;
    goto L_1D420D3;
L_1D420D3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1D420ED;
    goto L_1D420E7;
L_1D420E7:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D420ED:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79AC0u));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    if ((f.sf == f.of)) goto L_1D4210C;
    goto L_1D42106;
L_1D42106:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1D75E30u));
L_1D4210C:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4211Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D42147;
    goto L_1D42123;
L_1D42123:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x1Cu)), edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0x24u)), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D41FDA;
    goto L_1D4213C;
L_1D4213C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1D42147:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1D42155:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1D42170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42170:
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
    if (!f.zf) goto L_1D42293;
    goto L_1D42195;
L_1D42195:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.zf) goto L_1D42293;
    goto L_1D421A1;
L_1D421A1:
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D421BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D421D2;
    goto L_1D421C3;
L_1D421C3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_1D421D7;
    goto L_1D421D2;
L_1D421D2:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1D421D7:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1D42288;
    goto L_1D421E5;
L_1D421E5:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1D42279;
    goto L_1D421ED;
L_1D421ED:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_1D42200:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD4u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D42216u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D42242;
    goto L_1D4222A;
L_1D4222A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    edx = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D42234u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    goto L_1D42258;
L_1D42242:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    edx = (uint32_t)((uint32_t)(esp + 0x78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D4224Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x70u));
L_1D42258:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D42263u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x20u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D42200;
    goto L_1D4226D;
L_1D4226D:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_1D42279:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D421E5;
    goto L_1D42288;
L_1D42288:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D42293:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D422B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D422B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1D7988Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D422C3u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D422DB;
    goto L_1D422CA;
L_1D422CA:
    (void)sub32(M32((uint32_t)(esp + 0x10u)), eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x28u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D422DB:
    { uint32_t v_ = 0x1D7987Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D422E6u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D422FB;
    goto L_1D422ED;
L_1D422ED:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x29u), (uint8_t)(((uint8_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D422FB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D42308u; SPILL(); f_1D45160(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D42310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42310:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = 0x1D7988Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D42323u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4233B;
    goto L_1D4232A;
L_1D4232A:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D4233B:
    { uint32_t v_ = 0x1D7987Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42346u; SPILL(); f_1D627BA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D4235E;
    goto L_1D4234D;
L_1D4234D:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x29u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D4235E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D4236Du; SPILL(); f_1D45160(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D42380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42380:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79FE0u));
    esp -= 4; M32(esp) = 0x1D4238Eu; SPILL(); f_1D45150(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D4239E;
    goto L_1D42395;
L_1D42395:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D4239Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D4239E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D423B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D423B0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(0x1DBA458u)));
    eax = (uint32_t)((uint32_t)0xAu);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
L_1D423C0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D423C0;
    goto L_1D423CE;
L_1D423CE:
    fpush(c, (double)MF32((uint32_t)(esp)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D423E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D423E0:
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
    if ((!f.zf && f.sf == f.of)) goto L_1D42432;
    goto L_1D42407;
L_1D42407:
    (void)sub32(edx, (uint32_t)0xFFFFFFF6u, &f);
    if ((f.sf == f.of)) goto L_1D42411;
    goto L_1D4240C;
L_1D4240C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D42411:
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800000u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_1D4242B;
    goto L_1D42426;
L_1D42426:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2000u, &f));
L_1D4242B:
    eax = (uint32_t)(sar32(eax, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D42432:
    (void)sub32(edx, (uint32_t)0x8Fu, &f);
    if (!f.zf) goto L_1D42458;
    goto L_1D4243A;
L_1D4243A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D4247C;
    goto L_1D4243E;
L_1D4243E:
    eax = (uint32_t)(sar32(eax, (uint8_t)0xDu, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x7C00u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D42458:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_1D42470;
    goto L_1D4245F;
L_1D4245F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2000u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x800000u), &f);
    if (f.zf) goto L_1D42470;
    goto L_1D4246B;
L_1D4246B:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
L_1D42470:
    (void)sub32(edx, (uint32_t)0x1Eu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D42485;
    goto L_1D42475;
L_1D42475:
    esp -= 4; M32(esp) = 0x1D4247Au; SPILL(); f_1D423B0(c); RELOAD();
    ST(0) = ST(0); fpop(c);
L_1D4247C:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7C00u), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D42485:
    eax = (uint32_t)(sar32(eax, (uint8_t)0xDu, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D424A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D424A0:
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
    esp -= 4; M32(esp) = 0x1D424C1u; SPILL(); f_1D39210(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFAu, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA460u));
    if ((!f.cf && !f.zf)) goto L_1D42542;
    goto L_1D424D6;
L_1D424D6:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D42598u)); goto L_dispatch; }
L_1D424DD:
    eax = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    goto L_1D4253C;
L_1D424E7:
    eax = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x8u));
    goto L_1D4253C;
L_1D424F5:
    eax = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x10u));
    goto L_1D4253C;
L_1D42503:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_1D42535;
L_1D4250A:
    eax = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x4u));
    goto L_1D4253C;
L_1D42518:
    eax = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    goto L_1D4253C;
L_1D42522:
    eax = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x10u));
    goto L_1D4253C;
L_1D42530:
    eax = (uint32_t)((uint32_t)0x8u);
L_1D42535:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x20u));
L_1D4253C:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
L_1D42542:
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
    if (!f.zf) goto L_1D4258F;
    goto L_1D42572;
L_1D42572:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFFFu));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebp; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42589u; SPILL(); f_1D04190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1D4258F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D424A0u: goto L_1D424A0; case 0x1D424D6u: goto L_1D424D6; case 0x1D424DDu: goto L_1D424DD; case 0x1D424E7u: goto L_1D424E7; case 0x1D424F5u: goto L_1D424F5; case 0x1D42503u: goto L_1D42503; case 0x1D4250Au: goto L_1D4250A; case 0x1D42518u: goto L_1D42518; case 0x1D42522u: goto L_1D42522; case 0x1D42530u: goto L_1D42530; case 0x1D42535u: goto L_1D42535; case 0x1D4253Cu: goto L_1D4253C; case 0x1D42542u: goto L_1D42542; case 0x1D42572u: goto L_1D42572; case 0x1D4258Fu: goto L_1D4258F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D425C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D425C0:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1DBA460u));
    { SPILL(); f_1D39250(c); return; }
}

void f_1D425D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D425D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D42633;
    goto L_1D425DB;
L_1D425DB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1D42633;
    goto L_1D425E9;
L_1D425E9:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1D42633;
    goto L_1D425F2;
L_1D425F2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1D42633;
    goto L_1D425FB;
L_1D425FB:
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
    esp -= 4; M32(esp) = 0x1D42627u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1D42633:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1D42640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42640:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1D426A0;
    goto L_1D4264A;
L_1D4264A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1D426A0;
    goto L_1D42658;
L_1D42658:
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(edi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1D426A0;
    goto L_1D42661;
L_1D42661:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1D426A0;
    goto L_1D4266A;
L_1D4266A:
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
    esp -= 4; M32(esp) = 0x1D42695u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1D426A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1D426B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D426B0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    esp += 4; SPILL(); return;
}

void f_1D426C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D426C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA460u));
    esp -= 4; M32(esp) = 0x1D426CEu; SPILL(); f_1D39250(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D426DE;
    goto L_1D426D5;
L_1D426D5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D426DBu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D426DE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D426F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D426F0:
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
    esp -= 4; M32(esp) = 0x1D4270Eu; SPILL(); f_1D39210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA540u));
    if ((!f.cf && !f.zf)) goto L_1D42722;
    goto L_1D4271F;
L_1D4271F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1D42722:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D4273B;
    goto L_1D42728;
L_1D42728:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42735u; SPILL(); f_1D04190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1D4273B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1D42750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42750:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1DBA540u));
    { SPILL(); f_1D39250(c); return; }
}

void f_1D42760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42760:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1D42813;
    goto L_1D4277D;
L_1D4277D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1D42813;
    goto L_1D42789;
L_1D42789:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1D42813;
    goto L_1D427A8;
L_1D427A8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D427B0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1D42806;
    goto L_1D427B4;
L_1D427B4:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_1D427C1:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D427D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D427F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D427C1;
    goto L_1D427FA;
L_1D427FA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D42806:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1D427B0;
    goto L_1D42811;
L_1D42811:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D42813:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x110u, &f));
    esp += 8; SPILL(); return;
}

void f_1D42820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42820:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    if (!f.cf) goto L_1D42986;
    goto L_1D42834;
L_1D42834:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1D42986;
    goto L_1D42841;
L_1D42841:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    if ((f.cf || f.zf)) goto L_1D4297E;
    goto L_1D42853;
L_1D42853:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D42860:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_1D4297A;
    goto L_1D4286F;
L_1D4286F:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edi = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)eax; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D42922;
    goto L_1D42891;
L_1D42891:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1D42962;
    goto L_1D428A0;
L_1D428A0:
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
    if (!f.cf) goto L_1D4295E;
    goto L_1D428CB;
L_1D428CB:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(ebx + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax + ebx + 0x2u));
    MF32((uint32_t)(edx + ebp*4 + 0x10u)) = (float)ST(0); fpop(c);
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1D4295E;
    goto L_1D428E3;
L_1D428E3:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(esi + eax));
    fpush(c, (double)MF32((uint32_t)(ebx + ecx*4 + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax + ecx + 0x3u));
    MF32((uint32_t)(edx + ebp*4 + 0x20u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ebx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1D4295E;
    goto L_1D42903;
L_1D42903:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4 + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    MF32((uint32_t)(edx + ebp*4 + 0x30u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x40u, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_1D42891;
    goto L_1D42922;
L_1D42922:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_1D42962;
    goto L_1D42926;
L_1D42926:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
L_1D42930:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.cf) goto L_1D42962;
    goto L_1D42939;
L_1D42939:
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
    if (f.cf) goto L_1D42930;
    goto L_1D4295C;
L_1D4295C:
    goto L_1D42962;
L_1D4295E:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
L_1D42962:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    if (f.cf) goto L_1D42860;
    goto L_1D4297A;
L_1D4297A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D4297E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
L_1D42986:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 28; SPILL(); return;
}

void f_1D42990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42990:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D429B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D429C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D429C0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D429E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D429F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D429F0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D42A15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D42A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42A20:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D42A45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D42A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42A50:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D42A75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D42A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42A80:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D42AA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D42AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42AB0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D42AD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D42AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42AE0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D42B05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D42B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42B10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_1D42B9A;
    goto L_1D42B1F;
L_1D42B1F:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D42B9A;
    goto L_1D42B28;
L_1D42B28:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    (void)sub32(eax, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D42B3B;
    goto L_1D42B37;
L_1D42B37:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
L_1D42B3B:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1D42B92;
    goto L_1D42B47;
L_1D42B47:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    goto L_1D42B59;
L_1D42B55:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D42B59:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D42B91;
    goto L_1D42B5E;
L_1D42B5E:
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
    esp -= 4; M32(esp) = 0x1D42B7Bu; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x24u)), &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(ebp, eax, &f);
    if (f.cf) goto L_1D42B55;
    goto L_1D42B91;
L_1D42B91:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D42B92:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1D42B9A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1D42BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42BB0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_1D42DBF;
    goto L_1D42BC7;
L_1D42BC7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1D42DBF;
    goto L_1D42BD4;
L_1D42BD4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D42D63;
    goto L_1D42BEC;
L_1D42BEC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
L_1D42BF2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)((uint32_t)(edx + ebp));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1D42D61;
    goto L_1D42C02;
L_1D42C02:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D42CC0;
    goto L_1D42C24;
L_1D42C24:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1D42D12;
    goto L_1D42C33;
L_1D42C33:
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
    if (!f.cf) goto L_1D42D01;
    goto L_1D42C61;
L_1D42C61:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4 + 0x10u)));
    MF32((uint32_t)(ebp + 0x4u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)((uint32_t)(eax + ebp + 0x2u));
    (void)sub32(ebp, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1D42D06;
    goto L_1D42C7D;
L_1D42C7D:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4 + 0x20u)));
    ebx = (uint32_t)((uint32_t)(edx + eax));
    MF32((uint32_t)(ebp + ebx*4 + 0x8u)) = (float)ST(0); fpop(c);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebp = (uint32_t)((uint32_t)(eax + ebx + 0x3u));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ebp, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1D42D0B;
    goto L_1D42C9D;
L_1D42C9D:
    fpush(c, (double)MF32((uint32_t)(ecx + edi*4 + 0x30u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    MF32((uint32_t)(ebp + edx*4 + 0xCu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x40u, &f));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_1D42C24;
    goto L_1D42CC0;
L_1D42CC0:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1D42D4E;
    goto L_1D42CC8;
L_1D42CC8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edx);
L_1D42CD2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1D42D12;
    goto L_1D42CDB;
L_1D42CDB:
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
    if (f.cf) goto L_1D42CD2;
    goto L_1D42CFF;
L_1D42CFF:
    goto L_1D42D12;
L_1D42D01:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    goto L_1D42D0E;
L_1D42D06:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    goto L_1D42D0E;
L_1D42D0B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
L_1D42D0E:
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1D42D12:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_1D42D4E;
    goto L_1D42D16;
L_1D42D16:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebp; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(sub32(esi, eax, &f));
    (void)sub32(esi, eax, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    if ((!f.cf && !f.zf)) goto L_1D42D3C;
    goto L_1D42D28;
L_1D42D28:
    edx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42D3Au; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D42D4B;
L_1D42D3C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42D4Bu; SPILL(); f_1D42F40(c); RELOAD();
L_1D42D4B:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D42D4E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    (void)sub32(ebp, ecx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    if (f.cf) goto L_1D42BF2;
    goto L_1D42D61;
L_1D42D61:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D42D63:
    (void)sub32(ebp, ecx, &f);
    if (!f.cf) goto L_1D42DB5;
    goto L_1D42D67;
L_1D42D67:
    ecx = (uint32_t)(sub32(ecx, ebp, &f));
    (void)sub32(ecx, ebp, &f);
    if ((!f.cf && !f.zf)) goto L_1D42D9A;
    goto L_1D42D6D;
L_1D42D6D:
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
    esp -= 4; M32(esp) = 0x1D42D8Du; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 28; SPILL(); return;
L_1D42D9A:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42DB2u; SPILL(); f_1D42F80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D42DB5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 28; SPILL(); return;
L_1D42DBF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 28; SPILL(); return;
}

void f_1D42DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42DD0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ebx);
    if (!f.cf) goto L_1D42F1B;
    goto L_1D42DE7;
L_1D42DE7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1D42F1B;
    goto L_1D42DF4;
L_1D42DF4:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1D42EC4;
    goto L_1D42E0D;
L_1D42E0D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1D42E10:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.cf) goto L_1D42EC3;
    goto L_1D42E20;
L_1D42E20:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x14u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D42E7B;
    goto L_1D42E3D;
L_1D42E3D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D42E40:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.cf) goto L_1D42E7B;
    goto L_1D42E4B;
L_1D42E4B:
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
    if (f.cf) goto L_1D42E40;
    goto L_1D42E7B;
L_1D42E7B:
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_1D42EB4;
    goto L_1D42E7F;
L_1D42E7F:
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(sub32(esi, edx, &f));
    (void)sub32(esi, edx, &f);
    eax = (uint32_t)((uint32_t)(ebp + ecx*4));
    if ((!f.cf && !f.zf)) goto L_1D42EA2;
    goto L_1D42E8E;
L_1D42E8E:
    ecx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + edx*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42EA0u; SPILL(); f_1D608C0(c); RELOAD();
    goto L_1D42EB1;
L_1D42EA2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(esp + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42EB1u; SPILL(); f_1D42F40(c); RELOAD();
L_1D42EB1:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D42EB4:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_1D42E10;
    goto L_1D42EC3;
L_1D42EC3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D42EC4:
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_1D42F10;
    goto L_1D42EC8;
L_1D42EC8:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1D42EF9;
    goto L_1D42ECE;
L_1D42ECE:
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
    esp -= 4; M32(esp) = 0x1D42EEBu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D42EF9:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42F0Du; SPILL(); f_1D42F80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D42F10:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
L_1D42F1B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 24; SPILL(); return;
}

void f_1D42F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42F30:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
}

void f_1D42F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42F40:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_1D42F68;
    goto L_1D42F51;
L_1D42F51:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42F64u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D42F68:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    goto L_1D42F40;
}

void f_1D42F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42F80:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1D42FB7;
    goto L_1D42F91;
L_1D42F91:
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
    esp -= 4; M32(esp) = 0x1D42FB2u; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D42FB7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x1u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    goto L_1D42F80;
}

void f_1D42FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D42FD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA540u));
    esp -= 4; M32(esp) = 0x1D42FDEu; SPILL(); f_1D39250(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D42FEE;
    goto L_1D42FE5;
L_1D42FE5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D42FEBu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D42FEE:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D43000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43000:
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
    esp -= 4; M32(esp) = 0x1D4301Eu; SPILL(); f_1D39210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1DBA628u));
    if ((!f.cf && !f.zf)) goto L_1D43035;
    goto L_1D43032;
L_1D43032:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
L_1D43035:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D4304E;
    goto L_1D4303B;
L_1D4303B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43048u; SPILL(); f_1D04190(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_1D4304E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1D43060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43060:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1DBA628u));
    { SPILL(); f_1D39250(c); return; }
}

void f_1D43070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43070:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1D43108;
    goto L_1D43080;
L_1D43080:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D43108;
    goto L_1D43089;
L_1D43089:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1D43101;
    goto L_1D43095;
L_1D43095:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_1D430A0;
L_1D430A0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + edx));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_1D430FF;
    goto L_1D430AC;
L_1D430AC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M8((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ebp + 0x14u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D430F3;
    goto L_1D430C7;
L_1D430C7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.cf) goto L_1D430F3;
    goto L_1D430D2;
L_1D430D2:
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
    if (f.cf) goto L_1D430C7;
    goto L_1D430F3;
L_1D430F3:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_1D430A0;
    goto L_1D430FF;
L_1D430FF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D43101:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_1D43108:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_1D43110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43110:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43135u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43140:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43165u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43170:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43195u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D431A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D431A0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D431C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D431D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D431D0:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D431F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43200:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43225u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43230:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43255u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43260:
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
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D43285u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 24; SPILL(); return;
}

void f_1D43290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D43290:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_1D43327;
    goto L_1D432A3;
L_1D432A3:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D43327;
    goto L_1D432AC;
L_1D432AC:
    edx = (uint32_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(edx, ecx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    if (f.cf) goto L_1D432BF;
    goto L_1D432BB;
L_1D432BB:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_1D432BF:
    ecx = (uint32_t)(M8((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1D4331F;
    goto L_1D432CB;
L_1D432CB:
    ecx = (uint32_t)((uint32_t)(edx*8));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    goto L_1D432E4;
L_1D432E0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D432E4:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (!f.cf) goto L_1D4331E;
    goto L_1D432E9;
L_1D432E9:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx*8));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)esi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D43308u; SPILL(); f_1D608C0(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(esp + 0x24u)), &f));
    ebp = (uint32_t)(add32(ebp, (uint32_t)0x1u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(ebp, eax, &f);
    if (f.cf) goto L_1D432E0;
    goto L_1D4331E;
L_1D4331E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D4331F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1D43327:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}


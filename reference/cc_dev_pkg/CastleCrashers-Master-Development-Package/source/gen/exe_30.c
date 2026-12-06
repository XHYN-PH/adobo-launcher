#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_4C5E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C5E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5E90:
    TS8((uint32_t)(ecx + 0x7Du), (uint8_t)((uint8_t)0x1u));
    esp += 4; SPILL(); return;
}

void f_4C5EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5EA0:
    TS8((uint32_t)(ecx + 0x7Du), (uint8_t)((uint8_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_4C5EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5EB0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C5EC2;
    goto L_4C5EB7;
L_4C5EB7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C5EC2;
    goto L_4C5EBE;
L_4C5EBE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x4C5EC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_4C5EC2:
    esp += 4; SPILL(); return;
}

void f_4C5ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599DC8u; esp -= 4; M32(esp) = v_; }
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
    esp -= 4; M32(esp) = 0x4C5EFEu; SPILL(); f_431AA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C6368u));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x20u)));
    TS16((uint32_t)(esi + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x22u)));
    TS16((uint32_t)(esi + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x24u)));
    TS16((uint32_t)(esi + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Cu)));
    TS16((uint32_t)(esi + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x26u)));
    TS16((uint32_t)(esi + 0x26u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x28u)));
    TS16((uint32_t)(esi + 0x28u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Au)));
    TS16((uint32_t)(esi + 0x2Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Eu)));
    TS16((uint32_t)(esi + 0x2Eu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C5F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x20u)));
    TS16((uint32_t)(ecx + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x22u)));
    TS16((uint32_t)(ecx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x24u)));
    TS16((uint32_t)(ecx + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Cu)));
    TS16((uint32_t)(ecx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x26u)));
    TS16((uint32_t)(ecx + 0x26u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x28u)));
    TS16((uint32_t)(ecx + 0x28u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Au)));
    TS16((uint32_t)(ecx + 0x2Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Eu)));
    TS16((uint32_t)(ecx + 0x2Eu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C5FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C5FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x2E20u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x2E20u)), &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x2E20u)));
    eax = (uint32_t)((uint32_t)(esi + 0x2C1u));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C5FF8u; SPILL(); f_517760(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x2C2u));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(edi + ecx*8), &c->xmm[0], 16);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4C6013u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C6020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6020:
    (void)sub8(TL8((uint32_t)(ecx + 0x2Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C6029;
    goto L_4C6026;
L_4C6026:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_4C6029:
    (void)sub32(TL32((uint32_t)(ecx + 0x38u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_4C6040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x30u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C60B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C60B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599E4Bu; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C60E1u; SPILL(); f_5555F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0C28u));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x430C0000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x43200000u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C6112;
    goto L_4C610F;
L_4C610F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_4C6118;
L_4C6112:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x5Cu)); esp -= 4; M32(esp) = v_; }
L_4C6118:
    esp -= 4; M32(esp) = 0x4C611Du; SPILL(); f_5558F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB650u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x70u), (uint16_t)((uint16_t)0x0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi + 0x74u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x80u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x8Cu), (uint16_t)(((uint16_t)eax)));
    M64((uint32_t)(esi + 0x84u)) = c->xmm[0].q[0];
    TS16((uint32_t)(esi + 0x2Eu), (uint16_t)((uint16_t)0x101u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x42FA0000u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x43020000u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x43430000u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x43160000u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_4C61C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C61C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599E0Bu; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(esi + 0x68u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C6201;
    goto L_4C61F6;
L_4C61F6:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C61FEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C6201:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C620Fu; SPILL(); f_555840(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4C6223;
    goto L_4C6215;
L_4C6215:
    { uint32_t v_ = 0x90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6220u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C6223:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C6240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C628D;
    goto L_4C6252;
L_4C6252:
    (void)sub32(TL32((uint32_t)(edi + 0xC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C628D;
    goto L_4C625B;
L_4C625B:
    esi = (uint32_t)((uint32_t)(ecx + 0x18u));
    M8((uint32_t)(esp + 0x20u)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6280u; SPILL(); f_519610(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C628Du; SPILL(); f_519A50(c); RELOAD();
L_4C628D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C62A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C62A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x80u)), &f);
    if (!f.cf) goto L_4C62D4;
    goto L_4C62B2;
L_4C62B2:
    edi = (uint32_t)((uint32_t)(esi + 0x7Cu));
L_4C62B5:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C62C5;
    goto L_4C62BB;
L_4C62BB:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x70u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x20u)); esp -= 4; M32(esp) = 0x4C62C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C62C5:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x80u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_4C62B5;
    goto L_4C62D4;
L_4C62D4:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0x8Cu)), &f);
    if (!f.cf) goto L_4C6307;
    goto L_4C62E1;
L_4C62E1:
    edx = (uint32_t)((uint32_t)(esi + 0x84u));
L_4C62E7:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C62F8;
    goto L_4C62ED;
L_4C62ED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ecx + 0x30u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(ecx + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x30u)) ^ ((uint8_t)eax)), &f)));
L_4C62F8:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x8Cu)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_4C62E7;
    goto L_4C6307;
L_4C6307:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C6310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6310:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C6340;
    goto L_4C6319;
L_4C6319:
    (void)sub8(TL8((uint32_t)(esi + 0x71u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C6324;
    goto L_4C631F;
L_4C631F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x4C6324u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C6324:
    (void)sub8(TL8((uint32_t)(esi + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C6340;
    goto L_4C632A;
L_4C632A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C6340;
    goto L_4C6331;
L_4C6331:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C6340;
    goto L_4C6338;
L_4C6338:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C633Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C6340:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x70u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = 0x4C634Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x4C6352u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C6367;
    goto L_4C6359;
L_4C6359:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C6367;
    goto L_4C6360;
L_4C6360:
    TS8((uint32_t)(eax + 0x1F1u), (uint8_t)((uint8_t)0x0u));
L_4C6367:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_4C6380;
    goto L_4C637E;
L_4C637E:
    eax = (uint32_t)(edx);
L_4C6380:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C638Du; SPILL(); f_51A300(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_4C6390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6390:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C63C0;
    goto L_4C6399;
L_4C6399:
    (void)sub8(TL8((uint32_t)(esi + 0x71u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C63A4;
    goto L_4C639F;
L_4C639F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x4C63A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C63A4:
    (void)sub8(TL8((uint32_t)(esi + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C63C0;
    goto L_4C63AA;
L_4C63AA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C63C0;
    goto L_4C63B1;
L_4C63B1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C63C0;
    goto L_4C63B8;
L_4C63B8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C63BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C63C0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x70u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = 0x4C63CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x4C63D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C63E7;
    goto L_4C63D9;
L_4C63D9:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C63E7;
    goto L_4C63E0;
L_4C63E0:
    TS8((uint32_t)(eax + 0x1F1u), (uint8_t)((uint8_t)0x0u));
L_4C63E7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) goto L_4C6400;
    goto L_4C63FE;
L_4C63FE:
    eax = (uint32_t)(edx);
L_4C6400:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C640Du; SPILL(); f_51A300(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_4C6410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(TL8((uint32_t)(esi + 0x70u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_4C647C;
    goto L_4C6424;
L_4C6424:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C6438u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_4C644E;
    goto L_4C6441;
L_4C6441:
    (void)sub8(TL8((uint32_t)(esi + 0x71u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C644E;
    goto L_4C6447;
L_4C6447:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x4C644Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C644E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x4C6455u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C6462;
    goto L_4C645B;
L_4C645B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x4C6462u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C6462:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4C6479;
    goto L_4C6468;
L_4C6468:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C6479;
    goto L_4C6472;
L_4C6472:
    TS8((uint32_t)(eax + 0x1F1u), (uint8_t)((uint8_t)0x1u));
L_4C6479:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_4C647C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C6490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599E78u; esp -= 4; M32(esp) = v_; }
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
    (void)sub32(TL32((uint32_t)(esi + 0x74u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C64EC;
    goto L_4C64BC;
L_4C64BC:
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C64EC;
    goto L_4C64C2;
L_4C64C2:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x5Cu));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C64D3u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C64E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_4C64EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C6500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6500:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x4C6505u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_4C6510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6510:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x70u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C6566;
    goto L_4C6519;
L_4C6519:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C652F;
    goto L_4C6520;
L_4C6520:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C652F;
    goto L_4C6527;
L_4C6527:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C652Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C652F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x70u), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = 0x4C653Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x4C6541u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    eax = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(eax);
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_4C6559;
    goto L_4C6557;
L_4C6557:
    eax = (uint32_t)(edx);
L_4C6559:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6566u; SPILL(); f_51A300(c); RELOAD();
L_4C6566:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C6570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6570:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x34u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x4C6570u: goto L_4C6570; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C6580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6580:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CB5BCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C659Au; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C65A9u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C65B5;
    goto L_4C65B1;
L_4C65B1:
    edi = (uint32_t)(ecx);
    goto L_4C65C5;
L_4C65B5:
    { uint32_t v_ = 0x5CB5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C65C2u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4C65C5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4C65CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C6624;
    goto L_4C65D1;
L_4C65D1:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4C6624;
    goto L_4C65D6;
L_4C65D6:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C6624;
    goto L_4C65DC;
L_4C65DC:
L_4C65E0:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4C65F7;
    goto L_4C65E9;
L_4C65E9:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C65E0;
    goto L_4C65F3;
L_4C65F3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C65F7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x5Cu));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4C6607;
    goto L_4C6602;
L_4C6602:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4C660E;
L_4C6607:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4C660E;
    goto L_4C660C;
L_4C660C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_4C660E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x4C661Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C6624u; SPILL(); f_482D70(c); RELOAD();
L_4C6624:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C6630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x5CAE7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C664Au; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAE7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6659u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C6665;
    goto L_4C6661;
L_4C6661:
    edi = (uint32_t)(ecx);
    goto L_4C6675;
L_4C6665:
    { uint32_t v_ = 0x5CAE7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C6672u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4C6675:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4C667Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C66BF;
    goto L_4C6681;
L_4C6681:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4C66BF;
    goto L_4C6686;
L_4C6686:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C66BF;
    goto L_4C668C;
L_4C668C:
L_4C6690:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_4C66AA;
    goto L_4C6699;
L_4C6699:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C6690;
    goto L_4C66A3;
L_4C66A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C66AA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x4C66B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C66BFu; SPILL(); f_482D70(c); RELOAD();
L_4C66BF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C66D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C66D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4C66E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C66E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599EC3u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(esi + 0x68u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C6721;
    goto L_4C6716;
L_4C6716:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C671Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C6721:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C672Fu; SPILL(); f_555840(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4C6743;
    goto L_4C6735;
L_4C6735:
    { uint32_t v_ = 0xA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6740u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C6743:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C6760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599F2Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1B4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C679Fu; SPILL(); f_5545F0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x70u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C6C21;
    goto L_4C67AA;
L_4C67AA:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x5CB5B0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C67CAu; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C67DDu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C67E9;
    goto L_4C67E5;
L_4C67E5:
    edi = (uint32_t)(ecx);
    goto L_4C67FE;
L_4C67E9:
    { uint32_t v_ = 0x5CB5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C67FBu; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4C67FE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF74u)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4C6836;
    goto L_4C6809;
L_4C6809:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C6836;
    goto L_4C6813;
L_4C6813:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C682B;
    goto L_4C681F;
L_4C681F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C6813;
    goto L_4C6829;
L_4C6829:
    goto L_4C6836;
L_4C682B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) { edx = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(edx);
L_4C6836:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4C683Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C6868;
    goto L_4C6841;
L_4C6841:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4C6866;
    goto L_4C6846;
L_4C6846:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C6866;
    goto L_4C684C;
L_4C684C:
L_4C6850:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C6868;
    goto L_4C685C;
L_4C685C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C6850;
    goto L_4C6866;
L_4C6866:
    esi = (uint32_t)(logic32(0, &f));
L_4C6868:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    { uint32_t v_ = 0x5CB5A8u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF7Fu)) = (uint8_t)((uint8_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C6884u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C6897u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_4C68B4;
    goto L_4C689F;
L_4C689F:
    { uint32_t v_ = 0x5CB5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C68B1u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_4C68B4:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C68EA;
    goto L_4C68BC;
L_4C68BC:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C68EA;
    goto L_4C68C6;
L_4C68C6:
L_4C68D0:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C6A1E;
    goto L_4C68E0;
L_4C68E0:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4C68D0;
    goto L_4C68EA;
L_4C68EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF7Fu)));
L_4C68F0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C6C21;
    goto L_4C68F8;
L_4C68F8:
    (void)sub32(TL32((uint32_t)(ebx + 0x94u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4C6C21;
    goto L_4C6905;
L_4C6905:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C6C21;
    goto L_4C690D;
L_4C690D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6918u; SPILL(); f_4C7710(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C692Bu; SPILL(); f_526080(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esp -= 4; M32(esp) = 0x4C693Au; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C6945u; SPILL(); f_516D40(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    esp -= 4; M32(esp) = 0x4C6951u; SPILL(); f_4C5ED0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C6A0A;
    goto L_4C696E;
L_4C696E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esp -= 4; M32(esp) = 0x4C6983u; SPILL(); f_437840(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6992u; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x88u)); esp -= 4; M32(esp) = 0x4C699Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF40u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C69B6;
    goto L_4C69A8;
L_4C69A8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C69B3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C69B6:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFF64u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4C69EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF60u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4C6A0A;
    goto L_4C69F7;
L_4C69F7:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp -= 4; M32(esp) = 0x4C6A02u; SPILL(); f_5159D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
L_4C6A0A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF90u)), &f);
    if ((f.sf == f.of)) goto L_4C6AB6;
    goto L_4C6A16;
L_4C6A16:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    goto L_4C6AC0;
L_4C6A1E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C68EA;
    goto L_4C6A26;
L_4C6A26:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    { uint32_t v_ = 0x5CB5A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C6A41u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    { uint32_t v_ = 0x5CB5A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C6A58u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C6A64;
    goto L_4C6A60;
L_4C6A60:
    edx = (uint32_t)(ecx);
    goto L_4C6A7D;
L_4C6A64:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    { uint32_t v_ = 0x5CB5A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF70u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6A7Au; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
L_4C6A7D:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_4C68EA;
    goto L_4C6A86;
L_4C6A86:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C68EA;
    goto L_4C6A94;
L_4C6A94:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C6AAF;
    goto L_4C6AA0;
L_4C6AA0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C6A94;
    goto L_4C6AAA;
L_4C6AAA:
    goto L_4C68EA;
L_4C6AAF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_4C68F0;
L_4C6AB6:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF8Cu)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u))); }
L_4C6AC0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x4C6ACDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    esp -= 4; M32(esp) = 0x4C6AD8u; SPILL(); f_431AA0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)((uint32_t)0x5C6368u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = 0xFFAAD1D5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6AFAu; SPILL(); f_517710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6B09u; SPILL(); f_4C5FC0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF74u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6B1Bu; SPILL(); f_519610(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esp -= 4; M32(esp) = 0x4C6B26u; SPILL(); f_437CB0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE68u));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C6B4Bu; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC4u));
    esp -= 4; M32(esp) = 0x4C6B5Eu; SPILL(); f_518780(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C6B65u; SPILL(); f_518780(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + 0x2C1Cu), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x2C1Cu)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x2C1Cu)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    memcpy(MEM + (uint32_t)(edx + ecx*8 + 0x271Cu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(edx + ecx*8 + 0x272Cu), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edx + ecx*8 + 0x273Cu)) = c->xmm[0].q[0];
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x50u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4C6BAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x2C1Cu), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x2C1Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    TS32((uint32_t)(eax + 0x2E20u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x2E20u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x4C6BD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    esp -= 4; M32(esp) = 0x4C6BDFu; SPILL(); f_431CE0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    esp -= 4; M32(esp) = 0x4C6BEEu; SPILL(); f_431CE0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF54u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C6C09;
    goto L_4C6BFB;
L_4C6BFB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6C06u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C6C09:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF8Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C6C21;
    goto L_4C6C16;
L_4C6C16:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6C1Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C6C21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C6C39u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C6C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_4C6C5C;
    goto L_4C6C51;
L_4C6C51:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(edi));
    goto L_4C6CA3;
L_4C6C5C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C6C6F;
    goto L_4C6C64;
L_4C6C64:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    goto L_4C6CA3;
L_4C6C6F:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4C6C7F;
    goto L_4C6C74;
L_4C6C74:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    goto L_4C6CA3;
L_4C6C7F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C6C8B;
    goto L_4C6C83;
L_4C6C83:
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x98u)), &f)));
    goto L_4C6CA3;
L_4C6C8B:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C6CA3;
    goto L_4C6C90;
L_4C6C90:
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x98u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.sf) goto L_4C6CA3;
    goto L_4C6C99;
L_4C6C99:
    TS32((uint32_t)(esi + 0x98u), (uint32_t)((uint32_t)0x25u));
L_4C6CA3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_4C6CB4;
    goto L_4C6CB0;
L_4C6CB0:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4C6CB9;
L_4C6CB4:
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(ecx); }
L_4C6CB9:
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x4C6CC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, TL32((uint32_t)(esi + 0x94u)), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C6CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6CE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x70u)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4C6D3D;
    goto L_4C6CE9;
L_4C6CE9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4C6D3D;
    goto L_4C6CF3;
L_4C6CF3:
    (void)sub32(TL32((uint32_t)(esi + 0x34u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C6D3D;
    goto L_4C6CF9;
L_4C6CF9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)sub32(TL32((uint32_t)(esi + 0x94u)), edx, &f);
    if (!f.zf) goto L_4C6D0F;
    goto L_4C6D04;
L_4C6D04:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x90u)));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_4C6D3D;
    goto L_4C6D0F;
L_4C6D0F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x5CB5C4u)));
    ecx = (uint32_t)(esi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x7Eu, &f);
    if (f.zf) goto L_4C6D3F;
    goto L_4C6D1B;
L_4C6D1B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6D21u; SPILL(); f_4C7570(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C6D32;
    goto L_4C6D25;
L_4C6D25:
    (void)sub8(TL8((uint32_t)(esi + 0x71u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C6D32;
    goto L_4C6D2B;
L_4C6D2B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x4C6D32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C6D32:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x4C6D39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C6D3D:
    ecx = (uint32_t)(esi);
L_4C6D3F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = 0x4C6D44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C6D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6D50:
    (void)sub8(TL8((uint32_t)(ecx + 0x70u)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4C6D74;
    goto L_4C6D56;
L_4C6D56:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C6D74;
    goto L_4C6D5D;
L_4C6D5D:
    (void)sub32(TL32((uint32_t)(ecx + 0x94u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    if ((f.sf != f.of)) goto L_4C6D6F;
    goto L_4C6D68;
L_4C6D68:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x4C6D6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
L_4C6D6F:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = 0x4C6D74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C6D74:
    esp += 4; SPILL(); return;
}

void f_4C6D65(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6D65:
    TS32((uint32_t)(edi + eax + 0x6Au), (uint32_t)(add32(TL32((uint32_t)(edi + eax + 0x6Au)), edi, &f)));
    TS8((uint32_t)(edx + 0xFFFFFFFFu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)) | ((uint8_t)edx)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub8(((uint8_t)eax), (uint8_t)0xC3u, &f);
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = 0x4C6D74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_4C6D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599F80u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x5CB5B0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C6DC5u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C6DD5u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C6DE1;
    goto L_4C6DDD;
L_4C6DDD:
    edi = (uint32_t)(ecx);
    goto L_4C6DF3;
L_4C6DE1:
    { uint32_t v_ = 0x5CB5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF84u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C6DF0u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4C6DF3:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4C6E1F;
    goto L_4C6DF8;
L_4C6DF8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C6E1F;
    goto L_4C6E02;
L_4C6E02:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C6E1A;
    goto L_4C6E0E;
L_4C6E0E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C6E02;
    goto L_4C6E18;
L_4C6E18:
    goto L_4C6E1F;
L_4C6E1A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) { esi = (uint32_t)(ecx); }
L_4C6E1F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4C6E26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C6F60;
    goto L_4C6E2E;
L_4C6E2E:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4C6F60;
    goto L_4C6E37;
L_4C6E37:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C6F60;
    goto L_4C6E41;
L_4C6E41:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C6E5C;
    goto L_4C6E4D;
L_4C6E4D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C6E41;
    goto L_4C6E57;
L_4C6E57:
    goto L_4C6F60;
L_4C6E5C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6E67u; SPILL(); f_4C7710(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebx + 0x5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp -= 4; M32(esp) = 0x4C6E7Au; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub8(TL8((uint32_t)(ebx + 0x70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C6EBD;
    goto L_4C6E84;
L_4C6E84:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_4C6ED1;
    goto L_4C6E8E;
L_4C6E8E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_4C6EA6;
    goto L_4C6E96;
L_4C6E96:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp -= 4; M32(esp) = 0x4C6EA4u; SPILL(); f_4B78C0(c); RELOAD();
    goto L_4C6ED1;
L_4C6EA6:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6EBBu; SPILL(); f_4B78C0(c); RELOAD();
    goto L_4C6ED1;
L_4C6EBD:
    TS32((uint32_t)(ebx + 0x94u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebx + 0x98u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_4C6ED1:
    (void)sub8(TL8((uint32_t)(ebx + 0x70u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    if (!f.zf) goto L_4C6EFA;
    goto L_4C6EDA;
L_4C6EDA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C6EFA;
    goto L_4C6EDE;
L_4C6EDE:
    (void)sub32(TL32((uint32_t)(ebx + 0x9Cu)), eax, &f);
    if (f.zf) goto L_4C6F12;
    goto L_4C6EE6;
L_4C6EE6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x9Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x4C6EF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4C6F33;
L_4C6EFA:
    (void)sub32(TL32((uint32_t)(ebx + 0x9Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C6F12;
    goto L_4C6F03;
L_4C6F03:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x4C6F0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
L_4C6F12:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f);
    if ((f.sf == f.of)) goto L_4C6F1C;
    goto L_4C6F17;
L_4C6F17:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    goto L_4C6F26;
L_4C6F1C:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF94u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u))); }
L_4C6F26:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x4C6F33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C6F33:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C6F48;
    goto L_4C6F3D;
L_4C6F3D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6F45u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C6F48:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C6F60;
    goto L_4C6F55;
L_4C6F55:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C6F5Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C6F60:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C6F78u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C6F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C6F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x599FCBu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x2Eu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C6FCE;
    goto L_4C6FC7;
L_4C6FC7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C73A7;
L_4C6FCE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x70u)));
    M8((uint32_t)(ebp + 0xFFFFFFD3u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFD2u)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C6FE3;
    goto L_4C6FDC;
L_4C6FDC:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4C6FE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4C6FF0;
L_4C6FE3:
    (void)sub32(TL32((uint32_t)(ebx + 0x98u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFD3u)) = (uint8_t)((uint8_t)0x1u);
    if ((f.sf == f.of)) goto L_4C6FC7;
    goto L_4C6FF0;
L_4C6FF0:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebx + 0x18u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5CB5B0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4C701Cu; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5CB5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C702Cu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_4C7038;
    goto L_4C7034;
L_4C7034:
    edi = (uint32_t)(ecx);
    goto L_4C704A;
L_4C7038:
    { uint32_t v_ = 0x5CB5B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C7047u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_4C704A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4C7080;
    goto L_4C7052;
L_4C7052:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C7080;
    goto L_4C705C;
L_4C705C:
L_4C7060:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C7078;
    goto L_4C706C;
L_4C706C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C7060;
    goto L_4C7076;
L_4C7076:
    goto L_4C7080;
L_4C7078:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) { edx = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
L_4C7080:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4C7087u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C70B8;
    goto L_4C708B;
L_4C708B:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4C70B6;
    goto L_4C7090;
L_4C7090:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C70B6;
    goto L_4C7096;
L_4C7096:
L_4C70A0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_4C70B8;
    goto L_4C70AC;
L_4C70AC:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C70A0;
    goto L_4C70B6;
L_4C70B6:
    esi = (uint32_t)(logic32(0, &f));
L_4C70B8:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFD2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C70E3;
    goto L_4C70BE;
L_4C70BE:
    (void)sub32(TL32((uint32_t)(ebx + 0x64u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C70E3;
    goto L_4C70C4;
L_4C70C4:
    (void)sub32(TL32((uint32_t)(ebx + 0x9Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C70E3;
    goto L_4C70CD;
L_4C70CD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x94u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x4C70DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4C73A5;
L_4C70E3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C73A5;
    goto L_4C70EB;
L_4C70EB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C70F7u; SPILL(); f_526080(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x4C7103u; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C7119u; SPILL(); f_519610(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF0Cu));
    esp -= 4; M32(esp) = 0x4C712Bu; SPILL(); f_437D00(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C7132u; SPILL(); f_516CA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF6Cu));
    esp -= 4; M32(esp) = 0x4C713Eu; SPILL(); f_437D00(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(ecx);
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + 0xD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4C7165u; SPILL(); f_518780(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[3]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebx + 0x18u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF6Cu), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    M64((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF5Cu), &c->xmm[1], 16);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C7360;
    goto L_4C719D;
L_4C719D:
L_4C71A0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C7264;
    goto L_4C71AB;
L_4C71AB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x4C71BDu; SPILL(); f_437840(c); RELOAD();
    ecx = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4C71D0;
    goto L_4C71CB;
L_4C71CB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4C71D7;
L_4C71D0:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4C71D7;
    goto L_4C71D5;
L_4C71D5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_4C71D7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x4C71E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF54u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C71FF;
    goto L_4C71F1;
L_4C71F1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C71FCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C71FF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4C7225u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4C7337;
    goto L_4C7232;
L_4C7232:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    esp -= 4; M32(esp) = 0x4C723Au; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF18u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF5Cu)));
L_4C7264:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    if ((f.zf || f.sf != f.of)) goto L_4C7324;
    goto L_4C727A;
L_4C727A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x4C7289u; SPILL(); f_437840(c); RELOAD();
    ecx = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4C729C;
    goto L_4C7297;
L_4C7297:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4C72A3;
L_4C729C:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4C72A3;
    goto L_4C72A1;
L_4C72A1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_4C72A3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x4C72B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF8Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C72C5;
    goto L_4C72BA;
L_4C72BA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C72C2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C72C5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4C72EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_4C7321;
    goto L_4C72F4;
L_4C72F4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    esp -= 4; M32(esp) = 0x4C72FCu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF18u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    goto L_4C7324;
L_4C7321:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_4C7324:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A30u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0x8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_4C734D;
    goto L_4C7337;
L_4C7337:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF5Cu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C71A0;
    goto L_4C7348;
L_4C7348:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    goto L_4C7360;
L_4C734D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFD3u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_4C7360;
    goto L_4C7355;
L_4C7355:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x94u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C7360;
    goto L_4C735D;
L_4C735D:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
L_4C7360:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_4C736B;
    goto L_4C7367;
L_4C7367:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4C7370;
L_4C736B:
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(ecx); }
L_4C7370:
    TS32((uint32_t)(ebx + 0x94u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x88u)); esp -= 4; M32(esp) = 0x4C7386u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x4C738Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C73A5;
    goto L_4C739A;
L_4C739A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C73A2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C73A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4C73A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C73BFu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C73D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C73D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint8_t)edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFF8u, &f));
    (void)sub32(eax, (uint32_t)0xD6u, &f);
    if ((!f.cf && !f.zf)) goto L_4C7441;
    goto L_4C73E3;
L_4C73E3:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x4C7498u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x4C747Cu)); goto L_dispatch; }
L_4C73F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C73FD:
    TS32((uint32_t)(ecx + 0x98u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_4C7407:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C7413:
    esp -= 4; M32(esp) = 0x4C7418u; SPILL(); f_4C76A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C7429:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)sub32(TL32((uint32_t)(ecx + 0x98u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4C7475;
    goto L_4C7438;
L_4C7438:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C7441:
    (void)sub8(((uint8_t)edx), (uint8_t)0x30u, &f);
    if (f.cf) goto L_4C744B;
    goto L_4C7446;
L_4C7446:
    (void)sub8(((uint8_t)edx), (uint8_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_4C745A;
    goto L_4C744B;
L_4C744B:
    (void)sub8(((uint8_t)edx), (uint8_t)0x41u, &f);
    if (f.cf) goto L_4C7455;
    goto L_4C7450;
L_4C7450:
    (void)sub8(((uint8_t)edx), (uint8_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_4C745A;
    goto L_4C7455;
L_4C7455:
    (void)sub8(((uint8_t)edx), (uint8_t)0x20u, &f);
    if (!f.zf) goto L_4C7475;
    goto L_4C745A;
L_4C745A:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x98u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x4C746Au; SPILL(); f_4C7570(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_4C746F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
L_4C7475:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C73D0u: goto L_4C73D0; case 0x4C73E3u: goto L_4C73E3; case 0x4C73F1u: goto L_4C73F1; case 0x4C73FDu: goto L_4C73FD; case 0x4C7407u: goto L_4C7407; case 0x4C7413u: goto L_4C7413; case 0x4C7429u: goto L_4C7429; case 0x4C7438u: goto L_4C7438; case 0x4C7441u: goto L_4C7441; case 0x4C7446u: goto L_4C7446; case 0x4C744Bu: goto L_4C744B; case 0x4C7450u: goto L_4C7450; case 0x4C7455u: goto L_4C7455; case 0x4C745Au: goto L_4C745A; case 0x4C746Fu: goto L_4C746F; case 0x4C7475u: goto L_4C7475; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C747C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C747C:
    esi = (uint32_t)(adc32(esi, M32((uint32_t)(esp + ecx*2)), &f));
    c->df = 1;
    if (!f.cf) goto L_4C74CF;
    goto L_4C7483;
L_4C7483:
    TS8((uint32_t)(edi + 0x74u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x74u)), ((uint8_t)(ecx >> 8)), &f)));
    esp = (uint32_t)(dec32(esp, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)(edx >> 8)), &f));
    if (!f.cf) goto L_4C74D7;
    goto L_4C748B;
L_4C748B:
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)eax), &f)));
    if (f.zf) goto L_4C74DB;
    goto L_4C748F;
L_4C748F:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(ecx >> 8)), &f)));
    if (f.zf) goto L_4C74DF;
    goto L_4C7493;
L_4C7493:
    TS8((uint32_t)(ecx + 0x74u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x74u)), ((uint8_t)eax), &f)));
    esp = (uint32_t)(dec32(esp, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
L_4C74CF:
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
L_4C74D7:
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
L_4C74DB:
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
L_4C74DF:
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    SPILL(); rt_int3(c, 0x4C756Fu);
    { SPILL(); f_4C7570(c); return; }
}

void f_4C7498(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7498:
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(esi)), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    SPILL(); rt_int3(c, 0x4C756Fu);
    { SPILL(); f_4C7570(c); return; }
}

void f_4C7570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A008u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x90u)));
    (void)sub32(TL32((uint32_t)(esi + 0x64u)), eax, &f);
    if ((f.sf == f.of)) goto L_4C768A;
    goto L_4C75A8;
L_4C75A8:
    (void)sub32(TL32((uint32_t)(esi + 0x94u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_4C7655;
    goto L_4C75B5;
L_4C75B5:
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x4C75C2u; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0x9u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x4C75E1u; SPILL(); f_427470(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf == f.of)) goto L_4C75EE;
    goto L_4C75E9;
L_4C75E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_4C75F8;
L_4C75EE:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u))); }
L_4C75F8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    esp -= 4; M32(esp) = 0x4C7608u; SPILL(); f_4B78C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x94u)), (uint32_t)0x1u, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    if (!f.sf) goto L_4C761E;
    goto L_4C761A;
L_4C761A:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4C7623;
L_4C761E:
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(ecx); }
L_4C7623:
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C7676;
    goto L_4C7636;
L_4C7636:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C763Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C7655:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0x9u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x4C766Du; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
L_4C7676:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C768A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C76A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C76A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C770A;
    goto L_4C76AA;
L_4C76AA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C76ED;
    goto L_4C76B4;
L_4C76B4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C76C0u; SPILL(); f_4286B0(c); RELOAD();
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x94u)), (uint32_t)0xFFFFFFFFu, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    if (!f.sf) goto L_4C76DE;
    goto L_4C76D2;
L_4C76D2:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C76DE:
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C76ED:
    if (f.zf) goto L_4C770A;
    goto L_4C76EF;
L_4C76EF:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x5Cu));
    esp -= 4; M32(esp) = 0x4C76FDu; SPILL(); f_4286B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C770A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A069u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x90u)));
    (void)sub32(TL32((uint32_t)(esi + 0x94u)), eax, &f);
    if (!f.zf) goto L_4C7760;
    goto L_4C774E;
L_4C774E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5CB618u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C775Bu; SPILL(); f_42EE80(c); RELOAD();
    goto L_4C7831;
L_4C7760:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C7824;
    goto L_4C776E;
L_4C776E:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x26u);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x4C778Au; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF1u)) = (uint8_t)((uint8_t)0x0u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5CB5ECu)));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C77B2u; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    (void)sub8(TL8((uint32_t)(eax + 0x5CB5ECu)), (uint8_t)0x7Eu, &f);
    if (!f.zf) goto L_4C77CE;
    goto L_4C77C1;
L_4C77C1:
    { uint32_t v_ = 0x5CB618u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x4C77CEu; SPILL(); f_4261C0(c); RELOAD();
L_4C77CE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf == f.of)) goto L_4C77DB;
    goto L_4C77D6;
L_4C77D6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    goto L_4C77E5;
L_4C77DB:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u))); }
L_4C77E5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C77F0u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C7810;
    goto L_4C7805;
L_4C7805:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C780Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C7810:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C7824:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5CB614u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C7831u; SPILL(); f_42EE80(c); RELOAD();
L_4C7831:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C7860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A0A0u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B08u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C78B4;
    goto L_4C78A4;
L_4C78A4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C78AAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
L_4C78B4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0BC8u));
    if (f.zf) goto L_4C78D2;
    goto L_4C78C7;
L_4C78C7:
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C78CFu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C78D2:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C78F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C78F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x5CB734u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6378u)); esp -= 4; M32(esp) = 0x4C78FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6384u)); esp -= 4; M32(esp) = 0x4C7905u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7910:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x4C791Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp += 4; SPILL(); return;
}

void f_4C7930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7930:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4C7944;
    goto L_4C7938;
L_4C7938:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4C7970u)); goto L_dispatch; }
L_4C793F:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_4C7962;
    goto L_4C7944;
L_4C7944:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_4C7947:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_4C7962;
    goto L_4C794C;
L_4C794C:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_4C7952:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_4C7962;
    goto L_4C7957;
L_4C7957:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
L_4C795D:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_4C7968;
    goto L_4C7962;
L_4C7962:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
L_4C7968:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C7930u: goto L_4C7930; case 0x4C7938u: goto L_4C7938; case 0x4C793Fu: goto L_4C793F; case 0x4C7944u: goto L_4C7944; case 0x4C7947u: goto L_4C7947; case 0x4C794Cu: goto L_4C794C; case 0x4C7952u: goto L_4C7952; case 0x4C7957u: goto L_4C7957; case 0x4C795Du: goto L_4C795D; case 0x4C7962u: goto L_4C7962; case 0x4C7968u: goto L_4C7968; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C793F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C793F:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_4C7962;
    goto L_4C7944;
L_4C7944:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_4C7962:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
}

void f_4C7944(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7944:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_4C7947(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7947:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_4C7962;
    goto L_4C794C;
L_4C794C:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_4C7962:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
}

void f_4C7952(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7952:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_4C7962;
    goto L_4C7957;
L_4C7957:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
L_4C7962:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
}

void f_4C795D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C795D:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_4C7968;
    goto L_4C7962;
L_4C7962:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
L_4C7968:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
}

void f_4C7970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7970:
    /* bcd aas */
    if (!f.sf) goto L_4C79BF;
    goto L_4C7973;
L_4C7973:
    TS8((uint32_t)(edx + 0x79u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x79u)), ((uint8_t)edx), &f)));
    esp = (uint32_t)(dec32(esp, &f));
    TS8((uint32_t)(ecx + edi*2 + 0x4Cu), (uint8_t)(add8(TL8((uint32_t)(ecx + edi*2 + 0x4Cu)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edi + 0x79u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x79u)), ((uint8_t)eax), &f)));
    esp = (uint32_t)(dec32(esp, &f));
    TS8((uint32_t)(ebp + 0x79u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x79u)), ((uint8_t)ebx), &f)));
    esp = (uint32_t)(dec32(esp, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x4C7985u);
    { SPILL(); rt_call(c, 0x4C7986u); return; }
L_4C79BF:
    SPILL(); rt_int3(c, 0x4C79BFu);
    { SPILL(); f_4C79C0(c); return; }
}

void f_4C7990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7990:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFD6u));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_4C79A9;
    goto L_4C799A;
L_4C799A:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFD6u));
    ecx = (uint32_t)((uint32_t)0xAu);
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
L_4C79A9:
    (void)sub32(edx, (uint32_t)0x2Au, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp += 4; SPILL(); return;
}

void f_4C79C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C79C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x41u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)((uint32_t)(eax + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_4C79F6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C7A08;
    goto L_4C7A00;
L_4C7A00:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_4C7A08;
    goto L_4C7A05;
L_4C7A05:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_4C7A08:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C7A28;
    goto L_4C7A10;
L_4C7A10:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_4C7A1C;
    goto L_4C7A18;
L_4C7A18:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C7A28;
L_4C7A1C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_4C7A28:
    ecx = (uint32_t)(((uint8_t)ebx));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x63u, &f);
    eax = (uint32_t)(((uint8_t)ecx));
    if ((f.cf || f.zf)) { edx = (uint32_t)(eax); }
    eax = (uint32_t)(((uint8_t)edx));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.cf) goto L_4C7B11;
    goto L_4C7A4A;
L_4C7A4A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)(ebx >> 8)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)(ebx >> 8)));
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)(ebx >> 8)), &f);
    if (f.zf) goto L_4C7A6F;
    goto L_4C7A5B;
L_4C7A5B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_4C7A6F;
    goto L_4C7A63;
L_4C7A63:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_4C7A6F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C7A8F;
    goto L_4C7A77;
L_4C7A77:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_4C7A83;
    goto L_4C7A7F;
L_4C7A7F:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    goto L_4C7A8F;
L_4C7A83:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(edx + eax))) << 8);
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_4C7A8F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C7AB4;
    goto L_4C7A97;
L_4C7A97:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_4C7AA5;
    goto L_4C7A9F;
L_4C7A9F:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    goto L_4C7AB4;
L_4C7AA5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_4C7AB4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C7AD9;
    goto L_4C7ABC;
L_4C7ABC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_4C7ACA;
    goto L_4C7AC4;
L_4C7AC4:
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    goto L_4C7AD9;
L_4C7ACA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_4C7AD9:
    ecx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)(ebx >> 8)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_4C7B16;
    goto L_4C7AFD;
L_4C7AFD:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_4C7B1C;
L_4C7B11:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_4C7B19;
L_4C7B16:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_4C7B19:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4C7B1C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edi), (uint16_t)0x2Au, &f);
    if (f.cf) goto L_4C79F6;
    goto L_4C7B30;
L_4C7B30:
    TS16((uint32_t)(0x7915EAu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    TS16((uint32_t)(0x7915E8u), (uint16_t)(((uint16_t)ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(0x7915ECu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x10Du);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x4C7B8Cu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C7B9F;
    goto L_4C7B95;
L_4C7B95:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C7B9F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x10Du);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x4C7BBFu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4C7BD1u; SPILL(); f_4C7CE0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_4C7BE0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C7BEAu; SPILL(); f_530A30(c); RELOAD();
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_4C7BF2;
    goto L_4C7BEE;
L_4C7BEE:
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(esi);
L_4C7BF2:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if (f.cf) goto L_4C7BE0;
    goto L_4C7BF8;
L_4C7BF8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_4C7C46;
    goto L_4C7BFF;
L_4C7BFF:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(esi + 0x103u));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x4C7C24u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFD6u));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_4C7C3F;
    goto L_4C7C33;
L_4C7C33:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0xAu);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
L_4C7C3F:
    (void)sub32(edx, (uint32_t)0x2Au, &f);
    ebx = (uint32_t)(sbb32(ebx, ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
L_4C7C46:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C7C53u; SPILL(); f_5307C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C7C8F;
    goto L_4C7C5D;
L_4C7C5D:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x10Cu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x4C7C7Du; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    goto L_4C7C95;
L_4C7C8F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_4C7C95:
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C7C9Eu; SPILL(); f_530940(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(0x7915F0u), (uint32_t)(edx));
    TS32((uint32_t)(0x7915F4u), (uint32_t)(eax));
    TS16((uint32_t)(0x7915FCu), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(0x7915F8u), (uint32_t)(edi));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    edx = (uint32_t)(((uint16_t)ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
L_4C7CF3:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C7CFFu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C7D12;
    goto L_4C7D03;
L_4C7D03:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C7D0Au; SPILL(); f_4C7D30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ebx = (uint32_t)(((uint8_t)ebx));
    if (!f.zf) { ebx = (uint32_t)(edi); }
L_4C7D12:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4C7CF3;
    goto L_4C7D18;
L_4C7D18:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4C7D29;
    goto L_4C7D1F;
L_4C7D1F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C7D29u; SPILL(); f_4E9280(c); RELOAD();
L_4C7D29:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x103u));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C7D60u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x48u, &f);
    if (!f.cf) goto L_4C7D89;
    goto L_4C7D6C;
L_4C7D6C:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_4C7D92;
    goto L_4C7D71;
L_4C7D71:
    ebx = (uint32_t)(TL8((uint32_t)(esi*2 + 0x7915E0u)));
    edi = (uint32_t)(TL8((uint32_t)(esi*2 + 0x7915E1u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4C7D89;
    goto L_4C7D85;
L_4C7D85:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C7D96;
    goto L_4C7D89;
L_4C7D89:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C7D92:
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
L_4C7D96:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x113u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x4C7DB6u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C7DD6;
    goto L_4C7DC6;
L_4C7DC6:
    esp -= 4; M32(esp) = 0x4C7DCBu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C7DDF;
    goto L_4C7DCF;
L_4C7DCF:
    ebx = (uint32_t)((uint32_t)0x1u);
    goto L_4C7DE4;
L_4C7DD6:
    esp -= 4; M32(esp) = 0x4C7DDBu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C7DCF;
    goto L_4C7DDF;
L_4C7DDF:
    edi = (uint32_t)((uint32_t)0x1u);
L_4C7DE4:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C7DEEu; SPILL(); f_4C8020(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x10Eu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x4C7E2Cu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C7E3F;
    goto L_4C7E35;
L_4C7E35:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C7E3F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x10Eu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x4C7E5Fu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4C7E73u; SPILL(); f_4C8450(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C7E7Au; SPILL(); f_530B20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C7E83u; SPILL(); f_530C10(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C7E8Cu; SPILL(); f_530D00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + esi*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C7EC8;
    goto L_4C7EBB;
L_4C7EBB:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x34u, &f);
    if ((f.cf || f.zf)) goto L_4C7EC8;
    goto L_4C7EC1;
L_4C7EC1:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x34u));
L_4C7EC8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C7EEA;
    goto L_4C7ED0;
L_4C7ED0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.cf) goto L_4C7EDC;
    goto L_4C7ED8;
L_4C7ED8:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4C7EED;
L_4C7EDC:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    goto L_4C7EED;
L_4C7EEA:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
L_4C7EED:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C7EF4u; SPILL(); f_530DF0(c); RELOAD();
    ecx = (uint32_t)(((uint8_t)ebx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C7FD9;
    goto L_4C7F30;
L_4C7F30:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x68u)); esp -= 4; M32(esp) = 0x4C7F35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C7FD9;
    goto L_4C7F3D;
L_4C7F3D:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x17u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_4C7FD9;
    goto L_4C7F4A;
L_4C7F4A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(esp + 0x4u), &c->xmm[0], 16);
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4C7F9A;
    goto L_4C7F5C;
L_4C7F5C:
    { jt_ = TL32((uint32_t)(esi*4 + 0x4C7FECu)); goto L_dispatch; }
L_4C7F63:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4C7F6Du; SPILL(); f_4C79C0(c); RELOAD();
    goto L_4C7F91;
L_4C7F6F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4C7F79u; SPILL(); f_4C7E00(c); RELOAD();
    goto L_4C7F91;
L_4C7F7B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4C7F85u; SPILL(); f_4C7B60(c); RELOAD();
    goto L_4C7F91;
L_4C7F87:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4C7F91u; SPILL(); f_4C7EA0(c); RELOAD();
L_4C7F91:
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4C7FD9;
    goto L_4C7F9A;
L_4C7F9A:
    eax = (uint32_t)(((uint16_t)esi));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4C7FBE;
    goto L_4C7FA2;
L_4C7FA2:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4C8000u)); goto L_dispatch; }
L_4C7FA9:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_4C7FC0;
L_4C7FB0:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_4C7FC0;
L_4C7FB7:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_4C7FC0;
L_4C7FBE:
    eax = (uint32_t)(logic32(0, &f));
L_4C7FC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0xB8u));
    esp -= 4; M32(esp) = 0x4C7FD9u; SPILL(); f_42F9C0(c); RELOAD();
L_4C7FD9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C7FE5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C7F10u: goto L_4C7F10; case 0x4C7F30u: goto L_4C7F30; case 0x4C7F3Du: goto L_4C7F3D; case 0x4C7F4Au: goto L_4C7F4A; case 0x4C7F5Cu: goto L_4C7F5C; case 0x4C7F63u: goto L_4C7F63; case 0x4C7F6Fu: goto L_4C7F6F; case 0x4C7F7Bu: goto L_4C7F7B; case 0x4C7F87u: goto L_4C7F87; case 0x4C7F91u: goto L_4C7F91; case 0x4C7F9Au: goto L_4C7F9A; case 0x4C7FA2u: goto L_4C7FA2; case 0x4C7FA9u: goto L_4C7FA9; case 0x4C7FB0u: goto L_4C7FB0; case 0x4C7FB7u: goto L_4C7FB7; case 0x4C7FBEu: goto L_4C7FBE; case 0x4C7FC0u: goto L_4C7FC0; case 0x4C7FD9u: goto L_4C7FD9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C7F63(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7F63:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4C7F6Du; SPILL(); f_4C79C0(c); RELOAD();
    goto L_4C7F91;
L_4C7F91:
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4C7FD9;
    goto L_4C7F9A;
L_4C7F9A:
    eax = (uint32_t)(((uint16_t)esi));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4C7FBE;
    goto L_4C7FA2;
L_4C7FA2:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4C8000u)); goto L_dispatch; }
L_4C7FA9:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_4C7FC0;
L_4C7FB0:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_4C7FC0;
L_4C7FB7:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_4C7FC0;
L_4C7FBE:
    eax = (uint32_t)(logic32(0, &f));
L_4C7FC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0xB8u));
    esp -= 4; M32(esp) = 0x4C7FD9u; SPILL(); f_42F9C0(c); RELOAD();
L_4C7FD9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C7FE5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C7F63u: goto L_4C7F63; case 0x4C7F91u: goto L_4C7F91; case 0x4C7F9Au: goto L_4C7F9A; case 0x4C7FA2u: goto L_4C7FA2; case 0x4C7FA9u: goto L_4C7FA9; case 0x4C7FB0u: goto L_4C7FB0; case 0x4C7FB7u: goto L_4C7FB7; case 0x4C7FBEu: goto L_4C7FBE; case 0x4C7FC0u: goto L_4C7FC0; case 0x4C7FD9u: goto L_4C7FD9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C7F6F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7F6F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4C7F79u; SPILL(); f_4C7E00(c); RELOAD();
    goto L_4C7F91;
L_4C7F91:
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4C7FD9;
    goto L_4C7F9A;
L_4C7F9A:
    eax = (uint32_t)(((uint16_t)esi));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4C7FBE;
    goto L_4C7FA2;
L_4C7FA2:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4C8000u)); goto L_dispatch; }
L_4C7FA9:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_4C7FC0;
L_4C7FB0:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_4C7FC0;
L_4C7FB7:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_4C7FC0;
L_4C7FBE:
    eax = (uint32_t)(logic32(0, &f));
L_4C7FC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0xB8u));
    esp -= 4; M32(esp) = 0x4C7FD9u; SPILL(); f_42F9C0(c); RELOAD();
L_4C7FD9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C7FE5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C7F6Fu: goto L_4C7F6F; case 0x4C7F91u: goto L_4C7F91; case 0x4C7F9Au: goto L_4C7F9A; case 0x4C7FA2u: goto L_4C7FA2; case 0x4C7FA9u: goto L_4C7FA9; case 0x4C7FB0u: goto L_4C7FB0; case 0x4C7FB7u: goto L_4C7FB7; case 0x4C7FBEu: goto L_4C7FBE; case 0x4C7FC0u: goto L_4C7FC0; case 0x4C7FD9u: goto L_4C7FD9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C7F7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7F7B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4C7F85u; SPILL(); f_4C7B60(c); RELOAD();
    goto L_4C7F91;
L_4C7F91:
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4C7FD9;
    goto L_4C7F9A;
L_4C7F9A:
    eax = (uint32_t)(((uint16_t)esi));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4C7FBE;
    goto L_4C7FA2;
L_4C7FA2:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4C8000u)); goto L_dispatch; }
L_4C7FA9:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_4C7FC0;
L_4C7FB0:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_4C7FC0;
L_4C7FB7:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_4C7FC0;
L_4C7FBE:
    eax = (uint32_t)(logic32(0, &f));
L_4C7FC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0xB8u));
    esp -= 4; M32(esp) = 0x4C7FD9u; SPILL(); f_42F9C0(c); RELOAD();
L_4C7FD9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C7FE5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C7F7Bu: goto L_4C7F7B; case 0x4C7F91u: goto L_4C7F91; case 0x4C7F9Au: goto L_4C7F9A; case 0x4C7FA2u: goto L_4C7FA2; case 0x4C7FA9u: goto L_4C7FA9; case 0x4C7FB0u: goto L_4C7FB0; case 0x4C7FB7u: goto L_4C7FB7; case 0x4C7FBEu: goto L_4C7FBE; case 0x4C7FC0u: goto L_4C7FC0; case 0x4C7FD9u: goto L_4C7FD9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C7F87(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7F87:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x4C7F91u; SPILL(); f_4C7EA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_4C7FD9;
    goto L_4C7F9A;
L_4C7F9A:
    eax = (uint32_t)(((uint16_t)esi));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4C7FBE;
    goto L_4C7FA2;
L_4C7FA2:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4C8000u)); goto L_dispatch; }
L_4C7FA9:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_4C7FC0;
L_4C7FB0:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_4C7FC0;
L_4C7FB7:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_4C7FC0;
L_4C7FBE:
    eax = (uint32_t)(logic32(0, &f));
L_4C7FC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0xB8u));
    esp -= 4; M32(esp) = 0x4C7FD9u; SPILL(); f_42F9C0(c); RELOAD();
L_4C7FD9:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C7FE5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C7F87u: goto L_4C7F87; case 0x4C7F9Au: goto L_4C7F9A; case 0x4C7FA2u: goto L_4C7FA2; case 0x4C7FA9u: goto L_4C7FA9; case 0x4C7FB0u: goto L_4C7FB0; case 0x4C7FB7u: goto L_4C7FB7; case 0x4C7FBEu: goto L_4C7FBE; case 0x4C7FC0u: goto L_4C7FC0; case 0x4C7FD9u: goto L_4C7FD9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C7F9A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7F9A:
    eax = (uint32_t)(((uint16_t)esi));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_4C7FBE;
    goto L_4C7FA2;
L_4C7FA2:
    { jt_ = TL32((uint32_t)(eax*4 + 0x4C8000u)); goto L_dispatch; }
L_4C7FA9:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_4C7FC0;
L_4C7FB0:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_4C7FC0;
L_4C7FB7:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_4C7FC0;
L_4C7FBE:
    eax = (uint32_t)(logic32(0, &f));
L_4C7FC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0xB8u));
    esp -= 4; M32(esp) = 0x4C7FD9u; SPILL(); f_42F9C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C7FE5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4C7F9Au: goto L_4C7F9A; case 0x4C7FA2u: goto L_4C7FA2; case 0x4C7FA9u: goto L_4C7FA9; case 0x4C7FB0u: goto L_4C7FB0; case 0x4C7FB7u: goto L_4C7FB7; case 0x4C7FBEu: goto L_4C7FBE; case 0x4C7FC0u: goto L_4C7FC0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4C7FA9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7FA9:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_4C7FC0;
L_4C7FC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0xB8u));
    esp -= 4; M32(esp) = 0x4C7FD9u; SPILL(); f_42F9C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C7FE5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7FB0:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_4C7FC0;
L_4C7FC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0xB8u));
    esp -= 4; M32(esp) = 0x4C7FD9u; SPILL(); f_42F9C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C7FE5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7FB7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7FB7:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_4C7FC0;
L_4C7FC0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0xB8u));
    esp -= 4; M32(esp) = 0x4C7FD9u; SPILL(); f_42F9C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C7FE5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C7FBE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C7FBE:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0xB8u));
    esp -= 4; M32(esp) = 0x4C7FD9u; SPILL(); f_42F9C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x4C7FE5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C8020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_4C82C5;
    goto L_4C8038;
L_4C8038:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C81B3;
    goto L_4C8043;
L_4C8043:
    TS8((uint32_t)(edi*2 + 0x7915E0u), (uint8_t)(((uint8_t)eax)));
    if ((f.zf || f.sf != f.of)) goto L_4C81B3;
    goto L_4C8050;
L_4C8050:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(edi + 0x103u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8062u; SPILL(); f_438390(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x4C806Au; SPILL(); f_4C7990(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x10Cu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x814u, &f));
    esp -= 4; M32(esp) = 0x4C8093u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C80ABu; SPILL(); f_5308A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub32(edx, eax, &f);
    if ((!f.cf && !f.zf)) { edx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)(esi + ecx*8));
    ecx = (uint32_t)((uint32_t)(eax*2 + 0x5Eu));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C80E2;
    goto L_4C80DA;
L_4C80DA:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_4C80E2;
    goto L_4C80DF;
L_4C80DF:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_4C80E2:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C80F3u; SPILL(); f_4E9480(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(esp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8102u; SPILL(); f_4E9480(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x107u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x4C8125u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_4C8138;
    goto L_4C8131;
L_4C8131:
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_4C8142;
L_4C8138:
    eax = (uint32_t)((uint32_t)0x3u);
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(eax); }
L_4C8142:
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C814Bu; SPILL(); f_530A30(c); RELOAD();
    ebx = (uint32_t)((uint32_t)(esi + eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x14u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x6Au, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C8172;
    goto L_4C816A;
L_4C816A:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.cf) goto L_4C8172;
    goto L_4C816F;
L_4C816F:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_4C8172:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8183u; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8194u; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C81A5u; SPILL(); f_4E9480(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C81B1u; SPILL(); f_4E9480(c); RELOAD();
    goto L_4C81B9;
L_4C81B3:
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
L_4C81B9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4C8258;
    goto L_4C81C4;
L_4C81C4:
    TS8((uint32_t)(edi*2 + 0x7915E1u), (uint8_t)(((uint8_t)eax)));
    if ((f.zf || f.sf != f.of)) goto L_4C8258;
    goto L_4C81D1;
L_4C81D1:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(edi + 0x103u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C81E3u; SPILL(); f_438390(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x4C81EBu; SPILL(); f_4C7990(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C81F6u; SPILL(); f_530940(c); RELOAD();
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x66u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C8219;
    goto L_4C8211;
L_4C8211:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.cf) goto L_4C8219;
    goto L_4C8216;
L_4C8216:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
L_4C8219:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C822Au; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C823Bu; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C824Cu; SPILL(); f_4E9480(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8258u; SPILL(); f_4E9480(c); RELOAD();
L_4C8258:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_4C82C5;
    goto L_4C825F;
L_4C825F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4C82C5;
    goto L_4C826B;
L_4C826B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8271u; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C82C5;
    goto L_4C8275;
L_4C8275:
    (void)sub8(TL8((uint32_t)(esi + 0x82u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C82C5;
    goto L_4C827E;
L_4C827E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    edx = (uint32_t)((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x5C46F8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C829Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C82C5;
    goto L_4C829F;
L_4C829F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x5C46F8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C82BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C82C5;
    goto L_4C82BE;
L_4C82BE:
    TS8((uint32_t)(esi + 0x80u), (uint8_t)((uint8_t)0x1u));
L_4C82C5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C82D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C82D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_4C8445;
    goto L_4C82E8;
L_4C82E8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_4C83D1;
    goto L_4C82F3;
L_4C82F3:
    TS8((uint32_t)(esi*2 + 0x7915D8u), (uint8_t)(((uint8_t)ebx)));
    if ((f.zf || f.sf != f.of)) goto L_4C83D1;
    goto L_4C8300;
L_4C8300:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C8307u; SPILL(); f_530B20(c); RELOAD();
    edi = (uint32_t)((uint32_t)(ebx + eax));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4 + 0x14u)));
    ebx = (uint32_t)((uint32_t)(eax + esi*4));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C8328;
    goto L_4C831B;
L_4C831B:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x24u, &f);
    if ((f.cf || f.zf)) goto L_4C8328;
    goto L_4C8321;
L_4C8321:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x24u));
L_4C8328:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8339u; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C834Au; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C835Bu; SPILL(); f_4E9480(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8367u; SPILL(); f_4E9480(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C836Eu; SPILL(); f_530D00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) { edi = (uint32_t)(ecx); }
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C8392;
    goto L_4C8385;
L_4C8385:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x2Cu, &f);
    if ((f.cf || f.zf)) goto L_4C8392;
    goto L_4C838B;
L_4C838B:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x2Cu));
L_4C8392:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C83A3u; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C83B4u; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C83C5u; SPILL(); f_4E9480(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C83D1u; SPILL(); f_4E9480(c); RELOAD();
L_4C83D1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_4C8445;
    goto L_4C83D8;
L_4C83D8:
    TS8((uint32_t)(esi*2 + 0x7915D9u), (uint8_t)(((uint8_t)ebx)));
    if ((f.zf || f.sf != f.of)) goto L_4C8445;
    goto L_4C83E1;
L_4C83E1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C83E8u; SPILL(); f_530C10(c); RELOAD();
    edi = (uint32_t)((uint32_t)(ebx + eax));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4 + 0x14u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C8406;
    goto L_4C83F9;
L_4C83F9:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x28u, &f);
    if ((f.cf || f.zf)) goto L_4C8406;
    goto L_4C83FF;
L_4C83FF:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x28u));
L_4C8406:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8417u; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8428u; SPILL(); f_4E9480(c); RELOAD();
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8439u; SPILL(); f_4E9480(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8445u; SPILL(); f_4E9480(c); RELOAD();
L_4C8445:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C8450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
L_4C8463:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C846Fu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C8482;
    goto L_4C8473;
L_4C8473:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C847Au; SPILL(); f_4C84A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ebx = (uint32_t)(((uint8_t)ebx));
    if (!f.zf) { ebx = (uint32_t)(edi); }
L_4C8482:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4C8463;
    goto L_4C8488;
L_4C8488:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4C8499;
    goto L_4C848F;
L_4C848F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8499u; SPILL(); f_4E9280(c); RELOAD();
L_4C8499:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C84A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C84A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_4C84D1;
    goto L_4C84B0;
L_4C84B0:
    ebx = (uint32_t)(TL8((uint32_t)(esi*2 + 0x7915D8u)));
    edi = (uint32_t)(TL8((uint32_t)(esi*2 + 0x7915D9u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4C84C8;
    goto L_4C84C4;
L_4C84C4:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C84D5;
    goto L_4C84C8;
L_4C84C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C84D1:
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
L_4C84D5:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x113u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x4C84F5u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C8515;
    goto L_4C8505;
L_4C8505:
    esp -= 4; M32(esp) = 0x4C850Au; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C851E;
    goto L_4C850E;
L_4C850E:
    ebx = (uint32_t)((uint32_t)0x1u);
    goto L_4C8523;
L_4C8515:
    esp -= 4; M32(esp) = 0x4C851Au; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C850E;
    goto L_4C851E;
L_4C851E:
    edi = (uint32_t)((uint32_t)0x1u);
L_4C8523:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C852Du; SPILL(); f_4C82D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C8540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8540:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0xFFFFFFFCu)));
    (void)sub32(edi, (uint32_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_4C855B;
    goto L_4C8555;
L_4C8555:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C855B:
    eax = (uint32_t)((uint32_t)(edi*4 + 0x4u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C8582;
    goto L_4C8571;
L_4C8571:
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    (void)sub32(TL32((uint32_t)(eax + esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C857D;
    goto L_4C857A;
L_4C857A:
    TS32((uint32_t)(eax + esi), (uint32_t)(add32(TL32((uint32_t)(eax + esi)), esi, &f)));
L_4C857D:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_4C8571;
    goto L_4C8582;
L_4C8582:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C8589u; SPILL(); f_4C8590(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C8590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A0ECu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x15Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), esi, &f);
    if ((f.cf || f.zf)) goto L_4C8663;
    goto L_4C85CA;
L_4C85CA:
L_4C85D0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x5CB790u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C85E7u; SPILL(); f_482A60(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C85F3u; SPILL(); f_5788BF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8608u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8622u; SPILL(); f_4C8DC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4C8640;
    goto L_4C8632;
L_4C8632:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C863Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4C8640:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE98u)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE9Au)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(ecx));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if (f.cf) goto L_4C85D0;
    goto L_4C8663;
L_4C8663:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C867Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C8680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_4C86AB;
    goto L_4C86A7;
L_4C86A7:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_4C86CF;
L_4C86AB:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x796A20u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4C86CC;
    goto L_4C86C8;
L_4C86C8:
    ebx = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x4u)));
L_4C86CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4C86CF:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.zf) goto L_4C86DD;
    goto L_4C86D4;
L_4C86D4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_4C86F0;
L_4C86DD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C86E5u; SPILL(); f_4DFE70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C8771;
    goto L_4C86F0;
L_4C86F0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C86FDu; SPILL(); f_4DEEB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C8766;
    goto L_4C8704;
L_4C8704:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4C8710u; SPILL(); f_4DEE70(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C8734;
    goto L_4C8717;
L_4C8717:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C8732;
    goto L_4C871B;
L_4C871B:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_4C8732;
    goto L_4C8720;
L_4C8720:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    eax = (uint32_t)(add32(eax, ebx, &f));
    if (f.zf) goto L_4C8732;
    goto L_4C8727;
L_4C8727:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0x18u, &f);
    if (!f.cf) goto L_4C8734;
    goto L_4C872E;
L_4C872E:
    esi = (uint32_t)(sub32(esi, eax, &f));
    goto L_4C8734;
L_4C8732:
    esi = (uint32_t)(ebx);
L_4C8734:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0xFFFFFFFCu)));
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_4C877A;
    goto L_4C8742;
L_4C8742:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_4C8771;
    goto L_4C874A;
L_4C874A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C875Fu; SPILL(); f_4DEEB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C8704;
    goto L_4C8766;
L_4C8766:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x4C8771u; SPILL(); f_4DFF70(c); RELOAD();
L_4C8771:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4C877A:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    eax = (uint32_t)((uint32_t)(edx*4 + 0x4u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(add32(esi, edi, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C87A1;
    goto L_4C878E;
L_4C878E:
L_4C8790:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    (void)sub32(TL32((uint32_t)(eax + edi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C879C;
    goto L_4C8799;
L_4C8799:
    TS32((uint32_t)(eax + edi), (uint32_t)(add32(TL32((uint32_t)(eax + edi)), edi, &f)));
L_4C879C:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_4C8790;
    goto L_4C87A1;
L_4C87A1:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C87A8u; SPILL(); f_4C8590(c); RELOAD();
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C87D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C87D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_4C87E8;
    goto L_4C87E1;
L_4C87E1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C87E8:
    if ((!f.zf && f.sf == f.of)) goto L_4C87F2;
    goto L_4C87EA;
L_4C87EA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (f.cf) goto L_4C87E1;
    goto L_4C87F2;
L_4C87F2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C8800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB7A0u));
    if (f.zf) goto L_4C881D;
    goto L_4C8812;
L_4C8812:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C881Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C881D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C8830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A128u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5CB7A0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5CB7B0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C88D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C88D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A158u; esp -= 4; M32(esp) = v_; }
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
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB7A0u));
    if (f.zf) goto L_4C8917;
    goto L_4C890C;
L_4C890C:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8914u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C8917:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C8980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A1DDu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    edx = (uint32_t)((uint32_t)0x20u);
L_4C89C0:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4C89C0;
    goto L_4C89CE;
L_4C89CE:
    { uint32_t v_ = 0x4C8B30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4C8AD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C89EBu; SPILL(); f_565EDA(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS32((uint32_t)(edi + 0x3894u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_4C8A3B;
    goto L_4C8A22;
L_4C8A22:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4C8A29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4C8A31u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C8A38u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C8A3B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C8A46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x6A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8A50u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C8A57u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C8A64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)((uint32_t)(edi + 0x3898u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x88u), (uint32_t)(esi));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4C8A7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(edi + 0x38B0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4C8A87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(edi + 0x38C8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4C8A90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(edi + 0x38E0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4C8A99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(edi + 0x38F8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4C8AA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(edi + 0x3910u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4C8AABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C8AB2u; SPILL(); f_4C9510(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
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

void f_4C8AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A208u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4C8AFDu; SPILL(); f_4C8830(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(edx + 0x2Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C8B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A240u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5CB7A0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C8B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A27Bu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C8BE0;
    goto L_4C8BBB;
L_4C8BBB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C8BD2;
    goto L_4C8BC2;
L_4C8BC2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8BC8u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_4C8BD2:
    { uint32_t v_ = 0x6A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8BDDu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C8BE0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(edi + 0x94u));
    { uint32_t v_ = 0x4C8B30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8BFFu; SPILL(); f_565DF3(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C8C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791298u)));
    if (f.zf) goto L_4C8CA1;
    goto L_4C8C23;
L_4C8C23:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C8C2Du; SPILL(); f_4C92A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C8CD0;
    goto L_4C8C37;
L_4C8C37:
    ebx = (uint32_t)((uint32_t)(edi + 0x38B0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C8C44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_4C8C8C;
    goto L_4C8C4B;
L_4C8C4B:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C8C54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C8C5Cu; SPILL(); f_4C9010(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C8C95;
    goto L_4C8C60;
L_4C8C60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C8C67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C8C7A;
    goto L_4C8C6D;
L_4C8C6D:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C8C7A;
    goto L_4C8C73;
L_4C8C73:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C8C7Au; SPILL(); f_4C9640(c); RELOAD();
L_4C8C7A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C8C81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C8C8C:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C8C95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4C8C95:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C8CA1:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C8CC8;
    goto L_4C8CAE;
L_4C8CAE:
L_4C8CB0:
    (void)sub16(TL16((uint32_t)(edx + 0x2Cu)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_4C8CC1;
    goto L_4C8CB6;
L_4C8CB6:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub16(TL16((uint32_t)(edx + 0x2Eu)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_4C8CDB;
    goto L_4C8CC1;
L_4C8CC1:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_4C8CB0;
    goto L_4C8CC8;
L_4C8CC8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C8CD0u; SPILL(); f_4C90D0(c); RELOAD();
L_4C8CD0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C8CDB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C8CE3u; SPILL(); f_4C92A0(c); RELOAD();
    ebx = (uint32_t)((uint32_t)(edi + 0x38B0u));
    esi = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C8CF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_4C8C8C;
    goto L_4C8CF9;
L_4C8CF9:
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C8CFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C8D09u; SPILL(); f_4C90D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C8D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791298u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8D36u; SPILL(); f_4C92A0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x38B0u, &f));
    edi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C8D45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4C8D58;
    goto L_4C8D4B;
L_4C8D4B:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C8D58;
    goto L_4C8D51;
L_4C8D51:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C8D58u; SPILL(); f_4C9640(c); RELOAD();
L_4C8D58:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C8D5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C8D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791298u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8D86u; SPILL(); f_4C92A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C8DAF;
    goto L_4C8D8C;
L_4C8D8C:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4C8DA0;
    goto L_4C8D92;
L_4C8D92:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    esp -= 4; M32(esp) = 0x4C8DA0u; SPILL(); f_4DFF70(c); RELOAD();
L_4C8DA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4C8DAFu; SPILL(); f_4C9400(c); RELOAD();
L_4C8DAF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C8DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4C8DE9;
    goto L_4C8DE4;
L_4C8DE4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_4C8DF0;
L_4C8DE9:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4C8DF0;
    goto L_4C8DEE;
L_4C8DEE:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4C8DF0:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    edx = (uint32_t)(sub32(edx, eax, &f));
L_4C8E00:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(eax + 0x1u));
    TS8((uint32_t)(edx + eax + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_4C8E00;
    goto L_4C8E0D;
L_4C8E0D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x5CB798u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8E1Eu; SPILL(); f_578440(c); RELOAD();
    { uint32_t v_ = 0x5CB798u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C8E2Cu; SPILL(); f_578440(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_4C8E52;
    goto L_4C8E35;
L_4C8E35:
    esi = (uint32_t)(TL8((uint32_t)(0x760EE0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C8E49u; SPILL(); f_4DED80(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(edi + 0x2u), (uint16_t)(((uint16_t)ecx)));
    goto L_4C8E6C;
L_4C8E52:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C8E59u; SPILL(); f_4DECA0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C8E65u; SPILL(); f_4DED80(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(edi + 0x2u), (uint16_t)(((uint16_t)eax)));
L_4C8E6C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(edi);
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)esi)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4C8E7Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C8E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8E90:
    eax = (uint32_t)(TL32((uint32_t)(0x791298u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000FFFu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x1000u));
    esp -= 4; M32(esp) = 0x4C8ED0u; SPILL(); f_574EF6(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C8EDF;
    goto L_4C8ED9;
L_4C8ED9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C8EDF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x1000000u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x1u));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(~eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edx + 0x1000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4C8F0Fu; SPILL(); f_4DFDF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C8F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791298u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if (f.zf) goto L_4C8F86;
    goto L_4C8F32;
L_4C8F32:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x3898u));
L_4C8F40:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(esi + eax*4 + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C8F4Eu; SPILL(); f_4C92A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C8F60;
    goto L_4C8F52;
L_4C8F52:
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C8F60;
    goto L_4C8F58;
L_4C8F58:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4C8F60u; SPILL(); f_4C9010(c); RELOAD();
L_4C8F60:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x4C8F63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_4C8F73;
    goto L_4C8F6E;
L_4C8F6E:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_4C8F73:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C8F7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if (!f.zf) goto L_4C8F40;
    goto L_4C8F84;
L_4C8F84:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4C8F86:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C8F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C8F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791298u)));
    eax = (uint32_t)((uint32_t)(edi + 0x3910u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C8FACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C8FFD;
    goto L_4C8FB6;
L_4C8FB6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_4C8FB7:
    (void)sub16(TL16((uint32_t)(esi + 0x2Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_4C8FF5;
    goto L_4C8FBE;
L_4C8FBE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C8FC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C8FF5;
    goto L_4C8FCB;
L_4C8FCB:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    if ((f.cf || f.zf)) goto L_4C8FE2;
    goto L_4C8FD4;
L_4C8FD4:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    esp -= 4; M32(esp) = 0x4C8FE2u; SPILL(); f_4DFF70(c); RELOAD();
L_4C8FE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4C8FF1u; SPILL(); f_4C9400(c); RELOAD();
    esi = (uint32_t)(ebx);
    goto L_4C8FF8;
L_4C8FF5:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
L_4C8FF8:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C8FB7;
    goto L_4C8FFC;
L_4C8FFC:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4C8FFD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C9006u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C9010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(edi + 0x38C8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C9027u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C90AC;
    goto L_4C9030;
L_4C9030:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C9058;
    goto L_4C903F;
L_4C903F:
L_4C9040:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C904C;
    goto L_4C9047;
L_4C9047:
    (void)sub32(eax, (uint32_t)0x35u, &f);
    if ((f.cf || f.zf)) goto L_4C9051;
    goto L_4C904C;
L_4C904C:
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if ((!f.zf && f.sf == f.of)) { edx = (uint32_t)(TL32((uint32_t)(ecx))); }
L_4C9051:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C9040;
    goto L_4C9058;
L_4C9058:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_4C908D;
    goto L_4C905F;
L_4C905F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C9068u; SPILL(); f_4C9150(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4C908D;
    goto L_4C906C;
L_4C906C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C9077u; SPILL(); f_4C9150(c); RELOAD();
    eax = (uint32_t)((uint32_t)(edi + 0x38C8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C9084u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C908D:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C90A1u; SPILL(); f_4C8680(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
L_4C90AC:
    eax = (uint32_t)((uint32_t)(edi + 0x38C8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C90B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C90D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C90D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x3898u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C90E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_4C9116;
    goto L_4C90F1;
L_4C90F1:
    (void)sub16(TL16((uint32_t)(esi + edx*4 + 0x8u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_4C9104;
    goto L_4C90F8;
L_4C90F8:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub16(TL16((uint32_t)(esi + edx*4 + 0xAu)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_4C9140;
    goto L_4C9104;
L_4C9104:
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_4C9112;
    goto L_4C910D;
L_4C910D:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_4C9112:
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_4C90F1;
    goto L_4C9116;
L_4C9116:
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_4C9126;
    goto L_4C9121;
L_4C9121:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFE0u), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_4C9126:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x4u)), &f);
    if (f.zf) goto L_4C9140;
    goto L_4C912B;
L_4C912B:
    TS32((uint32_t)(esi + edi*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_4C913E;
    goto L_4C9139;
L_4C9139:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_4C913E:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_4C9140:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C9147u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C9150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x38E0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C9169u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C9190;
    goto L_4C9178;
L_4C9178:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C9184;
    goto L_4C917F;
L_4C917F:
    (void)sub32(eax, (uint32_t)0x35u, &f);
    if ((f.cf || f.zf)) goto L_4C9189;
    goto L_4C9184;
L_4C9184:
    (void)sub32(TL32((uint32_t)(edx)), esi, &f);
    if ((!f.zf && f.sf == f.of)) { esi = (uint32_t)(TL32((uint32_t)(edx))); }
L_4C9189:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_4C9178;
    goto L_4C9190;
L_4C9190:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_4C91AC;
    goto L_4C9197;
L_4C9197:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C91A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C91AC:
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
L_4C91B2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C91D9;
    goto L_4C91C1;
L_4C91C1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C91CD;
    goto L_4C91C8;
L_4C91C8:
    (void)sub32(eax, (uint32_t)0x35u, &f);
    if ((f.cf || f.zf)) goto L_4C91D2;
    goto L_4C91CD;
L_4C91CD:
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if ((!f.zf && f.sf == f.of)) { edx = (uint32_t)(TL32((uint32_t)(ecx))); }
L_4C91D2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C91C1;
    goto L_4C91D9;
L_4C91D9:
    (void)sub32(edx, edi, &f);
    if (!f.cf) goto L_4C9253;
    goto L_4C91DD;
L_4C91DD:
    eax = (uint32_t)((uint32_t)(ebx + 0x38F8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C91EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C9212;
    goto L_4C91F6;
L_4C91F6:
    (void)sub16(TL16((uint32_t)(esi + 0x2Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_4C920B;
    goto L_4C91FD;
L_4C91FD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4C9206u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) { edi = (uint32_t)(esi); }
L_4C920B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C91F6;
    goto L_4C9212;
L_4C9212:
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x38F8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x4C9221u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C9250;
    goto L_4C9225;
L_4C9225:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_4C9239;
    goto L_4C922B;
L_4C922B:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    esp -= 4; M32(esp) = 0x4C9239u; SPILL(); f_4DFF70(c); RELOAD();
L_4C9239:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4C9248u; SPILL(); f_4C9400(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_4C91B2;
L_4C9250:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4C9253:
    eax = (uint32_t)((uint32_t)(ebx + 0x38E0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x4C925Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C9288;
    goto L_4C926B;
L_4C926B:
L_4C9270:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C927C;
    goto L_4C9277;
L_4C9277:
    (void)sub32(eax, (uint32_t)0x35u, &f);
    if ((f.cf || f.zf)) goto L_4C9281;
    goto L_4C927C;
L_4C927C:
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if ((!f.zf && f.sf == f.of)) { edx = (uint32_t)(TL32((uint32_t)(ecx))); }
L_4C9281:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4C9270;
    goto L_4C9288;
L_4C9288:
    (void)sub32(edx, edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C92A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C92A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A2B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(edi + 0x38F8u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C92D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_4C93E0;
    goto L_4C92E8;
L_4C92E8:
    (void)sub16(M16((uint32_t)(ebp + 0xAu)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_4C93E0;
    goto L_4C92F2;
L_4C92F2:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C9322;
    goto L_4C92FC;
L_4C92FC:
L_4C9300:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2Cu)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_4C931B;
    goto L_4C9309;
L_4C9309:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x2Eu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_4C93C3;
    goto L_4C931B;
L_4C931B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4C9300;
    goto L_4C9322;
L_4C9322:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x90u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4C93E0;
    goto L_4C9330;
L_4C9330:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS32((uint32_t)(edi + 0x90u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8Cu)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C9356;
    goto L_4C9353;
L_4C9353:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(esi));
L_4C9356:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xAu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9370u; SPILL(); f_4C9550(c); RELOAD();
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x5CB7A0u);
L_4C93C3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C93CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
L_4C93E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C93E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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
}

void f_4C9400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A2B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(edi + 0x38F8u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C9437u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8Cu)), &f);
    if (!f.zf) goto L_4C944B;
    goto L_4C9442;
L_4C9442:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)(eax));
L_4C944B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C9458;
    goto L_4C9452;
L_4C9452:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
L_4C9458:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C9465;
    goto L_4C945F;
L_4C945F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
L_4C9465:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x90u)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x90u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C9482;
    goto L_4C947F;
L_4C947F:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(esi));
L_4C9482:
    TS32((uint32_t)(edi + 0x90u), (uint32_t)(esi));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4C949Du; SPILL(); f_4C8830(c); RELOAD();
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x5CB7A0u);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C94F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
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

void f_4C9510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9510:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x94u));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)0x100u);
L_4C9521:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C9528;
    goto L_4C9525;
L_4C9525:
    TS32((uint32_t)(edx + 0x34u), (uint32_t)(eax));
L_4C9528:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edx));
    edx = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x34u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x38u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4C9521;
    goto L_4C953C;
L_4C953C:
    TS32((uint32_t)(ecx + 0x90u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C9550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A2D8u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB7A0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB7B0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_4C95C8;
    goto L_4C95C4;
L_4C95C4:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4C95E4;
L_4C95C8:
    edx = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx*4 + 0x796A20u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C95E4;
    goto L_4C95E1;
L_4C95E1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_4C95E4:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C9620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9620:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4C9635;
    goto L_4C9626;
L_4C9626:
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C9635;
    goto L_4C962C;
L_4C962C:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C9635;
    goto L_4C9632;
L_4C9632:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_4C9635:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_4C9640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9640:
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C9674;
    goto L_4C9646;
L_4C9646:
    edx = (uint32_t)(TL32((uint32_t)(0x660E90u)));
    eax = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C965D;
    goto L_4C9652;
L_4C9652:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_4C9674;
    goto L_4C9656;
L_4C9656:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C9652;
    goto L_4C965D;
L_4C965D:
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C966E;
    goto L_4C966B;
L_4C966B:
    TS32((uint32_t)(edx + 0x24u), (uint32_t)(ecx));
L_4C966E:
    TS32((uint32_t)(0x660E90u), (uint32_t)(ecx));
L_4C9674:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x2u));
    esp += 4; SPILL(); return;
}

void f_4C9680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x660E90u)));
    eax = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C96DE;
    goto L_4C9698;
L_4C9698:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_4C96A0:
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x20u)), (uint32_t)0xFFFFFFFFu, &f)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    if (!f.zf) goto L_4C96CC;
    goto L_4C96A9;
L_4C96A9:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4C96B3;
    goto L_4C96B0;
L_4C96B0:
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(edx));
L_4C96B3:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C96C0;
    goto L_4C96BA;
L_4C96BA:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ecx));
L_4C96C0:
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_4C96CC;
    goto L_4C96C4;
L_4C96C4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    TS32((uint32_t)(0x660E90u), (uint32_t)(eax));
L_4C96CC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    eax = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4C96DD;
    goto L_4C96D5;
L_4C96D5:
    esi = (uint32_t)(TL32((uint32_t)(0x660E90u)));
    goto L_4C96A0;
L_4C96DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4C96DE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C96F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C96F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A329u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(edi + 0x4Cu));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4C9741u; SPILL(); f_4CAF50(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(edi + 0x58u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x5Cu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x3F666666u));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)((uint32_t)0x3F666666u));
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)((uint32_t)0x3F666666u));
    TS32((uint32_t)(edi + 0x70u), (uint32_t)((uint32_t)0x3F4CCCCDu));
    TS32((uint32_t)(edi + 0x74u), (uint32_t)((uint32_t)0x3F800000u));
    TS32((uint32_t)(edi + 0x84u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4C97C5u; SPILL(); f_4CB070(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C9860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A3A9u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C98B2;
    goto L_4C989D;
L_4C989D:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C98A4u; SPILL(); f_4E52F0(c); RELOAD();
    { uint32_t v_ = 0x1DC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C98AFu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C98B2:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C9904;
    goto L_4C98C7;
L_4C98C7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C98E6u; SPILL(); f_4CAE40(c); RELOAD();
    TS32((uint32_t)(esi + 0x84u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)((uint32_t)0x0u));
L_4C9904:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9928u; SPILL(); f_4CA8A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9936u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4C9950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A3E2u; esp -= 4; M32(esp) = v_; }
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
    (void)sub8(TL8((uint32_t)(0x660E57u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    if (!f.zf) goto L_4C9A1A;
    goto L_4C998A;
L_4C998A:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C99B0;
    goto L_4C9993;
L_4C9993:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4C999Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4C99A6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C99ADu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4C99B0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4C99BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1DC8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C99C5u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C99CCu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4C99D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4C99F0;
    goto L_4C99E7;
L_4C99E7:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4C99EEu; SPILL(); f_4E5070(c); RELOAD();
    goto L_4C99F2;
L_4C99F0:
    eax = (uint32_t)(logic32(0, &f));
L_4C99F2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4C9A03u; SPILL(); f_4E6F60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4C9A0A;
    goto L_4C9A07;
L_4C9A07:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x1u));
L_4C9A0A:
    c->xmm[1].u[0] = M32((uint32_t)(0x633A98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0x4C9A1Au; SPILL(); f_4E6CE0(c); RELOAD();
L_4C9A1A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C9A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C9A98;
    goto L_4C9A52;
L_4C9A52:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(ecx, (uint32_t)0xFu, &f);
    if (!f.zf) goto L_4C9A71;
    goto L_4C9A5A;
L_4C9A5A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C9A71:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4Cu));
    esp -= 4; M32(esp) = 0x4C9A8Fu; SPILL(); f_4CB070(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
L_4C9A98:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C9AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C9B04;
    goto L_4C9AC2;
L_4C9AC2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4C9AE0;
    goto L_4C9AC9;
L_4C9AC9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4C9AE0:
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x4Cu));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9AFBu; SPILL(); f_4CB070(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
L_4C9B04:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4C9B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C9C1D;
    goto L_4C9B3B;
L_4C9B3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esp + 0x1Cu));
    eax = (uint32_t)((uint32_t)(esi + 0x4Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C9B5Au; SPILL(); f_4CB070(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_4C9B94;
    goto L_4C9B6B;
L_4C9B6B:
L_4C9B70:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9B82u; SPILL(); f_4E5DF0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    esp -= 4; M32(esp) = 0x4C9B8Bu; SPILL(); f_42AF40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x14u)), &f);
    if (!f.zf) goto L_4C9B70;
    goto L_4C9B94;
L_4C9B94:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(edi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C9BC0;
    goto L_4C9BA2;
L_4C9BA2:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x14u));
    esp -= 4; M32(esp) = 0x4C9BADu; SPILL(); f_426FA0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9BB5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C9BA2;
    goto L_4C9BC0;
L_4C9BC0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9BEDu; SPILL(); f_4CAFF0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_4C9C0F;
    goto L_4C9BFD;
L_4C9BFD:
L_4C9C00:
    ecx = (uint32_t)((uint32_t)(esp + 0xCu));
    esp -= 4; M32(esp) = 0x4C9C09u; SPILL(); f_42AF40(c); RELOAD();
    (void)sub32(M32((uint32_t)(esp + 0xCu)), esi, &f);
    if (!f.zf) goto L_4C9C00;
    goto L_4C9C0F;
L_4C9C0F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9C1Du; SPILL(); f_4CA8A0(c); RELOAD();
L_4C9C1D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C9C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C9C79;
    goto L_4C9C65;
L_4C9C65:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), esi, &f);
    if (!f.cf) goto L_4C9C6F;
    goto L_4C9C6A;
L_4C9C6A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    goto L_4C9C73;
L_4C9C6F:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_4C9C73:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4C9C65;
    goto L_4C9C79;
L_4C9C79:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_4C9C82;
    goto L_4C9C7D;
L_4C9C7D:
    (void)sub32(esi, TL32((uint32_t)(edx + 0x10u)), &f);
    if (!f.cf) goto L_4C9C84;
    goto L_4C9C82;
L_4C9C82:
    edx = (uint32_t)(ebx);
L_4C9C84:
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_4C9CF8;
    goto L_4C9C88;
L_4C9C88:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C9CA6;
    goto L_4C9C8D;
L_4C9C8D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C9CA6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x4C9CAEu; SPILL(); f_4E55C0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0x791284u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(((uint16_t)eax));
    if (f.zf) goto L_4C9CCA;
    goto L_4C9CBD;
L_4C9CBD:
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9CCAu; SPILL(); f_4EF4E0(c); RELOAD();
L_4C9CCA:
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.cf) goto L_4C9CF8;
    goto L_4C9CD4;
L_4C9CD4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9CDFu; SPILL(); f_4E56D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9CF0u; SPILL(); f_4CB100(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS16((uint32_t)(eax + 0x14u), (uint16_t)(((uint16_t)esi)));
L_4C9CF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4C9D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C9D49;
    goto L_4C9D32;
L_4C9D32:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C9D49:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), edi, &f);
    if (!f.zf) goto L_4C9D5D;
    goto L_4C9D52;
L_4C9D52:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9D5Du; SPILL(); f_4CA040(c); RELOAD();
L_4C9D5D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9D6Au; SPILL(); f_4E5B60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C9D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9D90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C9DBA;
    goto L_4C9DA4;
L_4C9DA4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4C9DA7:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C9DBA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9DCDu; SPILL(); f_4E5BD0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_4C9DA7;
    goto L_4C9DD5;
L_4C9DD5:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4C9DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[2].u[0];
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C9E30;
    goto L_4C9E18;
L_4C9E18:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4C9E2Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C9E30:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x4C9E44u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_4C9E18;
    goto L_4C9E48;
L_4C9E48:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9E57u; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4C9E87u; SPILL(); f_4E6080(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4C9EBC;
    goto L_4C9E8E;
L_4C9E8E:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(edi + 0x84u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(((uint16_t)esi));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4C9EBCu; SPILL(); f_4CA6A0(c); RELOAD();
L_4C9EBC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4C9ECCu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C9EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C9F07;
    goto L_4C9EF0;
L_4C9EF0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C9F07:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_4C9F2C;
    goto L_4C9F18;
L_4C9F18:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4C9F20:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_4C9F44;
    goto L_4C9F25;
L_4C9F25:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4C9F20;
    goto L_4C9F2C;
L_4C9F2C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4C9F44:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xCu));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9F52u; SPILL(); f_566BE0(c); RELOAD();
    TS32((uint32_t)(edi + 0x88u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x88u)), (uint32_t)0xFFFFFFF4u, &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9F69u; SPILL(); f_4E62D0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4C9F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4C9F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4C9FA9;
    goto L_4C9F90;
L_4C9F90:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C9FA9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4C9FD2;
    goto L_4C9FB4;
L_4C9FB4:
    (void)sub32(TL32((uint32_t)(esi + 0x60u)), edi, &f);
    if (!f.zf) goto L_4C9FD2;
    goto L_4C9FB9;
L_4C9FB9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4C9FD2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4C9FDF;
    goto L_4C9FD6;
L_4C9FD6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9FDFu; SPILL(); f_4CA040(c); RELOAD();
L_4C9FDF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4C9FEBu; SPILL(); f_4E6810(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4C9F90;
    goto L_4C9FF0;
L_4C9FF0:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x6Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(esi + 0x64u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(esi + 0x74u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA010u; SPILL(); f_4E65D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4CA024;
    goto L_4CA017;
L_4CA017:
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(esi + 0x5Cu), (uint8_t)(((uint8_t)ebx)));
L_4CA024:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CA040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CA065;
    goto L_4CA04E;
L_4CA04E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CA065:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CA06F;
    goto L_4CA06B;
L_4CA06B:
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x0u));
L_4CA06F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    esp -= 4; M32(esp) = 0x4CA07Eu; SPILL(); f_4E6890(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA08Au; SPILL(); f_4E6810(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CA0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA0B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CA0D9;
    goto L_4CA0C2;
L_4CA0C2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CA0D9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4CA115;
    goto L_4CA0E1;
L_4CA0E1:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_4CA115;
    goto L_4CA0E6;
L_4CA0E6:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4CA131;
    goto L_4CA0EB;
L_4CA0EB:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CA131;
    goto L_4CA0F1;
L_4CA0F1:
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x6Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x64u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x1u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x74u));
    esp -= 4; M32(esp) = 0x4CA113u; SPILL(); f_4E6890(c); RELOAD();
    goto L_4CA131;
L_4CA115:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CA131;
    goto L_4CA11B;
L_4CA11B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    esp -= 4; M32(esp) = 0x4CA12Au; SPILL(); f_4E6890(c); RELOAD();
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x2u));
L_4CA131:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CA150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CA17B;
    goto L_4CA163;
L_4CA163:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CA17B:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x88u)), &f);
    if (f.zf) goto L_4CA1AB;
    goto L_4CA189;
L_4CA189:
L_4CA190:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA1A0u; SPILL(); f_4E62D0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x88u)), &f);
    if (!f.zf) goto L_4CA190;
    goto L_4CA1AB;
L_4CA1AB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    TS32((uint32_t)(edi + 0x88u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CA1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CA1FD;
    goto L_4CA1E4;
L_4CA1E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CA1FD:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)ebx)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x88u)), &f);
    if (f.zf) goto L_4CA25F;
    goto L_4CA211;
L_4CA211:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4CA22C;
    goto L_4CA21C;
L_4CA21C:
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    goto L_4CA24E;
L_4CA22C:
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edi + 0x64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edi + 0x74u));
L_4CA24E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA254u; SPILL(); f_4E6460(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x88u)), &f);
    if (!f.zf) goto L_4CA211;
    goto L_4CA25F;
L_4CA25F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CA280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CA376;
    goto L_4CA297;
L_4CA297:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    if (f.zf) goto L_4CA2AA;
    goto L_4CA2A5;
L_4CA2A5:
    c->xmm[3] = c->xmm[1];
    goto L_4CA2B2;
L_4CA2AA:
    c->xmm[3].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_4CA2B2:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_4CA376;
    goto L_4CA2C4;
L_4CA2C4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    M32((uint32_t)(edi + 0x74u)) = c->xmm[3].u[0];
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4CA2E0;
    goto L_4CA2D1;
L_4CA2D1:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_4CA2E0;
    goto L_4CA2D6;
L_4CA2D6:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_4CA2FD;
    goto L_4CA2DB;
L_4CA2DB:
    c->xmm[2] = c->xmm[1];
    goto L_4CA2EE;
L_4CA2E0:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x6Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
L_4CA2EE:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA2FAu; SPILL(); f_4E6890(c); RELOAD();
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
L_4CA2FD:
    (void)sub8(TL8((uint32_t)(edi + 0x3u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CA317;
    goto L_4CA303;
L_4CA303:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x64u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x74u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
L_4CA317:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x84u)));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x88u)), &f);
    if (f.zf) goto L_4CA364;
    goto L_4CA325;
L_4CA325:
L_4CA330:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA354u; SPILL(); f_4E6460(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x88u)), &f);
    if (!f.zf) goto L_4CA330;
    goto L_4CA364;
L_4CA364:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x74u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp -= 4; M32(esp) = 0x4CA376u; SPILL(); f_4E6CE0(c); RELOAD();
L_4CA376:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CA380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CA3A8;
    goto L_4CA391;
L_4CA391:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CA3A8:
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA3B2u; SPILL(); f_4CA040(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA3BFu; SPILL(); f_4E5FE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CA3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA3E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[1] = c->xmm[2];
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CA40A;
    goto L_4CA3F4;
L_4CA3F4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CA40A:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_4CA444;
    goto L_4CA418;
L_4CA418:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    M32((uint32_t)(ecx + 0x64u)) = c->xmm[1].u[0];
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4CA42A;
    goto L_4CA425;
L_4CA425:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_4CA444;
    goto L_4CA42A;
L_4CA42A:
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x6Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x74u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x4CA444u; SPILL(); f_4E6890(c); RELOAD();
L_4CA444:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CA460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_4CA47D;
    goto L_4CA478;
L_4CA478:
    M32((uint32_t)(ecx + 0x68u)) = c->xmm[2].u[0];
L_4CA47D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CA4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA4A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[1] = c->xmm[2];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_4CA4E1;
    goto L_4CA4BD;
L_4CA4BD:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ecx + 0x6Cu)) = c->xmm[1].u[0];
    if (f.zf) goto L_4CA4E1;
    goto L_4CA4C7;
L_4CA4C7:
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x74u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x4CA4E1u; SPILL(); f_4E6890(c); RELOAD();
L_4CA4E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CA500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_4CA533;
    goto L_4CA518;
L_4CA518:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ecx + 0x70u)) = c->xmm[2].u[0];
    if (f.zf) goto L_4CA533;
    goto L_4CA522;
L_4CA522:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x4CA533u; SPILL(); f_4E6CE0(c); RELOAD();
L_4CA533:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CA550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(esi + 0x80u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4CA58Bu; SPILL(); f_4C9F80(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x6Cu)) = c->xmm[0].u[0];
    TS8((uint32_t)(esi + 0x1u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esi + 0x7Cu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CA5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x58u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4CA5E7;
    goto L_4CA5C0;
L_4CA5C0:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x78u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ecx + 0x7Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ecx + 0x80u)) = c->xmm[0].u[0];
L_4CA5E7:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CA5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[1] = c->xmm[3];
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CA618;
    goto L_4CA602;
L_4CA602:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CA618:
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x64u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x74u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    esp -= 4; M32(esp) = 0x4CA644u; SPILL(); f_4E6460(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CA650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CA67B;
    goto L_4CA665;
L_4CA665:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
L_4CA667:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), edx, &f);
    if (!f.cf) goto L_4CA671;
    goto L_4CA66C;
L_4CA66C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4CA675;
L_4CA671:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4CA675:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CA667;
    goto L_4CA67B;
L_4CA67B:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_4CA691;
    goto L_4CA67F;
L_4CA67F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if (f.cf) goto L_4CA691;
    goto L_4CA686;
L_4CA686:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CA691:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CA6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA6A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_4CA6FC;
    goto L_4CA6B1;
L_4CA6B1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_4CA6FC;
    goto L_4CA6B7;
L_4CA6B7:
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_4CA6D6;
    goto L_4CA6CE;
L_4CA6CE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CA6D6u; SPILL(); f_4CA810(c); RELOAD();
L_4CA6D6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4CA71E;
    goto L_4CA6DD;
L_4CA6DD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[0].q[0] = M64((uint32_t)(eax + ecx*4)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edx)) = c->xmm[0].q[0];
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x8u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xCu, &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CA6FC:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_4CA709;
    goto L_4CA701;
L_4CA701:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CA709u; SPILL(); f_4CA810(c); RELOAD();
L_4CA709:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CA71E;
    goto L_4CA710;
L_4CA710:
    c->xmm[0].q[0] = M64((uint32_t)(edi)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(ecx)) = c->xmm[0].q[0];
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
L_4CA71E:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xCu, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CA810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA810:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_4CA887;
    goto L_4CA833;
L_4CA833:
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)0x15555555u);
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_4CA88C;
    goto L_4CA852;
L_4CA852:
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edx = (uint32_t)((uint32_t)0x15555555u);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edx, esi, &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edi, &f);
    if (!f.cf) { edi = (uint32_t)(ecx); }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA886u; SPILL(); f_4CA920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4CA887:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CA88C:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA896u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CA896u);
    { SPILL(); rt_call(c, 0x4CA897u); return; }
}

void f_4CA8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4CA8E8;
    goto L_4CA8B4;
L_4CA8B4:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4CA8E8;
    goto L_4CA8B8;
L_4CA8B8:
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4CA8C2u; SPILL(); f_4CAEA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CA8E8:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_4CA90C;
    goto L_4CA8EC;
L_4CA8EC:
L_4CA8F0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x4CA8F8u; SPILL(); f_42AF40(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA904u; SPILL(); f_4CAA00(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_4CA8F0;
    goto L_4CA90C;
L_4CA90C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CA920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A400u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0xCu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x4CA95Bu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA979u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, edx, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CA9BB;
    goto L_4CA99E;
L_4CA99E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0x2AAAAAABu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA9BBu; SPILL(); f_4CAE40(c); RELOAD();
L_4CA9BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    eax = (uint32_t)((uint32_t)(edi + eax*4));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(edi));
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

void f_4CA9E6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CA9E6:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA9F1u; SPILL(); f_4CAE40(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CA9FAu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CA9FAu);
    { SPILL(); rt_call(c, 0x4CA9FBu); return; }
}

void f_4CAA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CAA00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A43Bu; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x4CAA38u; SPILL(); f_42AF40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub8(TL8((uint32_t)(edx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CAA45;
    goto L_4CAA40;
L_4CAA40:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_4CAA63;
L_4CAA45:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CAA52;
    goto L_4CAA4E;
L_4CAA4E:
    esi = (uint32_t)(edx);
    goto L_4CAA63;
L_4CAA52:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_4CAAE2;
    goto L_4CAA60;
L_4CAA60:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4CAA63:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_4CAA6F;
    goto L_4CAA6C;
L_4CAA6C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
L_4CAA6F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (!f.zf) goto L_4CAA7B;
    goto L_4CAA76;
L_4CAA76:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    goto L_4CAA86;
L_4CAA7B:
    (void)sub32(TL32((uint32_t)(edx)), ebx, &f);
    if (!f.zf) goto L_4CAA83;
    goto L_4CAA7F;
L_4CAA7F:
    TS32((uint32_t)(edx), (uint32_t)(esi));
    goto L_4CAA86;
L_4CAA83:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(esi));
L_4CAA86:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(TL32((uint32_t)(edi)), ebx, &f);
    if (!f.zf) goto L_4CAAAC;
    goto L_4CAA8C;
L_4CAA8C:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CAA96;
    goto L_4CAA92;
L_4CAA92:
    ecx = (uint32_t)(edx);
    goto L_4CAAAA;
L_4CAA96:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAAAA;
    goto L_4CAAA0;
L_4CAAA0:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CAAA0;
    goto L_4CAAAA;
L_4CAAAA:
    TS32((uint32_t)(edi), (uint32_t)(ecx));
L_4CAAAC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_4CAB3B;
    goto L_4CAABA;
L_4CAABA:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CAAC7;
    goto L_4CAAC0;
L_4CAAC0:
    ecx = (uint32_t)(edx);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    goto L_4CAB3B;
L_4CAAC7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAADD;
    goto L_4CAAD2;
L_4CAAD2:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CAAD2;
    goto L_4CAADD;
L_4CAADD:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    goto L_4CAB3B;
L_4CAAE2:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x8u)), &f);
    if (!f.zf) goto L_4CAAF2;
    goto L_4CAAEE;
L_4CAAEE:
    edx = (uint32_t)(edi);
    goto L_4CAB0C;
L_4CAAF2:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_4CAAFE;
    goto L_4CAAFB;
L_4CAAFB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
L_4CAAFE:
    TS32((uint32_t)(edx), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
L_4CAB0C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ebx, &f);
    if (!f.zf) goto L_4CAB1B;
    goto L_4CAB16;
L_4CAB16:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_4CAB29;
L_4CAB1B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_4CAB26;
    goto L_4CAB22;
L_4CAB22:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    goto L_4CAB29;
L_4CAB26:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
L_4CAB29:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xCu)));
    TS8((uint32_t)(edi + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)(((uint8_t)ecx)));
L_4CAB3B:
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (!f.zf) goto L_4CACA9;
    goto L_4CAB48;
L_4CAB48:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if (f.zf) goto L_4CACA5;
    goto L_4CAB53;
L_4CAB53:
    (void)sub8(TL8((uint32_t)(esi + 0xCu)), (uint8_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    if (!f.zf) goto L_4CACA5;
    goto L_4CAB66;
L_4CAB66:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(esi, ecx, &f);
    if (!f.zf) goto L_4CAC21;
    goto L_4CAB70;
L_4CAB70:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CABBC;
    goto L_4CAB79;
L_4CAB79:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAB94;
    goto L_4CAB91;
L_4CAB91:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4CAB94:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4CABA6;
    goto L_4CABA1;
L_4CABA1:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_4CABB4;
L_4CABA6:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4CABB1;
    goto L_4CABAD;
L_4CABAD:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_4CABB4;
L_4CABB1:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_4CABB4:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
L_4CABBC:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAC8E;
    goto L_4CABC6;
L_4CABC6:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4CABDB;
    goto L_4CABCE;
L_4CABCE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_4CAC8A;
    goto L_4CABDB;
L_4CABDB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4CAD2C;
    goto L_4CABE8;
L_4CABE8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAC05;
    goto L_4CAC02;
L_4CAC02:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_4CAC05:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4CAD11;
    goto L_4CAC19;
L_4CAC19:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_4CAD20;
L_4CAC21:
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAC6B;
    goto L_4CAC27;
L_4CAC27:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAC42;
    goto L_4CAC3F;
L_4CAC3F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4CAC42:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4CAC54;
    goto L_4CAC4F;
L_4CAC4F:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_4CAC63;
L_4CAC54:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4CAC61;
    goto L_4CAC5C;
L_4CAC5C:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_4CAC63;
L_4CAC61:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_4CAC63:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
L_4CAC6B:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAC8E;
    goto L_4CAC71;
L_4CAC71:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4CAD8A;
    goto L_4CAC7E;
L_4CAC7E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4CAD8A;
    goto L_4CAC8A;
L_4CAC8A:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
L_4CAC8E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4CAB53;
    goto L_4CACA2;
L_4CACA2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_4CACA5:
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_4CACA9:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CACD3u; SPILL(); f_4B7EE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CACE1u; SPILL(); f_4F6DF0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CACE7u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CACF8;
    goto L_4CACF4;
L_4CACF4:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
L_4CACF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CAD11:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4CAD1E;
    goto L_4CAD19;
L_4CAD19:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    goto L_4CAD20;
L_4CAD1E:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_4CAD20:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4CAD2C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAD50;
    goto L_4CAD4D;
L_4CAD4D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4CAD50:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4CAD6A;
    goto L_4CAD5D;
L_4CAD5D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4CACA5;
L_4CAD6A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4CAD7D;
    goto L_4CAD71;
L_4CAD71:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4CACA5;
L_4CAD7D:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4CACA5;
L_4CAD8A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4CADDD;
    goto L_4CAD92;
L_4CAD92:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CADB0;
    goto L_4CADAD;
L_4CADAD:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_4CADB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4CADC5;
    goto L_4CADC0;
L_4CADC0:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_4CADD3;
L_4CADC5:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4CADD0;
    goto L_4CADCC;
L_4CADCC:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    goto L_4CADD3;
L_4CADD0:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
L_4CADD3:
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_4CADDD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAE00;
    goto L_4CADFD;
L_4CADFD:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4CAE00:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if (!f.zf) goto L_4CAE1B;
    goto L_4CAE0D;
L_4CAE0D:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4CACA5;
L_4CAE1B:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_4CAE31;
    goto L_4CAE23;
L_4CAE23:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4CACA5;
L_4CAE31:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    goto L_4CACA5;
}

void f_4CAE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CAE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x15555555u, &f);
    if ((!f.cf && !f.zf)) goto L_4CAE84;
    goto L_4CAE50;
L_4CAE50:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.cf) goto L_4CAE77;
    goto L_4CAE5D;
L_4CAE5D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f);
    if (!f.zf) goto L_4CAE89;
    goto L_4CAE62;
L_4CAE62:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_4CAE8E;
    goto L_4CAE69;
L_4CAE69:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4CAE93;
    goto L_4CAE70;
L_4CAE70:
    (void)sub32(ecx, (uint32_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_4CAE98;
    goto L_4CAE75;
L_4CAE75:
    ecx = (uint32_t)(eax);
L_4CAE77:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CAE7Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CAE84:
    esp -= 4; M32(esp) = 0x4CAE89u; SPILL(); f_56B9CB(c); RELOAD();
L_4CAE89:
    esp -= 4; M32(esp) = 0x4CAE8Eu; SPILL(); f_56B9CB(c); RELOAD();
L_4CAE8E:
    esp -= 4; M32(esp) = 0x4CAE93u; SPILL(); f_56B9CB(c); RELOAD();
L_4CAE93:
    esp -= 4; M32(esp) = 0x4CAE98u; SPILL(); f_56B9CB(c); RELOAD();
L_4CAE98:
    esp -= 4; M32(esp) = 0x4CAE9Du; SPILL(); f_56B9CB(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CAE9Du);
    { SPILL(); rt_call(c, 0x4CAE9Eu); return; }
}

void f_4CAEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CAEA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A47Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ebx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CAF38;
    goto L_4CAED8;
L_4CAED8:
L_4CAEE0:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4CAEEAu; SPILL(); f_4CAEA0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CAF16u; SPILL(); f_4B7EE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CAF24u; SPILL(); f_4F6DF0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CAF2Au; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(edi + 0xDu)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(edi);
    if (f.zf) goto L_4CAEE0;
    goto L_4CAF38;
L_4CAF38:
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

void f_4CAF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CAF50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A4A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x1Cu);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFE5u));
    esp -= 4; M32(esp) = 0x4CAF89u; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CAF9C;
    goto L_4CAF9A;
L_4CAF9A:
    TS32((uint32_t)(eax), (uint32_t)(eax));
L_4CAF9C:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CAFA5;
    goto L_4CAFA3;
L_4CAFA3:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4CAFA5:
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CAFAE;
    goto L_4CAFAC;
L_4CAFAC:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4CAFAE:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS16((uint32_t)(eax + 0xCu), (uint16_t)((uint16_t)0x101u));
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

void f_4CAFCD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CAFCD:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CAFD5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CAFE1u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CAFE1u);
    { SPILL(); rt_call(c, 0x4CAFE2u); return; }
}

void f_4CAFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CAFF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CB032;
    goto L_4CB00B;
L_4CB00B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
L_4CB010:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_4CB01C;
    goto L_4CB017;
L_4CB017:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4CB02B;
L_4CB01C:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CB027;
    goto L_4CB022;
L_4CB022:
    (void)sub32(esi, edx, &f);
    if (f.cf) { ecx = (uint32_t)(eax); }
L_4CB027:
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4CB02B:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CB010;
    goto L_4CB031;
L_4CB031:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4CB032:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(ecx);
    if (!f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu))); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CB05A;
    goto L_4CB044;
L_4CB044:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
L_4CB046:
    (void)sub32(edx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (!f.cf) goto L_4CB051;
    goto L_4CB04B;
L_4CB04B:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_4CB054;
L_4CB051:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_4CB054:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CB046;
    goto L_4CB05A;
L_4CB05A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CB070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CB0A4;
    goto L_4CB088;
L_4CB088:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
L_4CB090:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), edx, &f);
    if (!f.cf) goto L_4CB09A;
    goto L_4CB095;
L_4CB095:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4CB09E;
L_4CB09A:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4CB09E:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CB090;
    goto L_4CB0A4;
L_4CB0A4:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4CB0BF;
    goto L_4CB0A8;
L_4CB0A8:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_4CB0BF;
    goto L_4CB0AF;
L_4CB0AF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CB0BF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CB0CFu; SPILL(); f_4CB200(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB0E0u; SPILL(); f_4CB2C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CB100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CB134;
    goto L_4CB118;
L_4CB118:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
L_4CB120:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), edx, &f);
    if (!f.cf) goto L_4CB12A;
    goto L_4CB125;
L_4CB125:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4CB12E;
L_4CB12A:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4CB12E:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CB120;
    goto L_4CB134;
L_4CB134:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4CB14F;
    goto L_4CB138;
L_4CB138:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_4CB14F;
    goto L_4CB13F;
L_4CB13F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CB14F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CB15Fu; SPILL(); f_4CB430(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB170u; SPILL(); f_4CB4D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CB200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A528u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x4CB230u; SPILL(); f_4CB640(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    TS16((uint32_t)(edi + 0xCu), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CB28A;
    goto L_4CB250;
L_4CB250:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4CB274u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
L_4CB28A:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CB2AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB2AB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB2B3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB2BFu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CB2BFu);
    { SPILL(); f_4CB2C0(c); return; }
}

void f_4CB2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB2C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A550u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4CB323;
    goto L_4CB2FA;
L_4CB2FA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
L_4CB300:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_4CB302:
    ecx = (uint32_t)(ebx);
L_4CB304:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB30Du; SPILL(); f_4CB760(c); RELOAD();
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4CB323:
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_4CB341;
    goto L_4CB32F;
L_4CB32F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_4CB3E6;
    goto L_4CB33A;
L_4CB33A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_4CB300;
L_4CB341:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_4CB35C;
    goto L_4CB345;
L_4CB345:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_4CB3E6;
    goto L_4CB353;
L_4CB353:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_4CB302;
L_4CB35C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(edx, eax, &f);
    if ((f.cf || f.zf)) goto L_4CB3A8;
    goto L_4CB368;
L_4CB368:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x4CB373u; SPILL(); f_427410(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (!f.cf) goto L_4CB39D;
    goto L_4CB37E;
L_4CB37E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_4CB395;
    goto L_4CB38D;
L_4CB38D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_4CB304;
L_4CB395:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4CB304;
L_4CB39D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(edx, eax, &f);
L_4CB3A8:
    if (!f.cf) goto L_4CB3E6;
    goto L_4CB3AA;
L_4CB3AA:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x4CB3B5u; SPILL(); f_42AF40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_4CB3C4;
    goto L_4CB3BC;
L_4CB3BC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (!f.cf) goto L_4CB3E3;
    goto L_4CB3C4;
L_4CB3C4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_4CB3DB;
    goto L_4CB3D3;
L_4CB3D3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_4CB304;
L_4CB3DB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4CB304;
L_4CB3E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4CB3E6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CB3FEu; SPILL(); f_4CB9D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4CB419(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB419:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB421u; SPILL(); f_4CB6E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB42Au; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CB42Au);
    { SPILL(); rt_call(c, 0x4CB42Bu); return; }
}

void f_4CB430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A575u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x4CB460u; SPILL(); f_4321D0(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    TS16((uint32_t)(ecx + 0xCu), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4CB492;
    goto L_4CB480;
L_4CB480:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx + 0x4u), (uint16_t)(((uint16_t)eax)));
L_4CB492:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CB4B3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB4B3:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB4BBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB4C7u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CB4C7u);
    { SPILL(); rt_call(c, 0x4CB4C8u); return; }
}

void f_4CB4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB4D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A590u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4CB533;
    goto L_4CB50A;
L_4CB50A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
L_4CB510:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_4CB512:
    ecx = (uint32_t)(ebx);
L_4CB514:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB51Du; SPILL(); f_43F570(c); RELOAD();
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4CB533:
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if (!f.zf) goto L_4CB551;
    goto L_4CB53F;
L_4CB53F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.cf) goto L_4CB5F6;
    goto L_4CB54A;
L_4CB54A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_4CB510;
L_4CB551:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_4CB56C;
    goto L_4CB555;
L_4CB555:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_4CB5F6;
    goto L_4CB563;
L_4CB563:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_4CB512;
L_4CB56C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(edx, eax, &f);
    if ((f.cf || f.zf)) goto L_4CB5B8;
    goto L_4CB578;
L_4CB578:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x4CB583u; SPILL(); f_427410(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ecx, &f);
    if (!f.cf) goto L_4CB5AD;
    goto L_4CB58E;
L_4CB58E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_4CB5A5;
    goto L_4CB59D;
L_4CB59D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_4CB514;
L_4CB5A5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4CB514;
L_4CB5AD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(edx, eax, &f);
L_4CB5B8:
    if (!f.cf) goto L_4CB5F6;
    goto L_4CB5BA;
L_4CB5BA:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x4CB5C5u; SPILL(); f_42AF40(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_4CB5D4;
    goto L_4CB5CC;
L_4CB5CC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if (!f.cf) goto L_4CB5F3;
    goto L_4CB5D4;
L_4CB5D4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_4CB5EB;
    goto L_4CB5E3;
L_4CB5E3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_4CB514;
L_4CB5EB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_4CB514;
L_4CB5F3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4CB5F6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4CB60Eu; SPILL(); f_4CBAE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4CB629(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB629:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB631u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB63Du; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CB63Du);
    { SPILL(); rt_call(c, 0x4CB63Eu); return; }
}

void f_4CB640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A5B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x1Cu);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFE5u));
    esp -= 4; M32(esp) = 0x4CB67Bu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4CB692;
    goto L_4CB68E;
L_4CB68E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_4CB692:
    ecx = (uint32_t)((uint32_t)(edx + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CB69D;
    goto L_4CB699;
L_4CB699:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4CB69D:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CB6A8;
    goto L_4CB6A4;
L_4CB6A4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4CB6A8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edx);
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

void f_4CB6C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB6C3:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB6CBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB6D7u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CB6D7u);
    { SPILL(); rt_call(c, 0x4CB6D8u); return; }
}

void f_4CB6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB6E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A5EBu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB732u; SPILL(); f_4B7EE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB740u; SPILL(); f_4F6DF0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB746u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CB760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A62Bu; esp -= 4; M32(esp) = v_; }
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
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x9249248u, &f);
    if (f.cf) goto L_4CB7DF;
    goto L_4CB791;
L_4CB791:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB7BEu; SPILL(); f_4B7EE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB7CCu; SPILL(); f_4F6DF0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB7D2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x5C5F34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CB7DFu; SPILL(); f_5658FD(c); RELOAD();
L_4CB7DF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4CB800;
    goto L_4CB7F2;
L_4CB7F2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    goto L_4CB81F;
L_4CB800:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CB812;
    goto L_4CB806;
L_4CB806:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4CB81F;
    goto L_4CB80E;
L_4CB80E:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    goto L_4CB81F;
L_4CB812:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4CB81F;
    goto L_4CB81C;
L_4CB81C:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
L_4CB81F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CB9AA;
    goto L_4CB82E;
L_4CB82E:
L_4CB830:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_4CB8EB;
    goto L_4CB840;
L_4CB840:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CB8F1;
    goto L_4CB84D;
L_4CB84D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4CB88C;
    goto L_4CB852;
L_4CB852:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CB867;
    goto L_4CB864;
L_4CB864:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_4CB867:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4CB879;
    goto L_4CB874;
L_4CB874:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_4CB887;
L_4CB879:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4CB884;
    goto L_4CB880;
L_4CB880:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_4CB887;
L_4CB884:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
L_4CB887:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4CB88C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CB8B6;
    goto L_4CB8B3;
L_4CB8B3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4CB8B6:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4CB8CE;
    goto L_4CB8C3;
L_4CB8C3:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4CB99A;
L_4CB8CE:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4CB8E1;
    goto L_4CB8D6;
L_4CB8D6:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4CB99A;
L_4CB8E1:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4CB99A;
L_4CB8EB:
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CB90E;
    goto L_4CB8F1;
L_4CB8F1:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4CB99D;
L_4CB90E:
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4CB94E;
    goto L_4CB912;
L_4CB912:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CB927;
    goto L_4CB924;
L_4CB924:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_4CB927:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4CB939;
    goto L_4CB934;
L_4CB934:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_4CB948;
L_4CB939:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4CB946;
    goto L_4CB941;
L_4CB941:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    goto L_4CB948;
L_4CB946:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_4CB948:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4CB94E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CB978;
    goto L_4CB975;
L_4CB975:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4CB978:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4CB98A;
    goto L_4CB985;
L_4CB985:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    goto L_4CB998;
L_4CB98A:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4CB995;
    goto L_4CB991;
L_4CB991:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    goto L_4CB998;
L_4CB995:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
L_4CB998:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_4CB99A:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
L_4CB99D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4CB830;
    goto L_4CB9AA;
L_4CB9AA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_4CB9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CB9D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A650u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)eax));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
L_4CBA17:
    (void)sub8(TL8((uint32_t)(edx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CBA45;
    goto L_4CBA1D;
L_4CBA1D:
    edi = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4CBA2D;
    goto L_4CBA23;
L_4CBA23:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    goto L_4CBA35;
L_4CBA2D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
L_4CBA35:
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CBA40;
    goto L_4CBA3C;
L_4CBA3C:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    goto L_4CBA17;
L_4CBA40:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    goto L_4CBA17;
L_4CBA45:
    esi = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CBA91;
    goto L_4CBA4E;
L_4CBA4E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4CBA86;
    goto L_4CBA57;
L_4CBA57:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_4CBA5E:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CBA67u; SPILL(); f_4CB760(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4CBA86:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x4CBA8Eu; SPILL(); f_427410(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4CBA91:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (!f.cf) goto L_4CBAA5;
    goto L_4CBA9B;
L_4CBA9B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    goto L_4CBA5E;
L_4CBAA5:
    esp -= 4; M32(esp) = 0x4CBAAAu; SPILL(); f_4CB6E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4CBAC7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBAC7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CBACFu; SPILL(); f_4CB6E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CBAD8u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CBAD8u);
    { SPILL(); rt_call(c, 0x4CBAD9u); return; }
}

void f_4CBAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBAE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A670u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)eax));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
L_4CBB27:
    (void)sub8(TL8((uint32_t)(edx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CBB55;
    goto L_4CBB2D;
L_4CBB2D:
    edi = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4CBB3D;
    goto L_4CBB33;
L_4CBB33:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    goto L_4CBB45;
L_4CBB3D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
L_4CBB45:
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CBB50;
    goto L_4CBB4C;
L_4CBB4C:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    goto L_4CBB27;
L_4CBB50:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    goto L_4CBB27;
L_4CBB55:
    esi = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CBBA1;
    goto L_4CBB5E;
L_4CBB5E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4CBB96;
    goto L_4CBB67;
L_4CBB67:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_4CBB6E:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CBB77u; SPILL(); f_43F570(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4CBB96:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x4CBB9Eu; SPILL(); f_427410(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4CBBA1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if (!f.cf) goto L_4CBBB5;
    goto L_4CBBAB;
L_4CBBAB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    goto L_4CBB6E;
L_4CBBB5:
    esp -= 4; M32(esp) = 0x4CBBBAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4CBBDA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBBDA:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CBBE2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CBBEEu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4CBBEEu);
    { SPILL(); rt_call(c, 0x4CBBEFu); return; }
}

void f_4CBC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBC00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB7C0u));
    if (f.zf) goto L_4CBC1D;
    goto L_4CBC12;
L_4CBC12:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CBC1Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4CBC1D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CBC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBC30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CBC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBC40:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CBC4C;
    goto L_4CBC47;
L_4CBC47:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x44u)); goto L_dispatch; }
L_4CBC4C:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CBC40u: goto L_4CBC40; case 0x4CBC47u: goto L_4CBC47; case 0x4CBC4Cu: goto L_4CBC4C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CBC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBC50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A698u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB7C0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB874u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x1Cu)) & (uint8_t)0xFEu), &f)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x660E98u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x4CBCCAu; SPILL(); f_4CCBF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CBCF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBCF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59A6C8u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB874u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(0x660E9Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x660E98u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CBD5E;
    goto L_4CBD42;
L_4CBD42:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4CBD49u; SPILL(); f_4CCDD0(c); RELOAD();
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CBD51u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x660E9Cu), (uint32_t)((uint32_t)0x0u));
L_4CBD5E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CB7C0u));
    if (f.zf) goto L_4CBD7C;
    goto L_4CBD71;
L_4CBD71:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CBD79u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4CBD7C:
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

void f_4CBE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBE30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(0x660E94u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4CBE42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CBE6E;
    goto L_4CBE46;
L_4CBE46:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (f.zf) goto L_4CBE6E;
    goto L_4CBE4B;
L_4CBE4B:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_4CBE6E;
    goto L_4CBE50;
L_4CBE50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x660E94u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
L_4CBE6E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_4CBE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CBEAA;
    goto L_4CBE9A;
L_4CBE9A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x4CBEAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CBEAA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CBEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CBED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBED0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CBEDC;
    goto L_4CBED7;
L_4CBED7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x2Cu)); goto L_dispatch; }
L_4CBEDC:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CBED0u: goto L_4CBED0; case 0x4CBED7u: goto L_4CBED7; case 0x4CBEDCu: goto L_4CBEDC; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CBEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBEE0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CBEEE;
    goto L_4CBEE7;
L_4CBEE7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { jt_ = eax; goto L_dispatch; }
L_4CBEEE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CBEE0u: goto L_4CBEE0; case 0x4CBEE7u: goto L_4CBEE7; case 0x4CBEEEu: goto L_4CBEEE; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CBF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBF00:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CBF0C;
    goto L_4CBF07;
L_4CBF07:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0xCu)); goto L_dispatch; }
L_4CBF0C:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CBF00u: goto L_4CBF00; case 0x4CBF07u: goto L_4CBF07; case 0x4CBF0Cu: goto L_4CBF0C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CBF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBF10:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CBF1E;
    goto L_4CBF17;
L_4CBF17:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { jt_ = eax; goto L_dispatch; }
L_4CBF1E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CBF10u: goto L_4CBF10; case 0x4CBF17u: goto L_4CBF17; case 0x4CBF1Eu: goto L_4CBF1E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CBF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBF30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(0x660E94u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4CBF42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CBF6E;
    goto L_4CBF46;
L_4CBF46:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (f.zf) goto L_4CBF6E;
    goto L_4CBF4B;
L_4CBF4B:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_4CBF6E;
    goto L_4CBF50;
L_4CBF50:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x660E94u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_4CBF6E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_4CBF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(0x660E94u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4CBFA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CBFCE;
    goto L_4CBFA6;
L_4CBFA6:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if (f.zf) goto L_4CBFCE;
    goto L_4CBFAB;
L_4CBFAB:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_4CBFCE;
    goto L_4CBFB0;
L_4CBFB0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x660E94u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_4CBFCE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4CBFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CBFF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC00C;
    goto L_4CBFFA;
L_4CBFFA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x4CC005u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CC00C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CC020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC030;
    goto L_4CC02A;
L_4CC02A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x54u)); goto L_dispatch; }
L_4CC030:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CC020u: goto L_4CC020; case 0x4CC02Au: goto L_4CC02A; case 0x4CC030u: goto L_4CC030; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CC040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CC04Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CC068;
    goto L_4CC051;
L_4CC051:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC068;
    goto L_4CC058;
L_4CC058:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x58u)); esp -= 4; M32(esp) = 0x4CC061u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CC068:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CC080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC099;
    goto L_4CC08A;
L_4CC08A:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x70u)); esp -= 4; M32(esp) = 0x4CC092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CC099:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CC0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC0B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC0C2;
    goto L_4CC0BA;
L_4CC0BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_4CC0C2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CC0B0u: goto L_4CC0B0; case 0x4CC0BAu: goto L_4CC0BA; case 0x4CC0C2u: goto L_4CC0C2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CC0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC0E9;
    goto L_4CC0DA;
L_4CC0DA:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x60u)); esp -= 4; M32(esp) = 0x4CC0E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4CC0E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & (uint32_t)0xFF0FFFFFu), &f)));
    TS8((uint32_t)(eax + 0x7u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & (uint32_t)0xFFF00000u), &f)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4CC110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC110:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC11C;
    goto L_4CC117;
L_4CC117:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x64u)); goto L_dispatch; }
L_4CC11C:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CC110u: goto L_4CC110; case 0x4CC117u: goto L_4CC117; case 0x4CC11Cu: goto L_4CC11C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CC120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC130;
    goto L_4CC12A;
L_4CC12A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x34u)); goto L_dispatch; }
L_4CC130:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CC120u: goto L_4CC120; case 0x4CC12Au: goto L_4CC12A; case 0x4CC130u: goto L_4CC130; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CC140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC140:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC14C;
    goto L_4CC147;
L_4CC147:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x8u)); goto L_dispatch; }
L_4CC14C:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CC140u: goto L_4CC140; case 0x4CC147u: goto L_4CC147; case 0x4CC14Cu: goto L_4CC14C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CC150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC160;
    goto L_4CC15A;
L_4CC15A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x68u)); goto L_dispatch; }
L_4CC160:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CC150u: goto L_4CC150; case 0x4CC15Au: goto L_4CC15A; case 0x4CC160u: goto L_4CC160; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CC170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC18F;
    goto L_4CC17A;
L_4CC17A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x4CC188u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CC18F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CC1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC1C0;
    goto L_4CC1BA;
L_4CC1BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x18u)); goto L_dispatch; }
L_4CC1C0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CC1B0u: goto L_4CC1B0; case 0x4CC1BAu: goto L_4CC1BA; case 0x4CC1C0u: goto L_4CC1C0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4CC1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC1EC;
    goto L_4CC1DA;
L_4CC1DA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x4CC1E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CC1EC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CC200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC21C;
    goto L_4CC20A;
L_4CC20A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x4CC215u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4CC21C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4CC230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CC24F;
    goto L_4CC24C;
L_4CC24C:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
L_4CC24F:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x15u)) & (uint8_t)0x1u), &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_4CC327;
    goto L_4CC25C;
L_4CC25C:
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_4CC2BB;
    goto L_4CC260;
L_4CC260:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CC26C;
    goto L_4CC264;
L_4CC264:
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_4CC26F;
    goto L_4CC26C;
L_4CC26C:
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
L_4CC26F:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)sub8(TL8((uint32_t)(esi + 0x98u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_4CC282;
    goto L_4CC27A;
L_4CC27A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4CC282u; SPILL(); f_4CF630(c); RELOAD();
L_4CC282:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x98u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_4CC2A0;
    goto L_4CC28C;
L_4CC28C:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_4CC2A0;
    goto L_4CC293;
L_4CC293:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4Cu)), &f);
    if (!f.zf) goto L_4CC2A0;
    goto L_4CC298;
L_4CC298:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDFu), &f));
    TS8((uint32_t)(esi + 0x98u), (uint8_t)(((uint8_t)eax)));
L_4CC2A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC2B0u; SPILL(); f_4CC340(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CC2BB:
    if (!f.cf) goto L_4CC2DF;
    goto L_4CC2BD;
L_4CC2BD:
    ecx = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(ecx + 0x98u)), (uint8_t)0x80u, &f);
    if (!f.cf) goto L_4CC332;
    goto L_4CC2C8;
L_4CC2C8:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC2D1u; SPILL(); f_4CF630(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CC2DF:
    eax = (uint32_t)(esi);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x98u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (!f.zf) goto L_4CC2FF;
    goto L_4CC2EC;
L_4CC2EC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x20u), &f));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ebx));
    TS8((uint32_t)(eax + 0x98u), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)((uint32_t)0x3E800000u));
L_4CC2FF:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x15u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_4CC319;
    goto L_4CC305;
L_4CC305:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC315u; SPILL(); f_4CC340(c); RELOAD();
    TS8((uint32_t)(edi + 0x15u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x15u)) | (uint8_t)0x4u), &f)));
L_4CC319:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4CC327:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_4CC2A0;
    goto L_4CC332;
L_4CC332:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_4CC340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CC366;
    goto L_4CC360;
L_4CC360:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)ecx));
L_4CC366:
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4CC514;
    goto L_4CC392;
L_4CC392:
    eax = (uint32_t)((uint32_t)(esp + 0x1Cu));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x30u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC3B1u; SPILL(); f_4CE270(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4CC4FD;
    goto L_4CC3BA;
L_4CC3BA:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CC415;
    goto L_4CC3C0;
L_4CC3C0:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4CC415;
    goto L_4CC3C8;
L_4CC3C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x20u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC3E6u; SPILL(); f_4CFBE0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CC4FD;
    goto L_4CC3EE;
L_4CC3EE:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC405u; SPILL(); f_4CC340(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x4CC410u; SPILL(); f_4CFD60(c); RELOAD();
    goto L_4CC4FD;
L_4CC415:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x6u)));
    M8((uint32_t)(esp + 0x12u)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4CC43B;
    goto L_4CC424;
L_4CC424:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFAu, &f);
    if (f.zf) goto L_4CC455;
    goto L_4CC428;
L_4CC428:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CC431u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(((uint8_t)eax), M8((uint32_t)(esp + 0x12u)), &f);
    if (f.zf) goto L_4CC455;
    goto L_4CC437;
L_4CC437:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x12u)));
L_4CC43B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC453;
    goto L_4CC446;
L_4CC446:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x38u)); esp -= 4; M32(esp) = 0x4CC44Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    goto L_4CC455;
L_4CC453:
    ebx = (uint32_t)(logic32(0, &f));
L_4CC455:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x7u)));
    M8((uint32_t)(esp + 0x12u)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CC477;
    goto L_4CC460;
L_4CC460:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFAu, &f);
    if (f.zf) goto L_4CC491;
    goto L_4CC464;
L_4CC464:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CC46Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(((uint8_t)eax), M8((uint32_t)(esp + 0x12u)), &f);
    if (f.zf) goto L_4CC491;
    goto L_4CC473;
L_4CC473:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x12u)));
L_4CC477:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4CC4D5;
    goto L_4CC482;
L_4CC482:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x38u)); esp -= 4; M32(esp) = 0x4CC48Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
L_4CC491:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_4CC495:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4CC4DD;
    goto L_4CC49C;
L_4CC49C:
    (void)sub8(TL8((uint32_t)(edi + 0x4u)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_4CC4DD;
    goto L_4CC4A2;
L_4CC4A2:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x20u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC4BAu; SPILL(); f_4CC530(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC4D3u; SPILL(); f_4CC860(c); RELOAD();
    goto L_4CC4FD;
L_4CC4D5:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    goto L_4CC495;
L_4CC4DD:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CC4FD;
    goto L_4CC4E5;
L_4CC4E5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x60u));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4CC4FDu; SPILL(); f_4CC5D0(c); RELOAD();
L_4CC4FD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)eax), &f));
    M8((uint32_t)(esp + 0x24u)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(esp + 0x13u)), &f);
    if (f.cf) goto L_4CC392;
    goto L_4CC514;
L_4CC514:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4CC530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CC563;
    goto L_4CC542;
L_4CC542:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CC54Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CC5AB;
    goto L_4CC54F;
L_4CC54F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4CC561u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC5AB;
L_4CC563:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4CC5AB;
    goto L_4CC56D;
L_4CC56D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
L_4CC573:
    esi = (uint32_t)(TL32((uint32_t)(edi + eax + 0x2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4CC5A2;
    goto L_4CC57B;
L_4CC57B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4CC584u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4CC59F;
    goto L_4CC588;
L_4CC588:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_4CC59F;
    goto L_4CC58C;
L_4CC58C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x4CC59Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CC59F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4CC5A2:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(edi, (uint32_t)0x10u, &f);
    if (f.cf) goto L_4CC573;
    goto L_4CC5AA;
L_4CC5AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4CC5AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_4CC5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4CC5D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_4CC7FE;
    goto L_4CC5E1;
L_4CC5E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x2u));
    esi = (uint32_t)(TL8((uint32_t)(edx + 0x4u)));
    (void)sub32(esi, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_4CC7E5;
    goto L_4CC5F7;
L_4CC5F7:
    { jt_ = TL32((uint32_t)(esi*4 + 0x4CC818u)); goto L_dispatch; }
L_4CC5FE:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x94u)); esp -= 4; M32(esp) = 0x4CC617u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC61C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x7Cu)); esp -= 4; M32(esp) = 0x4CC632u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC637:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8Cu)); esp -= 4; M32(esp) = 0x4CC650u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC655:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x90u)); esp -= 4; M32(esp) = 0x4CC66Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC673:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x4CC68Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC691:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CC6B5;
    goto L_4CC697;
L_4CC697:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x98u)); esp -= 4; M32(esp) = 0x4CC6B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC6B5:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_4CC7FE;
L_4CC6BD:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CC6B5;
    goto L_4CC6C3;
L_4CC6C3:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x9Cu)); esp -= 4; M32(esp) = 0x4CC6DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC6E1:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CC6B5;
    goto L_4CC6E7;
L_4CC6E7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xA0u)); esp -= 4; M32(esp) = 0x4CC700u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC705:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CC6B5;
    goto L_4CC70B;
L_4CC70B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xA4u)); esp -= 4; M32(esp) = 0x4CC724u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC729:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xA8u)); esp -= 4; M32(esp) = 0x4CC742u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC747:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xB0u)); esp -= 4; M32(esp) = 0x4CC760u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC765:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xB4u)); esp -= 4; M32(esp) = 0x4CC77Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC780:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CC6B5;
    goto L_4CC78A;
L_4CC78A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xB8u)); esp -= 4; M32(esp) = 0x4CC7A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC7A5:
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4CC6B5;
    goto L_4CC7AF;
L_4CC7AF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xC0u)); esp -= 4; M32(esp) = 0x4CC7C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC7CA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xC4u)); esp -= 4; M32(esp) = 0x4CC7E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4CC7FE;
L_4CC7E5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0xBCu)); esp -= 4; M32(esp) = 0x4CC7FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4CC7FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x4CC5D0u: goto L_4CC5D0; case 0x4CC5E1u: goto L_4CC5E1; case 0x4CC5F7u: goto L_4CC5F7; case 0x4CC5FEu: goto L_4CC5FE; case 0x4CC61Cu: goto L_4CC61C; case 0x4CC637u: goto L_4CC637; case 0x4CC655u: goto L_4CC655; case 0x4CC673u: goto L_4CC673; case 0x4CC691u: goto L_4CC691; case 0x4CC697u: goto L_4CC697; case 0x4CC6B5u: goto L_4CC6B5; case 0x4CC6BDu: goto L_4CC6BD; case 0x4CC6C3u: goto L_4CC6C3; case 0x4CC6E1u: goto L_4CC6E1; case 0x4CC6E7u: goto L_4CC6E7; case 0x4CC705u: goto L_4CC705; case 0x4CC70Bu: goto L_4CC70B; case 0x4CC729u: goto L_4CC729; case 0x4CC747u: goto L_4CC747; case 0x4CC765u: goto L_4CC765; case 0x4CC780u: goto L_4CC780; case 0x4CC78Au: goto L_4CC78A; case 0x4CC7A5u: goto L_4CC7A5; case 0x4CC7AFu: goto L_4CC7AF; case 0x4CC7CAu: goto L_4CC7CA; case 0x4CC7E5u: goto L_4CC7E5; case 0x4CC7FEu: goto L_4CC7FE; default: SPILL(); rt_call(c, jt_); return; }
}


#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_514AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)ecx), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514B00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514B68;
    goto L_514B3B;
L_514B3B:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_514B68;
    goto L_514B41;
L_514B41:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_514B68;
    goto L_514B4A;
L_514B4A:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_514B59;
    goto L_514B4F;
L_514B4F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x514B54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_514B59:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514B68;
    goto L_514B64;
L_514B64:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_514B68:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514BC7;
    goto L_514B9A;
L_514B9A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_514BC7;
    goto L_514BA0;
L_514BA0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_514BC7;
    goto L_514BA9;
L_514BA9:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_514BB3;
    goto L_514BAE;
L_514BAE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x514BB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_514BB3:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514BC7;
    goto L_514BBE;
L_514BBE:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_514BC7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_514C45;
    goto L_514BD9;
L_514BD9:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x514BE0u; SPILL(); f_515AD0(c); RELOAD();
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (f.zf) goto L_514C1E;
    goto L_514BE8;
L_514BE8:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514BF3;
    goto L_514BEF;
L_514BEF:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_514C0A;
L_514BF3:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_514C08;
    goto L_514BFA;
L_514BFA:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_514BEF;
    goto L_514C01;
L_514C01:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_514BEF;
    goto L_514C08;
L_514C08:
    ebx = (uint32_t)(logic32(0, &f));
L_514C0A:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x514C11u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x514C1Cu; SPILL(); f_519DE0(c); RELOAD();
    goto L_514C45;
L_514C1E:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_514C45;
    goto L_514C25;
L_514C25:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_514C3E;
    goto L_514C2C;
L_514C2C:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_514C3E;
    goto L_514C33;
L_514C33:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_514C3E;
    goto L_514C3A;
L_514C3A:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_514C40;
L_514C3E:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
L_514C40:
    esp -= 4; M32(esp) = 0x514C45u; SPILL(); f_51A040(c); RELOAD();
L_514C45:
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_514CDA;
    goto L_514CA8;
L_514CA8:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_514CDA;
    goto L_514CAD;
L_514CAD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x514CB5u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x514CC0u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_514CCC;
    goto L_514CC8;
L_514CC8:
    edi = (uint32_t)(ecx);
    goto L_514CDC;
L_514CCC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x514CD5u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    goto L_514CDC;
L_514CDA:
    edi = (uint32_t)(logic32(0, &f));
L_514CDC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    esp -= 4; M32(esp) = 0x514CE8u; SPILL(); f_5156D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_514D5A;
    goto L_514CEC;
L_514CEC:
    esp -= 4; M32(esp) = 0x514CF1u; SPILL(); f_520650(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514D00;
    goto L_514CFC;
L_514CFC:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_514D00:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x514D1Du; SPILL(); f_4A8090(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2618u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x514D4Du; SPILL(); f_515560(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x22u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_514D5A:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x22u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514DCE;
    goto L_514DA1;
L_514DA1:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_514DCE;
    goto L_514DA7;
L_514DA7:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_514DCE;
    goto L_514DB0;
L_514DB0:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_514DBA;
    goto L_514DB5;
L_514DB5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x514DBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_514DBA:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514DCE;
    goto L_514DC5;
L_514DC5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_514DCE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_514E0E;
    goto L_514DE2;
L_514DE2:
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x514DE9u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_514E0E;
    goto L_514DED;
L_514DED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(shl16(((uint16_t)eax), (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)ecx)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
L_514E0E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    TS8((uint32_t)(edx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4304u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514E9A;
    goto L_514E6D;
L_514E6D:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_514E9A;
    goto L_514E73;
L_514E73:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_514E9A;
    goto L_514E7C;
L_514E7C:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_514E86;
    goto L_514E81;
L_514E81:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x514E86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_514E86:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_514E9A;
    goto L_514E91;
L_514E91:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_514E9A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_514F81;
    goto L_514EB1;
L_514EB1:
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x14u), &f);
    if (f.zf) goto L_514EC0;
    goto L_514EB7;
L_514EB7:
    esp -= 4; M32(esp) = 0x514EBCu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_514EFD;
L_514EC0:
    esp -= 4; M32(esp) = 0x514EC5u; SPILL(); f_515AD0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_514EF8;
    goto L_514EEA;
L_514EEA:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x514EF0u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_514EFA;
    goto L_514EF8;
L_514EF8:
    eax = (uint32_t)(logic32(0, &f));
L_514EFA:
    ecx = (uint32_t)(((uint16_t)eax));
L_514EFD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF4u)));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_514F36;
    goto L_514F20;
L_514F20:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2618u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xF4u)));
    goto L_514F40;
L_514F36:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
L_514F40:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4 + 0x2618u)));
    if (f.zf) goto L_514F5C;
    goto L_514F53;
L_514F53:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) & (uint8_t)0xBFu), &f)));
    goto L_514F63;
L_514F5C:
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x40u), &f)));
L_514F63:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2718u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x2618u)));
    esp -= 4; M32(esp) = 0x514F81u; SPILL(); f_51A300(c); RELOAD();
L_514F81:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_514FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_514FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x514FC1u; SPILL(); f_50F270(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2F64u));
    esp -= 4; M32(esp) = 0x514FDAu; SPILL(); f_5157D0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x514FE5u; SPILL(); f_50F7B0(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    if (f.zf) goto L_515013;
    goto L_514FF9;
L_514FF9:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_515013;
    goto L_514FFF;
L_514FFF:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_515013;
    goto L_515006;
L_515006:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_515013;
    goto L_51500F;
L_51500F:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_515013:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(ebx));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_515040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2F64u));
    esp -= 4; M32(esp) = 0x51506Cu; SPILL(); f_5157D0(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51507Bu; SPILL(); f_50F400(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    if (f.zf) goto L_5150A9;
    goto L_51508F;
L_51508F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5150A9;
    goto L_515095;
L_515095:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_5150A9;
    goto L_51509C;
L_51509C:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5150A9;
    goto L_5150A5;
L_5150A5:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_5150A9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(esi));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5150C8u; SPILL(); f_50F270(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2F64u));
    esp -= 4; M32(esp) = 0x5150E1u; SPILL(); f_5157D0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5150ECu; SPILL(); f_50F7B0(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    if (f.zf) goto L_51511A;
    goto L_515100;
L_515100:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51511A;
    goto L_515106;
L_515106:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_51511A;
    goto L_51510D;
L_51510D:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51511A;
    goto L_515116;
L_515116:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_51511A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_515140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x80000000u);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x515181u; SPILL(); f_50F400(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5151D7;
    goto L_5151AA;
L_5151AA:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5151D7;
    goto L_5151B0;
L_5151B0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5151D7;
    goto L_5151B9;
L_5151B9:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5151C3;
    goto L_5151BE;
L_5151BE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5151C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5151C3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5151D7;
    goto L_5151CE;
L_5151CE:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_5151D7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5152AC;
    goto L_5151EE;
L_5151EE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5152AC;
    goto L_5151FB;
L_5151FB:
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_515265;
    goto L_515200;
L_515200:
    if (f.zf) goto L_515277;
    goto L_515202;
L_515202:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_515277;
    goto L_515209;
L_515209:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x7u, &f));
    if (!f.zf) goto L_5152C0;
    goto L_515212;
L_515212:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x51521Au; SPILL(); f_515AD0(c); RELOAD();
    (void)sub16(((uint16_t)eax), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_5152C0;
    goto L_515224;
L_515224:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x51523Cu; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515247u; SPILL(); f_4FD640(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_515250:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_515250;
    goto L_515257;
L_515257:
    eax = (uint32_t)(sub32(eax, edx, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    goto L_5152BA;
L_515265:
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if (f.zf) goto L_51530F;
    goto L_515270;
L_515270:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (!f.zf) goto L_5152C0;
    goto L_515277;
L_515277:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_515290;
    goto L_51527E;
L_51527E:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_515290;
    goto L_515285;
L_515285:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_515290;
    goto L_51528C;
L_51528C:
    esi = (uint32_t)(logic32(0, &f));
    goto L_515292;
L_515290:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
L_515292:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x51529Au; SPILL(); f_515AD0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5152A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5152C0;
    goto L_5152AC;
L_5152AC:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
L_5152BA:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_5152C0:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    if (f.zf) goto L_5152EE;
    goto L_5152D4;
L_5152D4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5152EE;
    goto L_5152DA;
L_5152DA:
    (void)sub16(TL16((uint32_t)(eax + 0x1Cu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_5152EE;
    goto L_5152E1;
L_5152E1:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5152EE;
    goto L_5152EA;
L_5152EA:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_5152EE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4304u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2F64u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ecx + 0x4304u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4304u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_51530F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51531Bu; SPILL(); f_515AA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x515322u; SPILL(); f_50E8A0(c); RELOAD();
    goto L_5152C0;
}

void f_515330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edi + 0x4304u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4304u)), &f)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2F64u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_515392;
    goto L_515365;
L_515365:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_515392;
    goto L_51536B;
L_51536B:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x1Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_515392;
    goto L_515374;
L_515374:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_51537E;
    goto L_515379;
L_515379:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51537Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51537E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_515392;
    goto L_515389;
L_515389:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_515392:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x13A0u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51548F;
    goto L_5153A8;
L_5153A8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80000000u);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x5153DEu; SPILL(); f_50F400(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x80000000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x515407u; SPILL(); f_50F400(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51548F;
    goto L_515410;
L_515410:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51541E;
    goto L_51541A;
L_51541A:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_515439;
L_51541E:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_515437;
    goto L_515425;
L_515425:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_515433;
    goto L_51542C;
L_51542C:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_515437;
    goto L_515433;
L_515433:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_515439;
L_515437:
    esi = (uint32_t)(logic32(0, &f));
L_515439:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x80u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    if (!f.zf) goto L_515458;
    goto L_515445;
L_515445:
    esp -= 4; M32(esp) = 0x51544Au; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x515456u; SPILL(); f_50E830(c); RELOAD();
    goto L_51548F;
L_515458:
    esp -= 4; M32(esp) = 0x51545Du; SPILL(); f_515AD0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_51547F;
    goto L_51546A;
L_51546A:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51548F;
    goto L_515471;
L_515471:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_51547F;
    goto L_515478;
L_515478:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_51548F;
    goto L_51547F;
L_51547F:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51548F;
    goto L_515485;
L_515485:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x51548Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51548F:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5154B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5154B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x5154D5u; SPILL(); f_50F270(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80000000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x515501u; SPILL(); f_50F400(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2EA4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2E24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_515537;
    goto L_51551D;
L_51551D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x515529u; SPILL(); f_51DC60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_515537:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x2618u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x51554Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_515560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_515679;
    goto L_515583;
L_515583:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_5155CA;
    goto L_5155AD;
L_5155AD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5155B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5155C0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5155C7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5155CA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5155D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5155DDu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5155E4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5155F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    if (f.zf) goto L_515679;
    goto L_5155FA;
L_5155FA:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51562E;
    goto L_515603;
L_515603:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_515610:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + edx*8)));
    TS16((uint32_t)(ecx + edx*8), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edx*8 + 0x4u)));
    TS32((uint32_t)(ecx + edx*8 + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_515610;
    goto L_51562B;
L_51562B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_51562E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_515654;
    goto L_515637;
L_515637:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x515642u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51564Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x515651u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_515654:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51565Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515667u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51566Eu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x515679u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_515679:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5156AF;
    goto L_515683;
L_515683:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + edx*8));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_5156AA;
    goto L_515691;
L_515691:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)esi)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_5156AA:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_515683;
    goto L_5156AF;
L_5156AF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + ebx*8 + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + ebx*8), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5156D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5156D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_515711;
    goto L_5156DF;
L_5156DF:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5156FD;
    goto L_5156E5;
L_5156E5:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(esi);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
L_5156F0:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edx), &f);
    if (f.zf) goto L_515706;
    goto L_5156F5;
L_5156F5:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_5156F0;
    goto L_5156FD;
L_5156FD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_515706:
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*8 + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_515711:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(dec32(edi, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(ebx + eax*8)), ((uint16_t)esi), &f);
    edx = (uint32_t)((uint32_t)(ebx + eax*8));
    if (f.zf) goto L_515748;
    goto L_515728;
L_515728:
    if ((f.cf || f.zf)) goto L_51572F;
    goto L_51572A;
L_51572A:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    goto L_515732;
L_51572F:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
L_515732:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_515753;
    goto L_51573B;
L_51573B:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub16(TL16((uint32_t)(ebx + eax*8)), ((uint16_t)esi), &f);
    edx = (uint32_t)((uint32_t)(ebx + eax*8));
    if (!f.zf) goto L_515728;
    goto L_515748;
L_515748:
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_515753:
    (void)sub16(TL16((uint32_t)(ebx + ecx*8)), ((uint16_t)esi), &f);
    eax = (uint32_t)((uint32_t)(ebx + ecx*8));
    if (!f.zf) goto L_515766;
    goto L_51575C;
L_51575C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_515766:
    (void)sub16(TL16((uint32_t)(ebx + edi*8)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_5156FD;
    goto L_51576C;
L_51576C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*8 + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_515780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(0x7DAAD5u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x9u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7E0C40u, &f));
    esp -= 4; M32(esp) = 0x5157A4u; SPILL(); f_482A20(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x7DAAD5u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ecx), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x9u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7E0C40u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3u), &f));
    TS8((uint32_t)(0x7DAAD5u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5157D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5157D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x6224u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(add32(edx, edx, &f));
    edi = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(esi + edx*8 + 0x13ACu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_515810;
    goto L_5157EA;
L_5157EA:
L_5157F0:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x4E8u, &f);
    if ((f.sf != f.of)) { eax = (uint32_t)(ecx); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_51582E;
    goto L_515802;
L_515802:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(TL8((uint32_t)(esi + ecx*8 + 0x13ACu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5157F0;
    goto L_515810;
L_515810:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + esi + 0x13ACu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x6224u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x13A4u));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_51582E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_515840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_51585E;
    goto L_51584D;
L_51584D:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51585E:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5158F3;
    goto L_51586C;
L_51586C:
    if (f.zf) goto L_5158CD;
    goto L_51586E;
L_51586E:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_515914;
    goto L_515878;
L_515878:
    { jt_ = TL32((uint32_t)(eax*4 + 0x51591Cu)); goto L_dispatch; }
L_51587F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x515886u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51589B:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5158A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5158B5:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5158CD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5158D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5158F3:
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if (f.zf) goto L_515908;
    goto L_5158FA;
L_5158FA:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_515908;
    goto L_515901;
L_515901:
    (void)sub32(eax, (uint32_t)0x8000u, &f);
    if (!f.zf) goto L_515914;
    goto L_515908;
L_515908:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_515914:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x515840u: goto L_515840; case 0x51584Du: goto L_51584D; case 0x51585Eu: goto L_51585E; case 0x51586Cu: goto L_51586C; case 0x51586Eu: goto L_51586E; case 0x515878u: goto L_515878; case 0x51587Fu: goto L_51587F; case 0x51589Bu: goto L_51589B; case 0x5158B5u: goto L_5158B5; case 0x5158CDu: goto L_5158CD; case 0x5158F3u: goto L_5158F3; case 0x5158FAu: goto L_5158FA; case 0x515901u: goto L_515901; case 0x515908u: goto L_515908; case 0x515914u: goto L_515914; default: SPILL(); rt_call(c, jt_); return; }
}

void f_51591C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51591C:
    TS8((uint32_t)(ecx + 0x51u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0x51u)) | ((uint8_t)ebx)), &f)));
    TS8((uint32_t)(edi + 0x58u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x58u)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + ebx*2), (uint8_t)(add8(TL8((uint32_t)(ecx + ebx*2)), ((uint8_t)edx), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x14005158u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x14005158u)), ((uint8_t)ebx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + ebx*2), (uint8_t)(add8(TL8((uint32_t)(ecx + ebx*2)), ((uint8_t)edx), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + ebx*2), (uint8_t)(add8(TL8((uint32_t)(ecx + ebx*2)), ((uint8_t)edx), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0xCC005158u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xCC005158u)), ((uint8_t)(edx >> 8)), &f)));
    SPILL(); rt_int3(c, 0x51593Du);
    { SPILL(); rt_call(c, 0x51593Eu); return; }
}

void f_515940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515940:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_515987;
    goto L_515948;
L_515948:
    if (f.zf) goto L_51596C;
    goto L_51594A;
L_51594A:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_5159A5;
    goto L_515950;
L_515950:
    { jt_ = TL32((uint32_t)(eax*4 + 0x5159B0u)); goto L_dispatch; }
L_515957:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
L_51595B:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
L_515963:
    (void)sub16(TL16((uint32_t)(ecx + 0xCu)), (uint16_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
L_51596C:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x6339A0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_515984;
    goto L_51597E;
L_51597E:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_515984:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_515987:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_51599E;
    goto L_51598E;
L_51598E:
    if (f.zf) goto L_5159A8;
    goto L_515990;
L_515990:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_5159A8;
    goto L_515997;
L_515997:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    goto L_5159A3;
L_51599E:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
L_5159A3:
    if (f.zf) goto L_5159A8;
    goto L_5159A5;
L_5159A5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_5159A8:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x515940u: goto L_515940; case 0x515948u: goto L_515948; case 0x51594Au: goto L_51594A; case 0x515950u: goto L_515950; case 0x515957u: goto L_515957; case 0x51595Bu: goto L_51595B; case 0x515963u: goto L_515963; case 0x51596Cu: goto L_51596C; case 0x51597Eu: goto L_51597E; case 0x515984u: goto L_515984; case 0x515987u: goto L_515987; case 0x51598Eu: goto L_51598E; case 0x515990u: goto L_515990; case 0x515997u: goto L_515997; case 0x51599Eu: goto L_51599E; case 0x5159A3u: goto L_5159A3; case 0x5159A5u: goto L_5159A5; case 0x5159A8u: goto L_5159A8; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5159D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5159D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_515A48;
    goto L_5159DC;
L_5159DC:
    if (f.zf) goto L_515A3F;
    goto L_5159DE;
L_5159DE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_515A30;
    goto L_5159E3;
L_5159E3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_515A24;
    goto L_5159E8;
L_5159E8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (!f.zf) goto L_515A67;
    goto L_5159ED;
L_5159ED:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_515A00;
    goto L_5159F6;
L_5159F6:
    eax = (uint32_t)(TL32((uint32_t)(0x791270u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_515A0D;
L_515A00:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x791270u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_515A0D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515A15u; SPILL(); f_578E94(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_515A24:
    c->xmm[0].u[0] = TL32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_515A30:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_515A3F:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_515A48:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_515A56;
    goto L_515A4F;
L_515A4F:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (!f.zf) goto L_515A67;
    goto L_515A56;
L_515A56:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_515A67;
    goto L_515A5B;
L_515A5B:
    c->xmm[0].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_515A67:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_515A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515A70:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_515A8F;
    goto L_515A78;
L_515A78:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_515A8B;
    goto L_515A7D;
L_515A7D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    if (f.zf) goto L_515A85;
    goto L_515A82;
L_515A82:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_515A85:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + 0xCu)))));
    esp += 4; SPILL(); return;
L_515A8B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
L_515A8F:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_515AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515AA0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_515AAD;
    goto L_515AAA;
L_515AAA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    esp += 4; SPILL(); return;
L_515AAD:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_515AC2;
    goto L_515AB4;
L_515AB4:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_515AAA;
    goto L_515ABB;
L_515ABB:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_515AAA;
    goto L_515AC2;
L_515AC2:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_515AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EDAAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1BCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_515BA0;
    goto L_515B0A;
L_515B0A:
    if (f.zf) goto L_515B97;
    goto L_515B10;
L_515B10:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_515B7D;
    goto L_515B15;
L_515B15:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_515BBA;
    goto L_515B1E;
L_515B1E:
    (void)sub32(TL32((uint32_t)(0x791270u)), eax, &f);
    if (f.zf) goto L_515BBA;
    goto L_515B2A;
L_515B2A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x515B32u; SPILL(); f_427CB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x12u);
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515B46u; SPILL(); f_515780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515B52u; SPILL(); f_4261C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_515B5F;
    goto L_515B5A;
L_515B5A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_515B69;
L_515B5F:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_515B69:
    ecx = (uint32_t)(TL32((uint32_t)(0x791270u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515B75u; SPILL(); f_4FD5F0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    goto L_515E0E;
L_515B7D:
    (void)sub8(TL8((uint32_t)(esi + 0xCu)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_515B8D;
    goto L_515B83;
L_515B83:
    eax = (uint32_t)((uint32_t)0x81u);
    goto L_515E29;
L_515B8D:
    eax = (uint32_t)((uint32_t)0x82u);
    goto L_515E29;
L_515B97:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xCu)));
    goto L_515E29;
L_515BA0:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.zf) goto L_515D5D;
    goto L_515BA9;
L_515BA9:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (!f.zf) goto L_515BBA;
    goto L_515BB0;
L_515BB0:
    edx = (uint32_t)(TL32((uint32_t)(0x791270u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_515BC1;
    goto L_515BBA;
L_515BBA:
    eax = (uint32_t)(logic32(0, &f));
    goto L_515E29;
L_515BC1:
    esp -= 4; M32(esp) = 0x515BC6u; SPILL(); f_515AA0(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_515BD9;
    goto L_515BD4;
L_515BD4:
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    goto L_515BE1;
L_515BD9:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_515BE1:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x515BEAu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_515D32;
    goto L_515BFF;
L_515BFF:
L_515C00:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_515D24;
    goto L_515C0F;
L_515C0F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_515CCE;
    goto L_515C19;
L_515C19:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_515C28;
    goto L_515C1E;
L_515C1E:
    eax = (uint32_t)(TL32((uint32_t)(0x791270u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_515C35;
L_515C28:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x791270u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_515C35:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esp -= 4; M32(esp) = 0x515C41u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = 0x5C6C9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    esp -= 4; M32(esp) = 0x515C5Bu; SPILL(); f_491840(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    esp -= 4; M32(esp) = 0x515C73u; SPILL(); f_516790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515C83u; SPILL(); f_4306A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_515C9E;
    goto L_515C90;
L_515C90:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515C9Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_515C9E:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_515CB9;
    goto L_515CAB;
L_515CAB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515CB6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_515CB9:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_515D24;
    goto L_515CC6;
L_515CC6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    goto L_515D1C;
L_515CCE:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_515CDD;
    goto L_515CD3;
L_515CD3:
    eax = (uint32_t)(TL32((uint32_t)(0x791270u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_515CEA;
L_515CDD:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x791270u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_515CEA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    esp -= 4; M32(esp) = 0x515CF6u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x515D09u; SPILL(); f_4306A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_515D24;
    goto L_515D16;
L_515D16:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
L_515D1C:
    esp -= 4; M32(esp) = 0x515D21u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_515D24:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_515C00;
    goto L_515D32;
L_515D32:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_515D3F;
    goto L_515D3A;
L_515D3A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_515D49;
L_515D3F:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_515D49:
    ecx = (uint32_t)(TL32((uint32_t)(0x791270u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515D55u; SPILL(); f_4FD5F0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    goto L_515E0E;
L_515D5D:
    (void)sub32(TL32((uint32_t)(0x791270u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_515BBA;
    goto L_515D6A;
L_515D6A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x15u);
    M8((uint32_t)(ebp + 0xFFFFFFACu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x17u);
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_515DC7;
    goto L_515DB7;
L_515DB7:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515DC2u; SPILL(); f_515780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_515DDF;
L_515DC7:
    { c->xmm[0].d[0] = (double)(c->xmm[1].f[0]); c->xmm[0].d[1] = (double)(c->xmm[1].f[1]); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M64((uint32_t)(esp)) = c->xmm[0].q[0];
    { uint32_t v_ = 0x5C7404u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515DDCu; SPILL(); f_515780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_515DDF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x515DE8u; SPILL(); f_4261C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_515DF5;
    goto L_515DF0;
L_515DF0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_515DFF;
L_515DF5:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_515DFF:
    ecx = (uint32_t)(TL32((uint32_t)(0x791270u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515E0Bu; SPILL(); f_4FD5F0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_515E0E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_515E26;
    goto L_515E1B;
L_515E1B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515E23u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_515E26:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
L_515E29:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x515E3Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_515E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515E50:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, (uint32_t)0xEu, &f);
    if ((!f.cf && !f.zf)) goto L_515EAA;
    goto L_515E5B;
L_515E5B:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x515EC4u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x515EB0u)); goto L_dispatch; }
L_515E69:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(ecx + 0xCu)))));
    esp += 4; SPILL(); return;
L_515E6F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
L_515E73:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
L_515E78:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_515E93;
    goto L_515E81;
L_515E81:
    eax = (uint32_t)(TL32((uint32_t)(0x791270u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515E8Fu; SPILL(); f_5784B2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
L_515E93:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x791270u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x515EA6u; SPILL(); f_5784B2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
L_515EAA:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x515E50u: goto L_515E50; case 0x515E5Bu: goto L_515E5B; case 0x515E69u: goto L_515E69; case 0x515E6Fu: goto L_515E6F; case 0x515E73u: goto L_515E73; case 0x515E78u: goto L_515E78; case 0x515E81u: goto L_515E81; case 0x515E93u: goto L_515E93; case 0x515EAAu: goto L_515EAA; default: SPILL(); rt_call(c, jt_); return; }
}

void f_515EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515EB0:
    if (!f.cf) goto L_515F10;
    goto L_515EB2;
L_515EB2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0x5Eu), (uint8_t)(add8(TL8((uint32_t)(edi + 0x5Eu)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x5Eu), (uint8_t)(add8(TL8((uint32_t)(eax + 0x5Eu)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x5Eu), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x5Eu)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x515Eu), (uint8_t)(add8(TL8((uint32_t)(edx + 0x515Eu)), ((uint8_t)(ecx >> 8)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x3u, &f));
    SPILL(); rt_int3(c, 0x515ED3u);
    { SPILL(); rt_call(c, 0x515ED4u); return; }
L_515F10:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x5Eu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_515EC4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515EC4:
    TS8((uint32_t)(ecx + eax), (uint8_t)(add8(TL8((uint32_t)(ecx + eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x3u, &f));
    SPILL(); rt_int3(c, 0x515ED3u);
    { SPILL(); rt_call(c, 0x515ED4u); return; }
}

void f_515EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_515EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_515FA9;
    goto L_515EF4;
L_515EF4:
    if (f.zf) goto L_515F97;
    goto L_515EFA;
L_515EFA:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_515F27;
    goto L_515F00;
L_515F00:
    { jt_ = TL32((uint32_t)(eax*4 + 0x516068u)); goto L_dispatch; }
L_515F07:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x515F0Fu; SPILL(); f_515940(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0xCu)), ((uint8_t)eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_515F1A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000u, &f);
    if (!f.zf) goto L_515F2E;
    goto L_515F27;
L_515F27:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_515F2E:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_515F6B;
    goto L_515F33;
L_515F33:
    esp -= 4; M32(esp) = 0x515F38u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1].u[0] = TL32((uint32_t)(esi + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
L_515F47:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_515F56;
    goto L_515F4F;
L_515F4F:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x5C7140u))); c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
L_515F56:
    c->xmm[0].u[0] = M32((uint32_t)(0x6339ACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.cf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_515F6B:
    esp -= 4; M32(esp) = 0x515F70u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_515F7F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x515F87u; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(esi + 0xCu)), ((uint16_t)eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_515F97:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x515F9Fu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(esi + 0xCu));
    goto L_515F47;
L_515FA9:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_51604B;
    goto L_515FB4;
L_515FB4:
    if (f.zf) goto L_515FC8;
    goto L_515FB6;
L_515FB6:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_515FD4;
    goto L_515FBD;
L_515FBD:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (!f.zf) goto L_515F27;
    goto L_515FC8;
L_515FC8:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_515FEF;
    goto L_515FD0;
L_515FD0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_51600D;
L_515FD4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x515FDCu; SPILL(); f_515AA0(c); RELOAD();
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x515FE5u; SPILL(); f_515AA0(c); RELOAD();
    (void)sub32(eax, edx, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_515FEF:
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51600B;
    goto L_515FF7;
L_515FF7:
    (void)sub32(ecx, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_516007;
    goto L_515FFF;
L_515FFF:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_51600B;
    goto L_516007;
L_516007:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_51600D;
L_51600B:
    eax = (uint32_t)(logic32(0, &f));
L_51600D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_516027;
    goto L_51601B;
L_51601B:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(eax, ecx, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_516027:
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51603F;
    goto L_51602F;
L_51602F:
    (void)sub32(ecx, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_51601B;
    goto L_516037;
L_516037:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_51601B;
    goto L_51603F;
L_51603F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51604B:
    (void)sub32(eax, (uint32_t)0x80000u, &f);
    if (!f.zf) goto L_515F27;
    goto L_516056;
L_516056:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x515EE0u: goto L_515EE0; case 0x515EF4u: goto L_515EF4; case 0x515EFAu: goto L_515EFA; case 0x515F00u: goto L_515F00; case 0x515F07u: goto L_515F07; case 0x515F1Au: goto L_515F1A; case 0x515F27u: goto L_515F27; case 0x515F2Eu: goto L_515F2E; case 0x515F33u: goto L_515F33; case 0x515F47u: goto L_515F47; case 0x515F4Fu: goto L_515F4F; case 0x515F56u: goto L_515F56; case 0x515F6Bu: goto L_515F6B; case 0x515F7Fu: goto L_515F7F; case 0x515F97u: goto L_515F97; case 0x515FA9u: goto L_515FA9; case 0x515FB4u: goto L_515FB4; case 0x515FB6u: goto L_515FB6; case 0x515FBDu: goto L_515FBD; case 0x515FC8u: goto L_515FC8; case 0x515FD0u: goto L_515FD0; case 0x515FD4u: goto L_515FD4; case 0x515FEFu: goto L_515FEF; case 0x515FF7u: goto L_515FF7; case 0x515FFFu: goto L_515FFF; case 0x516007u: goto L_516007; case 0x51600Bu: goto L_51600B; case 0x51600Du: goto L_51600D; case 0x51601Bu: goto L_51601B; case 0x516027u: goto L_516027; case 0x51602Fu: goto L_51602F; case 0x516037u: goto L_516037; case 0x51603Fu: goto L_51603F; case 0x51604Bu: goto L_51604B; case 0x516056u: goto L_516056; default: SPILL(); rt_call(c, jt_); return; }
}

void f_516068(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516068:
    esp -= 4; M32(esp) = ebp; ebp = esp; esp -= 20831;
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)ebx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + 0x5Fu), (uint8_t)(add8(TL8((uint32_t)(edi + 0x5Fu)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x516089u);
    { SPILL(); rt_call(c, 0x51608Au); return; }
}

void f_516090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5160C1;
    goto L_51609D;
L_51609D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_516157;
    goto L_5160A9;
L_5160A9:
    if (f.zf) goto L_51613B;
    goto L_5160AF;
L_5160AF:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5160DA;
    goto L_5160B4;
L_5160B4:
    if (f.zf) goto L_516196;
    goto L_5160BA;
L_5160BA:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (!f.zf) goto L_5160D5;
    goto L_5160C1;
L_5160C1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x80000000u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_5160D5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5160DA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_516121;
    goto L_5160DF;
L_5160DF:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_516107;
    goto L_5160E4;
L_5160E4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (!f.zf) goto L_5160D5;
    goto L_5160E9;
L_5160E9:
    esp -= 4; M32(esp) = 0x5160EEu; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x8u));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_516107:
    esp -= 4; M32(esp) = 0x51610Cu; SPILL(); f_515E50(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_516121:
    esp -= 4; M32(esp) = 0x516126u; SPILL(); f_515940(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51613B:
    esp -= 4; M32(esp) = 0x516140u; SPILL(); f_5159D0(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x10u));
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_516157:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_516184;
    goto L_51615E;
L_51615E:
    if (f.zf) goto L_516172;
    goto L_516160;
L_516160:
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if (f.zf) goto L_516196;
    goto L_516167;
L_516167:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_5160D5;
    goto L_516172;
L_516172:
    esp -= 4; M32(esp) = 0x516177u; SPILL(); f_515AA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51617Fu; SPILL(); f_4A7CA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_516184:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_516196;
    goto L_51618B;
L_51618B:
    (void)sub32(eax, (uint32_t)0x8000u, &f);
    if (!f.zf) goto L_5160D5;
    goto L_516196;
L_516196:
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_5161BA;
    goto L_51619D;
L_51619D:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5160C1;
    goto L_5161A8;
L_5161A8:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_5161BA;
    goto L_5161AF;
L_5161AF:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_5160C1;
    goto L_5161BA;
L_5161BA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5160C1;
    goto L_5161C4;
L_5161C4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5161E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5161E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EE88u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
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
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_516595;
    goto L_516225;
L_516225:
    if (f.zf) goto L_516400;
    goto L_51622B;
L_51622B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (f.zf) goto L_51632D;
    goto L_516234;
L_516234:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_51676F;
    goto L_51623D;
L_51623D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_5162DD;
    goto L_516249;
L_516249:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x516254u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51625Fu; SPILL(); f_4FD640(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x516268u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    esp -= 4; M32(esp) = 0x516277u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516282u; SPILL(); f_515780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51628Eu; SPILL(); f_4270B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_51629B;
    goto L_516296;
L_516296:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_5162A5;
L_51629B:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_5162A5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5162B1u; SPILL(); f_4FD5F0(c); RELOAD();
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_51676F;
    goto L_5162CD;
L_5162CD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5162D5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_51676F;
L_5162DD:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_5163DA;
    goto L_5162E6;
L_5162E6:
    esp -= 4; M32(esp) = 0x5162EBu; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x5162F7u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_516763;
    goto L_51631E;
L_51631E:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ecx));
    goto L_51676F;
L_51632D:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x8u, &f);
    if (!f.zf) goto L_5163DA;
    goto L_516337;
L_516337:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x516342u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51634Du; SPILL(); f_4FD640(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x516356u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    esp -= 4; M32(esp) = 0x516365u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (uint32_t)((uint32_t)0x5C73FCu);
    ecx = (uint32_t)((uint32_t)0x5C73F4u);
    if (f.zf) { ecx = (uint32_t)(edx); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5E8Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51637Fu; SPILL(); f_515780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51638Bu; SPILL(); f_4270B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_516398;
    goto L_516393;
L_516393:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_5163A2;
L_516398:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_5163A2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5163AEu; SPILL(); f_4FD5F0(c); RELOAD();
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_51676F;
    goto L_5163CA;
L_5163CA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5163D2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_51676F;
L_5163DA:
    esp -= 4; M32(esp) = 0x5163DFu; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5163E9u; SPILL(); f_515E50(c); RELOAD();
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    goto L_51676F;
L_516400:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xCu);
    M8((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_516458;
    goto L_51643C;
L_51643C:
    esp -= 4; M32(esp) = 0x516441u; SPILL(); f_515940(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (uint32_t)((uint32_t)0x5C73F4u);
    edx = (uint32_t)((uint32_t)0x5C73FCu);
    if (f.zf) { ecx = (uint32_t)(edx); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C5E8Cu; esp -= 4; M32(esp) = v_; }
    goto L_516468;
L_516458:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_51647B;
    goto L_51645D;
L_51645D:
    esp -= 4; M32(esp) = 0x516462u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
L_516468:
    esp -= 4; M32(esp) = 0x51646Du; SPILL(); f_515780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516479u; SPILL(); f_4261C0(c); RELOAD();
    goto L_5164CB;
L_51647B:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (!f.zf) goto L_5164A9;
    goto L_516480;
L_516480:
    esp -= 4; M32(esp) = 0x516485u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].d[0] = (double)(c->xmm[0].f[0]);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M64((uint32_t)(esp)) = c->xmm[0].q[0];
    { uint32_t v_ = 0x5C7410u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51649Bu; SPILL(); f_515780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5164A7u; SPILL(); f_4261C0(c); RELOAD();
    goto L_5164CB;
L_5164A9:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x5164B4u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5164BFu; SPILL(); f_4FD640(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x5164C8u; SPILL(); f_4261C0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
L_5164CB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5164DBu; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5164EB;
    goto L_5164E3;
L_5164E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    goto L_5164F6;
L_5164EB:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_5164F6:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_516507;
    goto L_5164FC;
L_5164FC:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f);
    if (f.zf) goto L_516507;
    goto L_516500;
L_516500:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_516500;
    goto L_516507;
L_516507:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x516511u; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_51651E;
    goto L_516519;
L_516519:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_516528;
L_51651E:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_516528:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_516567;
    goto L_516532;
L_516532:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_516567;
    goto L_516537;
L_516537:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51653Fu; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51654Bu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_516557;
    goto L_516553;
L_516553:
    eax = (uint32_t)(ecx);
    goto L_516569;
L_516557:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x516562u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_516569;
L_516567:
    eax = (uint32_t)(logic32(0, &f));
L_516569:
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_51676F;
    goto L_516585;
L_516585:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51658Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_51676F;
L_516595:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.zf) goto L_516637;
    goto L_51659E;
L_51659E:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (!f.zf) goto L_51676F;
    goto L_5165A9;
L_5165A9:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x8u, &f);
    if (!f.zf) goto L_51676F;
    goto L_5165B3;
L_5165B3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5165C1u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5165D1;
    goto L_5165C9;
L_5165C9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_5165DC;
L_5165D1:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_5165DC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x5165E5u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x12u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5165F3u; SPILL(); f_515AA0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_516616;
    goto L_5165F7;
L_5165F7:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x5165FFu; SPILL(); f_426040(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51660Bu; SPILL(); f_4FD5F0(c); RELOAD();
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x8u));
L_516616:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_51676F;
    goto L_516627;
L_516627:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51662Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_51676F;
L_516637:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_5166FF;
    goto L_516643;
L_516643:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x516651u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_516661;
    goto L_516659;
L_516659:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_51666C;
L_516661:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_51666C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x516675u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x516683u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].d[0] = (double)(c->xmm[0].f[0]);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    M64((uint32_t)(esp)) = c->xmm[0].q[0];
    { uint32_t v_ = 0x5C7410u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516699u; SPILL(); f_515780(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5166AD;
    goto L_5166A2;
L_5166A2:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_5166AD;
    goto L_5166A6;
L_5166A6:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx + eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5166A6;
    goto L_5166AD;
L_5166AD:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x5166B7u; SPILL(); f_427470(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_5166C4;
    goto L_5166BF;
L_5166BF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_5166CE;
L_5166C4:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_5166CE:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2F2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5166DAu; SPILL(); f_4FD5F0(c); RELOAD();
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_51676F;
    goto L_5166F2;
L_5166F2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5166FAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_51676F;
L_5166FF:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_516743;
    goto L_516704;
L_516704:
    esp -= 4; M32(esp) = 0x516709u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x516715u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_51631E;
    goto L_51673C;
L_51673C:
    M32((uint32_t)(edi + 0xCu)) = c->xmm[2].u[0];
    goto L_516768;
L_516743:
    esp -= 4; M32(esp) = 0x516748u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x516754u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_516763:
    M32((uint32_t)(edi + 0xCu)) = c->xmm[1].u[0];
L_516768:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x10u));
L_51676F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x516787u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_516790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596801u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x5167CFu; SPILL(); f_42CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_5167ED;
    goto L_5167E8;
L_5167E8:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_5167F4;
L_5167ED:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_5167F4;
    goto L_5167F2;
L_5167F2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_5167F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_516807;
    goto L_5167FA;
L_5167FA:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f);
    if (f.zf) goto L_516807;
    goto L_5167FE;
L_5167FE:
L_516800:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_516800;
    goto L_516807;
L_516807:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x516810u; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_516830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EED1u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x516872u; SPILL(); f_431AA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C6368u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x7C6C1u), &f));
    if (f.zf) goto L_51689C;
    goto L_516898;
L_516898:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_51689C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x20u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x20u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS16((uint32_t)(esi + 0x20u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x22u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x22u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS16((uint32_t)(esi + 0x22u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x24u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x24u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS16((uint32_t)(esi + 0x24u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS16((uint32_t)(esi + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x26u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x26u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS16((uint32_t)(esi + 0x26u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x28u)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS16((uint32_t)(esi + 0x28u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x2Au)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x2Au)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS16((uint32_t)(esi + 0x2Au), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebx + 0x2Eu)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x2Eu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS16((uint32_t)(esi + 0x2Eu), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_516A14;
    goto L_516A0B;
L_516A0B:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_516A14:
    eax = (uint32_t)(esi);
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

void f_516A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x20u)));
    TS16((uint32_t)(ecx + 0x9Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x22u)));
    TS16((uint32_t)(ecx + 0x9Eu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x24u)));
    TS16((uint32_t)(ecx + 0xA0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Cu)));
    TS16((uint32_t)(ecx + 0xA8u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x26u)));
    TS16((uint32_t)(ecx + 0xA2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x28u)));
    TS16((uint32_t)(ecx + 0xA4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Au)));
    TS16((uint32_t)(ecx + 0xA6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Eu)));
    TS16((uint32_t)(ecx + 0xAAu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_516AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516AA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x516AA8u; SPILL(); f_51D910(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_516AB0;
L_516AB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_516AE1;
    goto L_516ABE;
L_516ABE:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_516ADA;
    goto L_516AD1;
L_516AD1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_516ADA:
    TS32((uint32_t)(ecx + 0x78u), (uint32_t)((uint32_t)0x0u));
L_516AE1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xB2u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + 0xB6u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xB8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x20u), &f));
    TS8((uint32_t)(ecx + 0xB8u), (uint8_t)(((uint8_t)eax)));
    esp += 4; SPILL(); return;
}

void f_516AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516AB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_516AE1;
    goto L_516ABE;
L_516ABE:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_516ADA;
    goto L_516AD1;
L_516AD1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_516ADA:
    TS32((uint32_t)(ecx + 0x78u), (uint32_t)((uint32_t)0x0u));
L_516AE1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xB2u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + 0xB6u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xB8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x20u), &f));
    TS8((uint32_t)(ecx + 0xB8u), (uint8_t)(((uint8_t)eax)));
    esp += 4; SPILL(); return;
}

void f_516B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_516B60;
    goto L_516B3D;
L_516B3D:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_516B59;
    goto L_516B50;
L_516B50:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_516B59:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_516B60:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_516B6F;
    goto L_516B67;
L_516B67:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x516B6Fu; SPILL(); f_516DF0(c); RELOAD();
L_516B6F:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x9Cu)));
    TS16((uint32_t)(esi + 0x9Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x9Eu)));
    TS16((uint32_t)(esi + 0x9Eu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xA0u)));
    TS16((uint32_t)(esi + 0xA0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xA8u)));
    TS16((uint32_t)(esi + 0xA8u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xA2u)));
    TS16((uint32_t)(esi + 0xA2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xA4u)));
    TS16((uint32_t)(esi + 0xA4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xA6u)));
    TS16((uint32_t)(esi + 0xA6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xAAu)));
    TS16((uint32_t)(esi + 0xAAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xB0u)));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0xFEu), &f)));
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_516C1E;
    goto L_516BFD;
L_516BFD:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x28u)));
    memcpy(MEM + (uint32_t)(esi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x38u)));
    memcpy(MEM + (uint32_t)(esi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(edi + 0x48u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x1u), &f)));
L_516C1E:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x50u)));
    memcpy(MEM + (uint32_t)(esi + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x60u)));
    memcpy(MEM + (uint32_t)(esi + 0x60u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(edi + 0x70u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x70u)) = c->xmm[0].q[0];
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xB8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(edi + 0xB8u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) ^ ((uint8_t)eax)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xB8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xB8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)eax)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x20u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xB8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)edx)), &f));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xB8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(edi + 0xB8u))), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_516CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EEFCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1474u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_516D15;
    goto L_516CDA;
L_516CDA:
    { uint32_t v_ = 0x7E1474u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516CE4u; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1474u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_516D15;
    goto L_516CF0;
L_516CF0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)0x7E1478u);
    esp -= 4; M32(esp) = 0x516D01u; SPILL(); f_437CB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E1474u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516D12u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_516D15:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x1u), &f);
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    if (!f.zf) goto L_516D26;
    goto L_516D21;
L_516D21:
    eax = (uint32_t)((uint32_t)0x7E1478u);
L_516D26:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_516D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EF36u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    esi = (uint32_t)((uint32_t)0x7E1440u);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E14A0u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_516DD4;
    goto L_516D80;
L_516D80:
    { uint32_t v_ = 0x7E14A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516D8Au; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E14A0u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_516DD4;
    goto L_516D96;
L_516D96:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x516DA4u; SPILL(); f_431AA0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(0x7E1440u), (uint32_t)((uint32_t)0x5C6368u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = 0x5A5060u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516DC0u; SPILL(); f_565BD1(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E14A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516DD1u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_516DD4:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) { esi = (uint32_t)(ecx); }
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

void f_516DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_516E45;
    goto L_516DFD;
L_516DFD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x20u)));
    TS16((uint32_t)(edx + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x22u)));
    TS16((uint32_t)(edx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x24u)));
    TS16((uint32_t)(edx + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2Cu)));
    TS16((uint32_t)(edx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x26u)));
    TS16((uint32_t)(edx + 0x26u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x28u)));
    TS16((uint32_t)(edx + 0x28u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2Au)));
    TS16((uint32_t)(edx + 0x2Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2Eu)));
    TS16((uint32_t)(edx + 0x2Eu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_516E45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516E51u; SPILL(); f_520160(c); RELOAD();
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(eax));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_516E61;
    goto L_516E5D;
L_516E5D:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_516E61:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x20u)));
    TS16((uint32_t)(ecx + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x22u)));
    TS16((uint32_t)(ecx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    TS16((uint32_t)(ecx + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2Cu)));
    TS16((uint32_t)(ecx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x26u)));
    TS16((uint32_t)(ecx + 0x26u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x28u)));
    TS16((uint32_t)(ecx + 0x28u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2Au)));
    TS16((uint32_t)(ecx + 0x2Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2Eu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + 0x2Eu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_516EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516EB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_516EDA;
    goto L_516EB7;
L_516EB7:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_516ED3;
    goto L_516ECA;
L_516ECA:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_516ED3:
    TS32((uint32_t)(ecx + 0x78u), (uint32_t)((uint32_t)0x0u));
L_516EDA:
    esp += 4; SPILL(); return;
}

void f_516EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_516EE0;
L_503F50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x80u), &f)));
    esp -= 4; M32(esp) = 0x503F5Fu; SPILL(); f_516CA0(c); RELOAD();
    ecx = (uint32_t)(esi);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(esi + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    memcpy(MEM + (uint32_t)(esi + 0x60u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(eax + 0x20u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x70u)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x503F7Fu; SPILL(); f_516D40(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x20u)));
    TS16((uint32_t)(esi + 0x9Cu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x22u)));
    TS16((uint32_t)(esi + 0x9Eu), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x24u)));
    TS16((uint32_t)(esi + 0xA0u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(edx + 0x2Cu)));
    TS16((uint32_t)(esi + 0xA8u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x26u)));
    TS16((uint32_t)(esi + 0xA2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x28u)));
    TS16((uint32_t)(esi + 0xA4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Au)));
    TS16((uint32_t)(esi + 0xA6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edx + 0x2Eu)));
    TS16((uint32_t)(esi + 0xAAu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_516EE0:
    goto L_503F50;
}

void f_516EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_516EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EF68u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0xB8u)), (uint8_t)0x80u, &f);
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFD8u), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x50u, &f));
    esp -= 4; M32(esp) = 0x516F32u; SPILL(); f_516CA0(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)((uint32_t)(esi + edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x516F43u; SPILL(); f_4C5520(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub8(TL8((uint32_t)(edi + 0xB8u)), (uint8_t)0x80u, &f);
    if (f.cf) goto L_516F54;
    goto L_516F4F;
L_516F4F:
    esi = (uint32_t)((uint32_t)(edi + 0x7Cu));
    goto L_516F5D;
L_516F54:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x516F5Bu; SPILL(); f_516D40(c); RELOAD();
    esi = (uint32_t)(eax);
L_516F5D:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x516F64u; SPILL(); f_516D40(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x516F74u; SPILL(); f_516830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFB4u)));
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD8u)));
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edi + 0x70u)) = c->xmm[0].q[0];
    TS16((uint32_t)(edi + 0x9Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFB6u)));
    TS16((uint32_t)(edi + 0x9Eu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFB8u)));
    TS16((uint32_t)(edi + 0xA0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS16((uint32_t)(edi + 0xA8u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFBAu)));
    TS16((uint32_t)(edi + 0xA2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS16((uint32_t)(edi + 0xA4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFBEu)));
    TS16((uint32_t)(edi + 0xA6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC2u)));
    TS16((uint32_t)(edi + 0xAAu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x516FFFu; SPILL(); f_431CE0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_517010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    TS16((uint32_t)(edi + 0x4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_517079;
    goto L_51705C;
L_51705C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x517067u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51706Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x517076u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_517079:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x517084u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51708Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x517094u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5170A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi), (uint32_t)(esi));
    if ((f.cf || f.zf)) goto L_51711D;
    goto L_5170A9;
L_5170A9:
L_5170B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    if (f.zf) goto L_5170F5;
    goto L_5170C0;
L_5170C0:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5170F5;
    goto L_5170C5;
L_5170C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5170CDu; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5170D9u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_5170E5;
    goto L_5170E1;
L_5170E1:
    edx = (uint32_t)(ecx);
    goto L_5170F7;
L_5170E5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5170F0u; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    goto L_5170F7;
L_5170F5:
    edx = (uint32_t)(logic32(0, &f));
L_5170F7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(eax + ecx*2), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
L_517107:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_517107;
    goto L_51710E;
L_51710E:
    TS16((uint32_t)(edi + 0x4u), (uint16_t)(inc16(TL16((uint32_t)(edi + 0x4u)), &f)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5170B0;
    goto L_51711D;
L_51711D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_517130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x6u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x80u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x517166u; SPILL(); f_526F20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f));
    if (f.zf) goto L_51724E;
    goto L_517175;
L_517175:
    esi = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x517187u; SPILL(); f_526F90(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebx + 0x20u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x5171A0u; SPILL(); f_526F90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    TS16((uint32_t)(ebx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5171B7u; SPILL(); f_526F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS16((uint32_t)(ebx + 0x24u), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.sf) goto L_5171C9;
    goto L_5171C3;
L_5171C3:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + 0x20u), (uint16_t)(((uint16_t)ecx)));
L_5171C9:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), (uint16_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_5171D6;
    goto L_5171D0;
L_5171D0:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + 0x22u), (uint16_t)(((uint16_t)ecx)));
L_5171D6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.sf) goto L_5171E4;
    goto L_5171DE;
L_5171DE:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + 0x24u), (uint16_t)(((uint16_t)eax)));
L_5171E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_5171E7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_51722C;
    goto L_5171ED;
L_5171ED:
    esi = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5171FFu; SPILL(); f_526F90(c); RELOAD();
    TS16((uint32_t)(ebx + 0x26u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x517212u; SPILL(); f_526F90(c); RELOAD();
    TS16((uint32_t)(ebx + 0x28u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x517225u; SPILL(); f_526F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS16((uint32_t)(ebx + 0x2Au), (uint16_t)(((uint16_t)eax)));
L_51722C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x8u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if ((f.sf == f.of)) goto L_517236;
    goto L_517235;
L_517235:
    esi = (uint32_t)(inc32(esi, &f));
L_517236:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_517243;
    goto L_51723D;
L_51723D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x517243u; SPILL(); f_516DF0(c); RELOAD();
L_517243:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51724E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_5171E7;
}

void f_517260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x80u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80000000u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x72u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x5172E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x73u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x5172EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x5172FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x75u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x517308u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x76u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFF98u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFF88u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x517379u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x77u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x517386u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x517393u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x79u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x5173A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5173BF;
    goto L_5173A9;
L_5173A9:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x5173B1u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B30u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    goto L_5173C1;
L_5173BF:
    eax = (uint32_t)(logic32(0, &f));
L_5173C1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x80000000u, &f);
    TS16((uint32_t)(edi + 0x20u), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_5173E4;
    goto L_5173CE;
L_5173CE:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x5173D6u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B30u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    goto L_5173E6;
L_5173E4:
    eax = (uint32_t)(logic32(0, &f));
L_5173E6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x80000000u, &f);
    TS16((uint32_t)(edi + 0x22u), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_517409;
    goto L_5173F3;
L_5173F3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esp -= 4; M32(esp) = 0x5173FBu; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B30u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    goto L_51740B;
L_517409:
    eax = (uint32_t)(logic32(0, &f));
L_51740B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x80000000u, &f);
    TS16((uint32_t)(edi + 0x24u), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_51742E;
    goto L_517418;
L_517418:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x517420u; SPILL(); f_5159D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633B30u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    goto L_517430;
L_51742E:
    eax = (uint32_t)(logic32(0, &f));
L_517430:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x80000000u, &f);
    TS16((uint32_t)(edi + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_517447;
    goto L_51743D;
L_51743D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x517445u; SPILL(); f_515E50(c); RELOAD();
    goto L_517449;
L_517447:
    eax = (uint32_t)(logic32(0, &f));
L_517449:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x80000000u, &f);
    TS16((uint32_t)(edi + 0x26u), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_517460;
    goto L_517456;
L_517456:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0x51745Eu; SPILL(); f_515E50(c); RELOAD();
    goto L_517462;
L_517460:
    eax = (uint32_t)(logic32(0, &f));
L_517462:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x80000000u, &f);
    TS16((uint32_t)(edi + 0x28u), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_517479;
    goto L_51746F;
L_51746F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x517477u; SPILL(); f_515E50(c); RELOAD();
    goto L_51747B;
L_517479:
    eax = (uint32_t)(logic32(0, &f));
L_51747B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF84u)), (uint32_t)0x80000000u, &f);
    TS16((uint32_t)(edi + 0x2Au), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_517492;
    goto L_517488;
L_517488:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp -= 4; M32(esp) = 0x517490u; SPILL(); f_515E50(c); RELOAD();
    goto L_517494;
L_517492:
    eax = (uint32_t)(logic32(0, &f));
L_517494:
    (void)sub16(TL16((uint32_t)(edi + 0x20u)), (uint16_t)0x0u, &f);
    TS16((uint32_t)(edi + 0x2Eu), (uint16_t)(((uint16_t)eax)));
    if ((f.sf == f.of)) goto L_5174A5;
    goto L_51749F;
L_51749F:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x20u), (uint16_t)(((uint16_t)eax)));
L_5174A5:
    (void)sub16(TL16((uint32_t)(edi + 0x22u)), (uint16_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_5174B2;
    goto L_5174AC;
L_5174AC:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x22u), (uint16_t)(((uint16_t)eax)));
L_5174B2:
    (void)sub16(TL16((uint32_t)(edi + 0x24u)), (uint16_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_5174BF;
    goto L_5174B9;
L_5174B9:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x24u), (uint16_t)(((uint16_t)eax)));
L_5174BF:
    (void)sub16(TL16((uint32_t)(edi + 0x2Cu)), (uint16_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_5174CC;
    goto L_5174C6;
L_5174C6:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x2Cu), (uint16_t)(((uint16_t)eax)));
L_5174CC:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5174D9;
    goto L_5174D3;
L_5174D3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5174D9u; SPILL(); f_516DF0(c); RELOAD();
L_5174D9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5174F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5174F0;
L_516DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_516E45;
    goto L_516DFD;
L_516DFD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x20u)));
    TS16((uint32_t)(edx + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x22u)));
    TS16((uint32_t)(edx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x24u)));
    TS16((uint32_t)(edx + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2Cu)));
    TS16((uint32_t)(edx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x26u)));
    TS16((uint32_t)(edx + 0x26u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x28u)));
    TS16((uint32_t)(edx + 0x28u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2Au)));
    TS16((uint32_t)(edx + 0x2Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2Eu)));
    TS16((uint32_t)(edx + 0x2Eu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_516E45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516E51u; SPILL(); f_520160(c); RELOAD();
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(eax));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_516E61;
    goto L_516E5D;
L_516E5D:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_516E61:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x20u)));
    TS16((uint32_t)(ecx + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x22u)));
    TS16((uint32_t)(ecx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    TS16((uint32_t)(ecx + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2Cu)));
    TS16((uint32_t)(ecx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x26u)));
    TS16((uint32_t)(ecx + 0x26u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x28u)));
    TS16((uint32_t)(ecx + 0x28u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2Au)));
    TS16((uint32_t)(ecx + 0x2Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2Eu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + 0x2Eu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5174F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    TS16((uint32_t)(ecx + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    TS16((uint32_t)(ecx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint8_t)edx));
    TS16((uint32_t)(ecx + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_517527;
    goto L_51751C;
L_51751C:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_516DF0;
L_517527:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_517530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x46u, &f));
    if (f.zf) goto L_517588;
    goto L_51753F;
L_51753F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5175A3;
    goto L_517544;
L_517544:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5175A3;
    goto L_517552;
L_517552:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_517575;
    goto L_51755D;
L_51755D:
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5175A3;
    goto L_517565;
L_517565:
    (void)sub32(ecx, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_517575;
    goto L_51756D;
L_51756D:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_5175A3;
    goto L_517575;
L_517575:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5175A3;
    goto L_51757B;
L_51757B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x517583u; SPILL(); f_517260(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_517588:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5175A3;
    goto L_517596;
L_517596:
    esp -= 4; M32(esp) = 0x51759Bu; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5175A3u; SPILL(); f_5174F0(c); RELOAD();
L_5175A3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_5175B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5175B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x6u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x80u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5175E6u; SPILL(); f_526F20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f));
    if (f.zf) goto L_517705;
    goto L_5175F5;
L_5175F5:
    esi = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x517607u; SPILL(); f_526F90(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebx + 0x20u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x517620u; SPILL(); f_526F90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    TS16((uint32_t)(ebx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x517637u; SPILL(); f_526F90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    TS16((uint32_t)(ebx + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51764Eu; SPILL(); f_526F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS16((uint32_t)(ebx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.sf) goto L_517660;
    goto L_51765A;
L_51765A:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + 0x20u), (uint16_t)(((uint16_t)ecx)));
L_517660:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), (uint16_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_51766D;
    goto L_517667;
L_517667:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + 0x22u), (uint16_t)(((uint16_t)ecx)));
L_51766D:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFECu)), (uint16_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_51767A;
    goto L_517674;
L_517674:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + 0x24u), (uint16_t)(((uint16_t)ecx)));
L_51767A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.sf) goto L_517688;
    goto L_517682;
L_517682:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
L_517688:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_51768B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5176E3;
    goto L_517691;
L_517691:
    esi = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5176A3u; SPILL(); f_526F90(c); RELOAD();
    TS16((uint32_t)(ebx + 0x26u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5176B6u; SPILL(); f_526F90(c); RELOAD();
    TS16((uint32_t)(ebx + 0x28u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5176C9u; SPILL(); f_526F90(c); RELOAD();
    TS16((uint32_t)(ebx + 0x2Au), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5176DCu; SPILL(); f_526F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS16((uint32_t)(ebx + 0x2Eu), (uint16_t)(((uint16_t)eax)));
L_5176E3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x8u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if ((f.sf == f.of)) goto L_5176ED;
    goto L_5176EC;
L_5176EC:
    esi = (uint32_t)(inc32(esi, &f));
L_5176ED:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5176FA;
    goto L_5176F4;
L_5176F4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5176FAu; SPILL(); f_516DF0(c); RELOAD();
L_5176FA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_517705:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_51768B;
}

void f_517710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_517710;
L_516DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_516E45;
    goto L_516DFD;
L_516DFD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x20u)));
    TS16((uint32_t)(edx + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x22u)));
    TS16((uint32_t)(edx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x24u)));
    TS16((uint32_t)(edx + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2Cu)));
    TS16((uint32_t)(edx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x26u)));
    TS16((uint32_t)(edx + 0x26u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x28u)));
    TS16((uint32_t)(edx + 0x28u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2Au)));
    TS16((uint32_t)(edx + 0x2Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x2Eu)));
    TS16((uint32_t)(edx + 0x2Eu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_516E45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x516E51u; SPILL(); f_520160(c); RELOAD();
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(eax));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_516E61;
    goto L_516E5D;
L_516E5D:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(eax + 0x1Cu)), &f)));
L_516E61:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x20u)));
    TS16((uint32_t)(ecx + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x22u)));
    TS16((uint32_t)(ecx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x24u)));
    TS16((uint32_t)(ecx + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2Cu)));
    TS16((uint32_t)(ecx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x26u)));
    TS16((uint32_t)(ecx + 0x26u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x28u)));
    TS16((uint32_t)(ecx + 0x28u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2Au)));
    TS16((uint32_t)(ecx + 0x2Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2Eu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + 0x2Eu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_517710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    TS16((uint32_t)(ecx + 0x24u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    TS16((uint32_t)(ecx + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x18u, &f));
    TS16((uint32_t)(ecx + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edx);
    TS16((uint32_t)(ecx + 0x2Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_517750;
    goto L_517745;
L_517745:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_516DF0;
L_517750:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_517760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[2].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x20u)));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x26u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x22u)));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x28u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x24u)));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x2Au)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x2Cu)));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x2Eu)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(esi);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0xCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0xCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x633CB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_517910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517910:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_517956;
    goto L_517922;
L_517922:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0xFFFFu);
L_517928:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_517948;
    goto L_517931;
L_517931:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x517936u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_517948;
    goto L_517944;
L_517944:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ebx), &f)));
L_517948:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_517928;
    goto L_517955;
L_517955:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_517956:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_517970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x517982u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    if (f.zf) goto L_5179FC;
    goto L_51798B;
L_51798B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_517993:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    (void)sub32(ecx, eax, &f);
    if (!f.cf) goto L_5179CA;
    goto L_51799D;
L_51799D:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_5179CA;
    goto L_5179A6;
L_5179A6:
    edi = (uint32_t)(edx);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_5179BA;
    goto L_5179B2;
L_5179B2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5179BAu; SPILL(); f_47C5A0(c); RELOAD();
L_5179BA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5179E4;
    goto L_5179C1;
L_5179C1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_5179E4;
L_5179CA:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_5179D7;
    goto L_5179CF;
L_5179CF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5179D7u; SPILL(); f_47C5A0(c); RELOAD();
L_5179D7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5179E4;
    goto L_5179DE;
L_5179DE:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
L_5179E4:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x4u, &f)));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x5179F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), eax, &f);
    if (!f.zf) goto L_517993;
    goto L_5179FB;
L_5179FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_5179FC:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_517A09;
    goto L_517A05;
L_517A05:
    TS16((uint32_t)(ebx + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(ebx + 0x1Cu)), &f)));
L_517A09:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x517A14u; SPILL(); f_47BBC0(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_517A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_517A64;
    goto L_517A31;
L_517A31:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_517A40:
    esi = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x517A4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_517A5C;
    goto L_517A58;
L_517A58:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)ebx), &f)));
L_517A5C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_517A40;
    goto L_517A60;
L_517A60:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_517A64:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_517A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_517AC3;
    goto L_517A7C;
L_517A7C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_517A80:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), eax, &f);
    if (f.zf) goto L_517A96;
    goto L_517A85;
L_517A85:
    edx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_517A80;
    goto L_517A91;
L_517A91:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_517A96:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_517AA8;
    goto L_517AA0;
L_517AA0:
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)(eax));
    goto L_517AAA;
L_517AA8:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_517AAA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x517AB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_517AC3;
    goto L_517ABA;
L_517ABA:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_517AC3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_517AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517AD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_517B22;
    goto L_517ADC;
L_517ADC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_517AE0:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_517AF5;
    goto L_517AE4;
L_517AE4:
    edx = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_517AE0;
    goto L_517AF0;
L_517AF0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_517AF5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_517B07;
    goto L_517AFF;
L_517AFF:
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)(eax));
    goto L_517B09;
L_517B07:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_517B09:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x517B10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_517B22;
    goto L_517B19;
L_517B19:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_517B22:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_517B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_517B49;
    goto L_517B45;
L_517B45:
    TS16((uint32_t)(edx + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(edx + 0x1Cu)), &f)));
L_517B49:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_517B5F;
    goto L_517B50;
L_517B50:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_517B5F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x20u)), &f);
    if ((f.sf == f.of)) goto L_517B76;
    goto L_517B67;
L_517B67:
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)(esi));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_517B76:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_517B80:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_517BD9;
    goto L_517B87;
L_517B87:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_517BC0;
    goto L_517B91;
L_517B91:
    (void)sub32(ecx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_517B9A;
    goto L_517B95;
L_517B95:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x20u)), &f);
    if ((f.sf != f.of)) goto L_517BAB;
    goto L_517B9A;
L_517B9A:
    ebx = (uint32_t)(esi);
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_517B80;
    goto L_517BA2;
L_517BA2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_517BAB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_517BC0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_517BD9:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_517C15;
    goto L_517BDF;
L_517BDF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_517BF7;
    goto L_517BEF;
L_517BEF:
    TS32((uint32_t)(ebx + 0xBCu), (uint32_t)(edx));
    goto L_517BFC;
L_517BF7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_517BFC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x517C03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_517C15;
    goto L_517C0C;
L_517C0C:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_517C15:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_517C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_517C36:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_517D87;
    goto L_517C4A;
L_517C4A:
L_517C50:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    eax = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_517C72;
    goto L_517C5F;
L_517C5F:
L_517C60:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_517C6F;
    goto L_517C64;
L_517C64:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_517C60;
    goto L_517C6F;
L_517C6F:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_517C72:
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_517C90;
    goto L_517C7B;
L_517C7B:
L_517C80:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_517C90;
    goto L_517C84;
L_517C84:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.cf) goto L_517C80;
    goto L_517C90;
L_517C90:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_517D08;
    goto L_517C94;
L_517C94:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_517D22;
    goto L_517C9C;
L_517C9C:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x20u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_517CDB;
    goto L_517CA4;
L_517CA4:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_517CC5;
    goto L_517CAE;
L_517CAE:
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(edx));
    edi = (uint32_t)(dec32(edi, &f));
    esi = (uint32_t)(edx);
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(ecx);
    goto L_517D04;
L_517CC5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    esi = (uint32_t)(edx);
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(ecx);
    goto L_517D04;
L_517CDB:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_517CED;
    goto L_517CE5;
L_517CE5:
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(eax));
    goto L_517CF2;
L_517CED:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_517CF2:
    esi = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0xBCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(ecx);
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_517D04:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_517C94;
    goto L_517D08;
L_517D08:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_517D74;
    goto L_517D0C;
L_517D0C:
L_517D10:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_517D5C;
    goto L_517D1A;
L_517D1A:
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(eax));
    goto L_517D61;
L_517D22:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_517D74;
    goto L_517D26;
L_517D26:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_517D30:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_517D42;
    goto L_517D3A;
L_517D3A:
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(edx));
    goto L_517D44;
L_517D42:
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_517D44:
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(edx);
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_517D30;
    goto L_517D57;
L_517D57:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_517D74;
L_517D5C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_517D61:
    TS32((uint32_t)(eax + 0xBCu), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_517D10;
    goto L_517D74;
L_517D74:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_517C50;
    goto L_517D84;
L_517D84:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_517D87:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_517C36;
    goto L_517D95;
L_517D95:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_517DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_517DC5;
    goto L_517DAC;
L_517DAC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_517DC5;
    goto L_517DB2;
L_517DB2:
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_517DC7;
    goto L_517DBB;
L_517DBB:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_517DB2;
    goto L_517DC5;
L_517DC5:
    eax = (uint32_t)(logic32(0, &f));
L_517DC7:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_517DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0xC4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_517DEB;
    goto L_517DE6;
L_517DE6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_517DF6;
L_517DEB:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_517DF4;
    goto L_517DF0;
L_517DF0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_517DF6;
L_517DF4:
    eax = (uint32_t)(ebx);
L_517DF6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_517E29;
    goto L_517DFD;
L_517DFD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_517E17;
    goto L_517E04;
L_517E04:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_517E17;
    goto L_517E09;
L_517E09:
L_517E10:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_517E10;
    goto L_517E17;
L_517E17:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x517E1Fu; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x517E28u; SPILL(); f_426220(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_517E29:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_517E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x633A18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = TL32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = TL32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xCCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = TL32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = TL32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_517EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_517EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0xC8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0xCCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xD0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0xD4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2] = c->xmm[3];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[5].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x10u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0x1Cu));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[3];
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x44FA0000u));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0x1Cu));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[6];
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x44FA0000u));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0x1Cu));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[6];
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x44FA0000u));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0x20u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0x1Cu));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x44FA0000u));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_518020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_518044;
    goto L_518035;
L_518035:
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x518042u; SPILL(); f_518780(c); RELOAD();
    goto L_518075;
L_518044:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x24u)));
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x25u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFFE5u)) = (uint8_t)(((uint8_t)eax));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x26u)));
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
L_518075:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xC8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[7].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x20u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[5];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[5].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5] = c->xmm[1];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x1Cu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5181DA;
    goto L_5181A6;
L_5181A6:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x8u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0xCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[4].u[0];
    goto L_5181F6;
L_5181DA:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[4].u[0];
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x1u));
L_5181F6:
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    if (f.zf) goto L_518235;
    goto L_518201;
L_518201:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x8u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0xCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[4].u[0];
    goto L_518251;
L_518235:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[4].u[0];
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x1u));
L_518251:
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_51828B;
    goto L_518257;
L_518257:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x8u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0xCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[5].u[0];
    goto L_5182A7;
L_51828B:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[5].u[0];
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x1u));
L_5182A7:
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5182E1;
    goto L_5182AD;
L_5182AD:
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0x8u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(eax + 0xCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] > s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    M32((uint32_t)(eax + 0xCu)) = c->xmm[3].u[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_5182E1:
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[3].u[0];
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_518300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518300:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x518309u; SPILL(); f_520010(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_518318;
    goto L_518314;
L_518314:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_518318:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD0u)));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x51835Cu; SPILL(); f_516B20(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51836E;
    goto L_518365;
L_518365:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_51836E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_518380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5183C6;
    goto L_5183AD;
L_5183AD:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_5183C6;
    goto L_5183B1;
L_5183B1:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x5183C0u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_5183C6:
    (void)sub32(TL32((uint32_t)(esi + 0xC0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5183D8;
    goto L_5183CF;
L_5183CF:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, esi, &f);
    goto L_51855A;
L_5183D8:
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x2u), &f)));
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4Cu));
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x5Cu));
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x6Cu));
    M32((uint32_t)(esp + 0x74u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2C1Cu)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(eax*8 + 0x271Cu));
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x50u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x51846Du; SPILL(); f_517EA0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x50u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x51848Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5184AB;
    goto L_518493;
L_518493:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x64u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x5184A5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_5184AB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2E20u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2C2u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + eax*8)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(esp + 0x24u), &c->xmm[0], 16);
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x7Cu)); esp -= 4; M32(esp) = 0x5184D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5184E9u; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5184F9u; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x518509u; SPILL(); f_5888A0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x518519u; SPILL(); f_5888A0(c); RELOAD();
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x94u)); esp -= 4; M32(esp) = 0x518551u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, M32((uint32_t)(esp + 0x1Cu)), &f);
L_51855A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) { eax = (uint32_t)(edx); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x51856Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_518580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_518580;
L_516B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_516B60;
    goto L_516B3D;
L_516B3D:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_516B59;
    goto L_516B50;
L_516B50:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_516B59:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_516B60:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_516B6F;
    goto L_516B67;
L_516B67:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x516B6Fu; SPILL(); f_516DF0(c); RELOAD();
L_516B6F:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x9Cu)));
    TS16((uint32_t)(esi + 0x9Cu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x9Eu)));
    TS16((uint32_t)(esi + 0x9Eu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xA0u)));
    TS16((uint32_t)(esi + 0xA0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xA8u)));
    TS16((uint32_t)(esi + 0xA8u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xA2u)));
    TS16((uint32_t)(esi + 0xA2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xA4u)));
    TS16((uint32_t)(esi + 0xA4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xA6u)));
    TS16((uint32_t)(esi + 0xA6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xAAu)));
    TS16((uint32_t)(esi + 0xAAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xB0u)));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0xFEu), &f)));
    TS16((uint32_t)(esi + 0xB0u), (uint16_t)(((uint16_t)eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_516C1E;
    goto L_516BFD;
L_516BFD:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x28u)));
    memcpy(MEM + (uint32_t)(esi + 0x28u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x38u)));
    memcpy(MEM + (uint32_t)(esi + 0x38u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(edi + 0x48u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x48u)) = c->xmm[0].q[0];
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x1u), &f)));
L_516C1E:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x50u)));
    memcpy(MEM + (uint32_t)(esi + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x60u)));
    memcpy(MEM + (uint32_t)(esi + 0x60u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(edi + 0x70u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(esi + 0x70u)) = c->xmm[0].q[0];
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xB8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(edi + 0xB8u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) ^ ((uint8_t)eax)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xB8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xB8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)eax)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x20u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xB8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)edx)), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) ^ ((uint8_t)edx)), &f));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xB8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(edi + 0xB8u))), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_518580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC0u)));
    TS32((uint32_t)(edx + 0xC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    TS32((uint32_t)(edx + 0xC8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCCu)));
    TS32((uint32_t)(edx + 0xCCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD0u)));
    TS32((uint32_t)(edx + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD4u)));
    TS32((uint32_t)(edx + 0xD4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_516B20;
}

void f_5185D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5185D0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(ecx + 0x26u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5185F8;
    goto L_5185D7;
L_5185D7:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp -= 4; M32(esp) = 0x5185EEu; SPILL(); f_4829D0(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633BFCu));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5185F8:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_518600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x80u), &f));
    eax = (uint32_t)((uint32_t)0x7u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    if (f.zf) goto L_518681;
    goto L_51861F;
L_51861F:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x51862Fu; SPILL(); f_526F20(c); RELOAD();
    esi = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x518641u; SPILL(); f_526F90(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(edi);
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339DCu));
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x518664u; SPILL(); f_526F90(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339DCu));
    M32((uint32_t)(ebx + 0x10u)) = c->xmm[0].u[0];
L_518681:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax*4 + 0x5C5D7Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & TL8((uint32_t)(edx + edi))), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_51869F;
    goto L_518694;
L_518694:
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_51869F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_5186FF;
    goto L_5186A3;
L_5186A3:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x5186B3u; SPILL(); f_526F20(c); RELOAD();
    esi = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5186C5u; SPILL(); f_526F90(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(edi);
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339B4u));
    M32((uint32_t)(ebx + 0x14u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x5186E8u; SPILL(); f_526F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339B4u));
    M32((uint32_t)(ebx + 0x18u)) = c->xmm[0].u[0];
L_5186FF:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x51870Fu; SPILL(); f_526F20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_518762;
    goto L_518716;
L_518716:
    esi = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x518728u; SPILL(); f_526F90(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(edi);
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A18u));
    M32((uint32_t)(ebx + 0x1Cu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x51874Bu; SPILL(); f_526F90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A18u));
    M32((uint32_t)(ebx + 0x20u)) = c->xmm[0].u[0];
L_518762:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x8u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if ((f.sf == f.of)) goto L_51876C;
    goto L_51876B;
L_51876B:
    eax = (uint32_t)(inc32(eax, &f));
L_51876C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(ebx + 0x24u), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(ebx + 0x26u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_518780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x42C80000u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x42C80000u));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    TS32((uint32_t)(edx + 0x8u), (uint32_t)((uint32_t)0x0u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[3];
    TS16((uint32_t)(edx + 0x24u), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    TS8((uint32_t)(edx + 0x26u), (uint8_t)((uint8_t)0x0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x14u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[6];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(edx + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(edx + 0x10u)) = c->xmm[1].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ecx + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(edx + 0x1Cu)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax + 0x20u));
    eax = (uint32_t)(edx);
    M32((uint32_t)(edx + 0x14u)) = c->xmm[0].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ecx + 0x20u));
    M32((uint32_t)(edx + 0x20u)) = c->xmm[4].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5188B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5188B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5C5C10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5188D1;
    goto L_5188C1;
L_5188C1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x5188CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_5188D1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_5188E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5188E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59EFE6u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)(esi + 0x7Cu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEBACu));
    ecx = (uint32_t)(edx);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0x4Cu), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x4Eu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0x74u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x76u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x5189C9u; SPILL(); f_431AA0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5C6368u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)((uint8_t)0x20u));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(eax));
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

void f_518A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F02Eu; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEBACu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x518A4Bu; SPILL(); f_516AB0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x7Cu));
    esp -= 4; M32(esp) = 0x518A57u; SPILL(); f_431CE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x518A72u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_518A90;
    goto L_518A80;
L_518A80:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x518A86u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_518A90:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_518AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518AB0:
    TS8((uint32_t)(ecx + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xB8u)) & (uint8_t)0x7Fu), &f)));
    esp += 4; SPILL(); return;
}

void f_518AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518AC0:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0xB0u)));
    esp += 4; SPILL(); return;
}

void f_518AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518AD0:
    TS8((uint32_t)(ecx + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xB8u)) & (uint8_t)0xFDu), &f)));
    esp += 4; SPILL(); return;
}

void f_518AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518AE0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 16; SPILL(); return;
}

void f_518AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x518AFBu; SPILL(); f_518A10(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_518B0F;
    goto L_518B01;
L_518B01:
    { uint32_t v_ = 0xC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x518B0Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_518B0F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_518B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518B60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x518B68u; SPILL(); f_503F50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x518B6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_518B86;
    goto L_518B75;
L_518B75:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x518B7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_518B75;
    goto L_518B86;
L_518B86:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_518B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518B90:
    TS8((uint32_t)(ecx + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xB8u)) & (uint8_t)0x7Fu), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_518BB3;
    goto L_518BA2;
L_518BA2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = 0x518BA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_518BA2;
    goto L_518BB3;
L_518BB3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_518BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_518CEA;
    goto L_518BD5;
L_518BD5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x518C14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x518C21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_518CEA;
    goto L_518C2E;
L_518C2E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_518CEA;
    goto L_518C3B;
L_518C3B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x518C43u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x518C50u; SPILL(); f_5159D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x518C60u; SPILL(); f_519610(c); RELOAD();
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFDCu));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(0x6339F4u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x7Au; esp -= 4; M32(esp) = v_; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x10u);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x6339F4u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFDCu));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x10u);
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[4].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[2].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x518CDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x518CEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_518CEA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_518D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_518EC0;
    goto L_518D15;
L_518D15:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x518D54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x518D61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_518EC0;
    goto L_518D6E;
L_518D6E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_518EC0;
    goto L_518D7B;
L_518D7B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x518D83u; SPILL(); f_5159D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x518D90u; SPILL(); f_5159D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x518DA0u; SPILL(); f_519610(c); RELOAD();
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x6339F4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339F4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    c->xmm[4].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)(esi);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    { uint32_t v_ = 0x7Au; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[7];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x5C7140u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x10u);
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[0].f[0];
    c->xmm[0] = c->xmm[7];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[4];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[3].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x518EB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = 0x518EC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_518EC0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_518ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518ED0:
    (void)sub8(TL8((uint32_t)(ecx + 0x4Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_518F03;
    goto L_518ED6;
L_518ED6:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x6339C8u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x34u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x518EFAu; SPILL(); f_437C20(c); RELOAD();
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    esp += 4; SPILL(); return;
L_518F03:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp += 4; SPILL(); return;
}

void f_518F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518F10:
    eax = (uint32_t)((uint32_t)(ecx + 0xC8u));
    esp += 4; SPILL(); return;
}

void f_518F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518F20:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x5u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    esp += 4; SPILL(); return;
}

void f_518F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518F30:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_518F5A;
    goto L_518F37;
L_518F37:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_518F53;
    goto L_518F4A;
L_518F4A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_518F53:
    TS32((uint32_t)(ecx + 0x78u), (uint32_t)((uint32_t)0x0u));
L_518F5A:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x1u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx + 0xB2u), (uint16_t)(((uint16_t)eax)));
    esp += 4; SPILL(); return;
}

void f_518F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518F70:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xE4u)));
    esp += 4; SPILL(); return;
}

void f_518F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518F80:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xE8u)));
    esp += 4; SPILL(); return;
}

void f_518F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_518F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596470u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x518FCFu; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_518FDC;
    goto L_518FD7;
L_518FD7:
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    goto L_518FE4;
L_518FDC:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_518FE4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x518FEDu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x518FFCu; SPILL(); f_4FD0F0(c); RELOAD();
    TS32((uint32_t)(edi + 0xFCu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_51901A;
    goto L_51900F;
L_51900F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x519017u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51901A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x519031u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_519040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_519050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x100u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_519060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F082u; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x519091u; SPILL(); f_5188E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEB24u));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(esi + 0xDCu), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(esi + 0x108u));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xF7u), &f)));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x519105u; SPILL(); f_50F0C0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x10u), &f)));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x519121u; SPILL(); f_519210(c); RELOAD();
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

void f_519140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F0D2u; esp -= 4; M32(esp) = v_; }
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
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CEB24u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    esp -= 4; M32(esp) = 0x51917Bu; SPILL(); f_519210(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(esi + 0x108u));
    esp -= 4; M32(esp) = 0x51918Au; SPILL(); f_50F1A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5191AB;
    goto L_519198;
L_519198:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51919Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)((uint32_t)0x0u));
L_5191AB:
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0xC8u));
    esp -= 4; M32(esp) = 0x5191CEu; SPILL(); f_517A20(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5191DCu; SPILL(); f_518A10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5191F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5191F0;
L_516AB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_516AE1;
    goto L_516ABE;
L_516ABE:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_516ADA;
    goto L_516AD1;
L_516AD1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_516ADA:
    TS32((uint32_t)(ecx + 0x78u), (uint32_t)((uint32_t)0x0u));
L_516AE1:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xBCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xB2u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + 0xB6u), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xB8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x20u), &f));
    TS8((uint32_t)(ecx + 0xB8u), (uint8_t)(((uint8_t)eax)));
    esp += 4; SPILL(); return;
L_5191F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x5191F8u; SPILL(); f_519210(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5191FFu; SPILL(); f_51D910(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_516AB0;
}

void f_519210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_519210;
L_50E550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E58B;
    goto L_50E565;
L_50E565:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0x4u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x50E573u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_50E585;
    goto L_50E57C;
L_50E57C:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ebx + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(ebx + 0x1Cu)), ((uint16_t)eax), &f)));
L_50E585:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.cf) goto L_50E565;
    goto L_50E58B;
L_50E58B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E5A2;
    goto L_50E592;
L_50E592:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E598u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)((uint32_t)0x0u));
L_50E5A2:
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E612;
    goto L_50E5CA;
L_50E5CA:
L_50E5D0:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + ebx*8 + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_50E60D;
    goto L_50E5DB;
L_50E5DB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E5F2;
    goto L_50E5E2;
L_50E5E2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E5E8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_50E5F2:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x50E607u; SPILL(); f_565DE5(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_50E60D:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, eax, &f);
    if (f.cf) goto L_50E5D0;
    goto L_50E612;
L_50E612:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_50E629;
    goto L_50E619;
L_50E619:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x50E61Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x0u));
L_50E629:
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x50E63Eu; SPILL(); f_50E650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_519210:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xC8u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x519229u; SPILL(); f_517A20(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51929A;
    goto L_519233;
L_519233:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51924A;
    goto L_51923A;
L_51923A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x519240u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_51924A:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_519290;
    goto L_519261;
L_519261:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_519278;
    goto L_519268;
L_519268:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51926Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_519278:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x51928Du; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_519290:
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)((uint32_t)0x0u));
L_51929A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5192B7;
    goto L_5192A4;
L_5192A4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5192AAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)((uint32_t)0x0u));
L_5192B7:
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f));
    TS32((uint32_t)(esi + 0xE8u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xA1u), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_51930B;
    goto L_5192E9;
L_5192E9:
    (void)sub8(TL8((uint32_t)(0x791291u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51930B;
    goto L_5192F2;
L_5192F2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF7u), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x18u)); esp -= 4; M32(esp) = 0x51930Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_51930B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xE4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xEEu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xF2u), (uint32_t)((uint32_t)0x10000u));
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_519364;
    goto L_519354;
L_519354:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x51935Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x100u), (uint32_t)((uint32_t)0x0u));
L_519364:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(esi + 0x108u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_50E550;
}

void f_519380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F0FFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5193BBu; SPILL(); f_5194F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x108u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x108u));
    esp -= 4; M32(esp) = 0x5193CDu; SPILL(); f_50FF90(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x15Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_519438;
    goto L_5193D6;
L_5193D6:
    (void)sub32(TL32((uint32_t)(esi + 0x15Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_519427;
    goto L_5193DF;
L_5193DF:
    ecx = (uint32_t)((uint32_t)0x14u);
    esp -= 4; M32(esp) = 0x5193E9u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_519418;
    goto L_5193F7;
L_5193F7:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x0u));
    goto L_51941A;
L_519418:
    eax = (uint32_t)(logic32(0, &f));
L_51941A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(eax));
L_519427:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x15Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    esp -= 4; M32(esp) = 0x519438u; SPILL(); f_51D750(c); RELOAD();
L_519438:
    eax = (uint32_t)((uint32_t)(edi + 0xCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCCu));
    esp -= 4; M32(esp) = 0x51944Au; SPILL(); f_51D830(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xE0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(eax));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xADu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x20u), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | (uint8_t)0x80u), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0xB4u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF8u)));
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xF4u)));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) | (uint8_t)0x8u), &f)));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(esi + 0xF4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xB2u)));
    TS16((uint32_t)(esi + 0xB2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5194D7u; SPILL(); f_516B20(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5194F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5194F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x519502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51953A;
    goto L_51950E;
L_51950E:
L_519510:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(edx + 0x34u)); esp -= 4; M32(esp) = 0x519517u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_519526;
    goto L_519520;
L_519520:
    TS32((uint32_t)(eax + 0xC4u), (uint32_t)(edi));
L_519526:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x519530u; SPILL(); f_517B30(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_519510;
    goto L_51953A;
L_51953A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_519550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519550:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t v_ = TL32((uint32_t)(edi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51955Fu; SPILL(); f_51FEB0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51956E;
    goto L_51956A;
L_51956A:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x1Cu)), &f)));
L_51956E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x80u)); esp -= 4; M32(esp) = 0x519579u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51958B;
    goto L_519582;
L_519582:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(esi + 0x1Cu)), ((uint16_t)eax), &f)));
L_51958B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_519590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5195AE;
    goto L_5195A2;
L_5195A2:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5195AAu; SPILL(); f_518BC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_5195AE:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_5195C3;
    goto L_5195B5;
L_5195B5:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_5195A2;
    goto L_5195BC;
L_5195BC:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_5195A2;
    goto L_5195C3;
L_5195C3:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5195CBu; SPILL(); f_518BC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5195D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5195D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_5195EE;
    goto L_5195E2;
L_5195E2:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5195EAu; SPILL(); f_518D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_5195EE:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_519603;
    goto L_5195F5;
L_5195F5:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_5195E2;
    goto L_5195FC;
L_5195FC:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_5195E2;
    goto L_519603;
L_519603:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51960Bu; SPILL(); f_518D00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_519610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F12Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x434u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    c->xmm[7].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x42C80000u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0x24u), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(edi + 0x26u), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5198C5;
    goto L_5196AF;
L_5196AF:
    edi = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
L_5196B6:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_519722;
    goto L_5196BF;
L_5196BF:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(0x7E1474u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_519709;
    goto L_5196CE;
L_5196CE:
    { uint32_t v_ = 0x7E1474u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5196D8u; SPILL(); f_566094(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x7E1474u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_519709;
    goto L_5196E4;
L_5196E4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)0x7E1478u);
    esp -= 4; M32(esp) = 0x5196F5u; SPILL(); f_437CB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = 0x7E1474u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x519706u; SPILL(); f_566055(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_519709:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x1u), &f);
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    if (!f.zf) goto L_51971A;
    goto L_519715;
L_519715:
    eax = (uint32_t)((uint32_t)0x7E1478u);
L_51971A:
    M32((uint32_t)(ebp + ebx*4 + 0xFFFFFBF0u)) = (uint32_t)(eax);
    ebx = (uint32_t)(inc32(ebx, &f));
L_519722:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5196B6;
    goto L_51972C;
L_51972C:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFFFu, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    c->xmm[7].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    if (f.sf) goto L_5198BF;
    goto L_519743;
L_519743:
L_519750:
    eax = (uint32_t)(M32((uint32_t)(ebp + ebx*4 + 0xFFFFFBF0u)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)((uint32_t)0x42C80000u);
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1] = c->xmm[3];
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = c->xmm[0].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)((uint32_t)0x42C80000u);
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFBC8u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[7].f[0];
    c->xmm[0] = c->xmm[5];
    M16((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint16_t)((uint16_t)0x0u);
    c->xmm[7].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M8((uint32_t)(ebp + 0xFFFFFBE6u)) = (uint8_t)((uint8_t)0x0u);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFBE8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFBE8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    M32((uint32_t)(ebp + 0xFFFFFBCCu)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x14u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[7];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x1Cu));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x6339F4u));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFBC0u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(0x6339F4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(edi + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(edi + 0x20u));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFBD0u)));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = c->xmm[3].u[0];
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFBE0u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edi + 0x20u)) = c->xmm[0].q[0];
    if (!f.sf) goto L_519750;
    goto L_5198BF;
L_5198BF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
L_5198C5:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_519A2D;
    goto L_5198D2;
L_5198D2:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x34u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x38u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x3Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[1] = c->xmm[3];
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)((uint32_t)0x42C80000u);
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x40u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)((uint32_t)0x42C80000u);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = c->xmm[0].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFBC8u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[7].f[0];
    c->xmm[0] = c->xmm[5];
    M16((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint16_t)((uint16_t)0x0u);
    c->xmm[7].u[0] = M32((uint32_t)(edi + 0x18u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M8((uint32_t)(ebp + 0xFFFFFBE6u)) = (uint8_t)((uint8_t)0x0u);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFBECu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFBECu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    M32((uint32_t)(ebp + 0xFFFFFBCCu)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edi + 0x14u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[7];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x48u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633C30u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(eax + 0x44u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x44u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x6339F4u));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFBC0u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(edi + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x48u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x6339F4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(edi + 0x20u));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFBD0u)));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = c->xmm[3].u[0];
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[0].q[0] = M64((uint32_t)(ebp + 0xFFFFFBE0u)); c->xmm[0].q[1] = 0;
    M64((uint32_t)(edi + 0x20u)) = c->xmm[0].q[0];
L_519A2D:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x519A47u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_519A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_519A89;
    goto L_519A77;
L_519A77:
    eax = (uint32_t)((uint32_t)(edi + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x519A85u; SPILL(); f_518780(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_519AC1;
L_519A89:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x24u)));
    M8((uint32_t)(esp + 0x58u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x25u)));
    memcpy(MEM + (uint32_t)(esp + 0x34u), &c->xmm[0], 16);
    M8((uint32_t)(esp + 0x59u)) = (uint8_t)(((uint8_t)eax));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x26u)));
    M8((uint32_t)(esp + 0x5Au)) = (uint8_t)(((uint8_t)eax));
    memcpy(MEM + (uint32_t)(esp + 0x44u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(esp + 0x34u));
    M32((uint32_t)(esp + 0x54u)) = c->xmm[0].u[0];
L_519AC1:
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    M32((uint32_t)(esp + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x1Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x2Cu)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x24u)));
    M8((uint32_t)(esp + 0x30u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x25u)));
    M8((uint32_t)(esp + 0x31u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x26u)));
    M8((uint32_t)(esp + 0x32u)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_519BFA;
    goto L_519B49;
L_519B49:
L_519B50:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M8((uint32_t)(esp + 0x44u)) = (uint8_t)((uint8_t)0x0u);
    memcpy(MEM + (uint32_t)(esp + 0x34u), &c->xmm[0], 16);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_519B79;
    goto L_519B66;
L_519B66:
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x519B77u; SPILL(); f_518020(c); RELOAD();
    goto L_519B93;
L_519B79:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_519BEC;
    goto L_519B82;
L_519B82:
    eax = (uint32_t)((uint32_t)(esp + 0x34u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x519B93u; SPILL(); f_519A50(c); RELOAD();
L_519B93:
    (void)sub8(M8((uint32_t)(esp + 0x44u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_519BEC;
    goto L_519B9A;
L_519B9A:
    (void)sub8(TL8((uint32_t)(esi + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_519BE0;
    goto L_519BA0;
L_519BA0:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(esi)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(esi + 0x4u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(esp + 0x3Cu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(esi + 0xCu)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    goto L_519BEC;
L_519BE0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esp + 0x34u)));
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    TS8((uint32_t)(esi + 0x10u), (uint8_t)((uint8_t)0x1u));
L_519BEC:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_519B50;
    goto L_519BFA;
L_519BFA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esp), &f));
    esp -= 4; M32(esp) = 0x519C07u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_519C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (!f.zf) goto L_519C3B;
    goto L_519C26;
L_519C26:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_519C8C;
    goto L_519C2D;
L_519C2D:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_519C3B;
    goto L_519C34;
L_519C34:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_519C8C;
    goto L_519C3B;
L_519C3B:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_519C8C;
    goto L_519C41;
L_519C41:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x519C46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_519C5C;
    goto L_519C4E;
L_519C4E:
L_519C50:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_519C50;
    goto L_519C5C;
L_519C5C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x519C6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x20u)), &f);
    if (f.zf) goto L_519CAE;
    goto L_519C74;
L_519C74:
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x519C7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x519C86u; SPILL(); f_517C20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_519C8C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x519C91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_519CAE;
    goto L_519C97;
L_519C97:
    (void)sub32(TL32((uint32_t)(eax + 0x24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_519CA4;
    goto L_519C9D;
L_519C9D:
    TS32((uint32_t)(eax + 0x24u), (uint32_t)((uint32_t)0x0u));
L_519CA4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_519C97;
    goto L_519CAE;
L_519CAE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_519CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_519D24;
    goto L_519CD5;
L_519CD5:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_519D24;
    goto L_519CD9;
L_519CD9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xC4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_519D23;
    goto L_519CE4;
L_519CE4:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x519CEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_519D19;
    goto L_519CF1;
L_519CF1:
    (void)sub32(TL32((uint32_t)(eax + 0x20u)), esi, &f);
    if (f.zf) goto L_519D13;
    goto L_519CF6;
L_519CF6:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_519CF1;
    goto L_519D00;
L_519D00:
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(esi));
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x4u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_519D13:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
L_519D19:
    TS32((uint32_t)(ebx + 0x20u), (uint32_t)(esi));
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x4u), &f)));
L_519D23:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_519D24:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_519D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_519DC2;
    goto L_519D44;
L_519D44:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_519D53;
    goto L_519D4F;
L_519D4F:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_519D6E;
L_519D53:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_519D6C;
    goto L_519D5A;
L_519D5A:
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.zf) goto L_519D68;
    goto L_519D61;
L_519D61:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (!f.zf) goto L_519D6C;
    goto L_519D68;
L_519D68:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_519D6E;
L_519D6C:
    esi = (uint32_t)(logic32(0, &f));
L_519D6E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x519D83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_519D9E;
    goto L_519D89;
L_519D89:
L_519D90:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_519DA5;
    goto L_519D94;
L_519D94:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_519D90;
    goto L_519D9E;
L_519D9E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_519DA5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xECu)) | (uint8_t)0x4u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_519DC2:
    esp -= 4; M32(esp) = 0x519DC7u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x519DCFu; SPILL(); f_519CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_519DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_519DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F1B8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1BCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_519E39;
    goto L_519E34;
L_519E34:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_519E42;
L_519E39:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    ecx = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
L_519E42:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE48u));
    esp -= 4; M32(esp) = 0x519E4Eu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    esp -= 4; M32(esp) = 0x519E67u; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CEB18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    esp -= 4; M32(esp) = 0x519E7Cu; SPILL(); f_428630(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_519E8E;
    goto L_519E80;
L_519E80:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    esp -= 4; M32(esp) = 0x519E8Eu; SPILL(); f_4286B0(c); RELOAD();
L_519E8E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)edx));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEACu)));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(ecx);
    if (f.zf) goto L_519F55;
    goto L_519EC5;
L_519EC5:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2u, &f);
    if (!f.cf) goto L_519F0D;
    goto L_519ECB;
L_519ECB:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_519ED3;
    goto L_519ECF;
L_519ECF:
    esi = (uint32_t)(ebx);
    goto L_519EE6;
L_519ED3:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFEA8u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu))); }
L_519EE6:
    (void)sub8(TL8((uint32_t)(esi + edi)), (uint8_t)0x2Fu, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    eax = (uint32_t)(((uint16_t)eax));
    if (!f.zf) { ecx = (uint32_t)(eax); }
    ecx = (uint32_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(ecx);
    goto L_519F42;
L_519F0D:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_519F15;
    goto L_519F11;
L_519F11:
    eax = (uint32_t)(ebx);
    goto L_519F28;
L_519F15:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFEA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu))); }
L_519F28:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    ecx = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + ecx + 0xFFFFFEF0u)) = (uint8_t)(((uint8_t)eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
L_519F42:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEACu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFE3Cu)), &f);
    if ((f.sf != f.of)) goto L_519EC5;
    goto L_519F55;
L_519F55:
    ecx = (uint32_t)(((uint16_t)esi));
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_51A036;
    goto L_519F64;
L_519F64:
    M8((uint32_t)(ebp + ecx + 0xFFFFFEF0u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_519F7E;
    goto L_519F70;
L_519F70:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFEA8u)), &f);
    if ((f.sf == f.of)) goto L_519F88;
    goto L_519F78;
L_519F78:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu)));
L_519F7E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_519FBD;
    goto L_519F88;
L_519F88:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_519F9E;
    goto L_519F93;
L_519F93:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(M8((uint32_t)(ebp + esi + 0xFFFFFEF0u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_519F93;
    goto L_519F9E;
L_519F9E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    esp -= 4; M32(esp) = 0x519FAAu; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    esp -= 4; M32(esp) = 0x519FBDu; SPILL(); f_426220(c); RELOAD();
L_519FBD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    esp -= 4; M32(esp) = 0x519FDFu; SPILL(); f_524A60(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_519FFA;
    goto L_519FEC;
L_519FEC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x519FF7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_519FFA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_51A018;
    goto L_51A00A;
L_51A00A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A015u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_51A018:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x51A030u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_51A036:
    esp -= 4; M32(esp) = 0x51A03Bu; SPILL(); f_565D09(c); RELOAD();
    SPILL(); rt_int3(c, 0x51A03Bu);
    { SPILL(); rt_call(c, 0x51A03Cu); return; }
}

void f_51A040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51A040:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x51A048u; SPILL(); f_51D910(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51A072;
    goto L_51A04F;
L_51A04F:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51A06B;
    goto L_51A062;
L_51A062:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)ecx), &f)));
L_51A06B:
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_51A072:
    ecx = (uint32_t)((uint32_t)(esi + 0xC8u));
    esp -= 4; M32(esp) = 0x51A07Du; SPILL(); f_517A20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51A09A;
    goto L_51A087;
L_51A087:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A08Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)((uint32_t)0x0u));
L_51A09A:
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)(esi + 0x108u));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)((uint32_t)0x0u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    TS8((uint32_t)(esi + 0xB8u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x7Fu), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xD8u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x40u), &f));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xE4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xEEu), (uint32_t)((uint32_t)0x10001u));
    TS32((uint32_t)(esi + 0xF2u), (uint32_t)((uint32_t)0x10001u));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x51A112u; SPILL(); f_50E550(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51A183;
    goto L_51A11C;
L_51A11C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51A133;
    goto L_51A123;
L_51A123:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A129u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_51A133:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_51A179;
    goto L_51A14A;
L_51A14A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51A161;
    goto L_51A151;
L_51A151:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A157u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_51A161:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x51A176u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51A179:
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)((uint32_t)0x0u));
L_51A183:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xECu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_51A1B9;
    goto L_51A18E;
L_51A18E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xF7u), &f));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x18u)); esp -= 4; M32(esp) = 0x51A1A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(eax));
L_51A1B9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51A1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51A1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F1EFu; esp -= 4; M32(esp) = v_; }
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
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x15Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_51A291;
    goto L_51A1F8;
L_51A1F8:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_51A21E;
    goto L_51A201;
L_51A201:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x51A20Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x51A214u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51A21Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_51A21E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x51A229u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A230u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x51A237u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x51A244u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51A280;
    goto L_51A252;
L_51A252:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(esi + 0x10u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi + 0x15Cu), (uint32_t)(esi));
    goto L_51A29B;
L_51A280:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi + 0x15Cu), (uint32_t)(esi));
    goto L_51A29B;
L_51A291:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A297u; SPILL(); f_51D6B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_51A2B7;
    goto L_51A29B;
L_51A29B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x15Cu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_51A2B0;
    goto L_51A2A9;
L_51A2A9:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xF2u)));
L_51A2B0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A2B7u; SPILL(); f_51D530(c); RELOAD();
L_51A2B7:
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

void f_51A2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51A2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51A2ED;
    goto L_51A2DD;
L_51A2DD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51A2E5u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_51A2EF;
    goto L_51A2ED;
L_51A2ED:
    eax = (uint32_t)(logic32(0, &f));
L_51A2EF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51A300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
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

void f_51AEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51AEF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_51B0A3;
    goto L_51AF04;
L_51AF04:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    TS32((uint32_t)(edx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x2718u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    TS32((uint32_t)(edx + eax*4 + 0x2618u), (uint32_t)(edi));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x51AF34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_51AFD1;
    goto L_51AF3C;
L_51AF3C:
    TS16((uint32_t)(edi + 0xF2u), (uint16_t)(inc16(TL16((uint32_t)(edi + 0xF2u)), &f)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0xF2u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0xF4u)), &f);
    if ((f.cf || f.zf)) goto L_51AFA6;
    goto L_51AF53;
L_51AF53:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    ebx = (uint32_t)((uint32_t)(edi + 0xC8u));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + 0xF2u), (uint16_t)(((uint16_t)eax)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51AFA6;
    goto L_51AF72;
L_51AF72:
    (void)sub16(TL16((uint32_t)(ecx + 0xB6u)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_51AF8E;
    goto L_51AF7C;
L_51AF7C:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51AF8Au; SPILL(); f_517AD0(c); RELOAD();
    ecx = (uint32_t)(esi);
    goto L_51AFA2;
L_51AF8E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0xF0u)));
    TS16((uint32_t)(ecx + 0xB4u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
L_51AFA2:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_51AF72;
    goto L_51AFA6;
L_51AFA6:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0xF2u)));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(edi + 0xF0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x51AFBDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_51AFD4;
    goto L_51AFC4;
L_51AFC4:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0xB8u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_51AFD4;
    goto L_51AFCD;
L_51AFCD:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_51AFD6;
L_51AFD1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_51AFD4:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_51AFD6:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xC8u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_51B07B;
    goto L_51AFEA;
L_51AFEA:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_51AFF2:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_51B010;
    goto L_51AFF6;
L_51AFF6:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0xF0u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB4u)), &f);
    if (f.zf) goto L_51B010;
    goto L_51B006;
L_51B006:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B00Eu; SPILL(); f_517A70(c); RELOAD();
    goto L_51B05C;
L_51B010:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xB8u)) & (uint8_t)0x10u), &f);
    TS16((uint32_t)(esi + 0xB4u), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_51B037;
    goto L_51B022;
L_51B022:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(edi));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x51B02Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_51B037:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_51B05C;
    goto L_51B03B;
L_51B03B:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xF4u)));
    c->xmm[1] = c->xmm[2];
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(esi);
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    esp -= 4; M32(esp) = 0x51B05Cu; SPILL(); f_516EF0(c); RELOAD();
L_51B05C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(edi + 0xC8u));
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_51AFF2;
    goto L_51B07B;
L_51B07B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
L_51B0A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_51B0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51B0B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51B0EF;
    goto L_51B0C0;
L_51B0C0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B0C8u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51B0EF;
    goto L_51B0D0;
L_51B0D0:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    ecx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_51B0E0;
    goto L_51B0DE;
L_51B0DE:
    ecx = (uint32_t)(edx);
L_51B0E0:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51B0EFu; SPILL(); f_51A300(c); RELOAD();
L_51B0EF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51B100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51B100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51B14F;
    goto L_51B110;
L_51B110:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B118u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51B14F;
    goto L_51B120;
L_51B120:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    ecx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_51B130;
    goto L_51B12E;
L_51B12E:
    ecx = (uint32_t)(edx);
L_51B130:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_51B140;
    goto L_51B139;
L_51B139:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_51B140:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51B14Fu; SPILL(); f_51A300(c); RELOAD();
L_51B14F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51B160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51B160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51B18B;
    goto L_51B170;
L_51B170:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_51B17E;
    goto L_51B17C;
L_51B17C:
    esi = (uint32_t)(edx);
L_51B17E:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B18Bu; SPILL(); f_51A300(c); RELOAD();
L_51B18B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51B190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51B190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (!f.zf) goto L_51B1AF;
    goto L_51B1A5;
L_51B1A5:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(((uint16_t)eax));
    goto L_51B1E5;
L_51B1AF:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x14u), &f);
    if (f.zf) goto L_51B1BD;
    goto L_51B1B3;
L_51B1B3:
    esp -= 4; M32(esp) = 0x51B1B8u; SPILL(); f_515E50(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_51B1DD;
L_51B1BD:
    esp -= 4; M32(esp) = 0x51B1C2u; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51B202;
    goto L_51B1CF;
L_51B1CF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B1D5u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51B202;
    goto L_51B1DD;
L_51B1DD:
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51B202;
    goto L_51B1E5;
L_51B1E5:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_51B1F3;
    goto L_51B1F1;
L_51B1F1:
    ecx = (uint32_t)(edx);
L_51B1F3:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51B202u; SPILL(); f_51A300(c); RELOAD();
L_51B202:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51B210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_51B210;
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
L_51B210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)edx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_51B24F;
    goto L_51B220;
L_51B220:
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if ((f.cf || f.zf)) goto L_51B22E;
    goto L_51B22C;
L_51B22C:
    eax = (uint32_t)(esi);
L_51B22E:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xF2u)), &f);
    if (!f.zf) goto L_51B23E;
    goto L_51B237;
L_51B237:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x20u), &f)));
L_51B23E:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xBFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_51A300;
L_51B24F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_51B260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51B260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x14u), &f);
    if (f.zf) goto L_51B27B;
    goto L_51B271;
L_51B271:
    esp -= 4; M32(esp) = 0x51B276u; SPILL(); f_515E50(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_51B29B;
L_51B27B:
    esp -= 4; M32(esp) = 0x51B280u; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51B2D0;
    goto L_51B28D;
L_51B28D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B293u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51B2D0;
    goto L_51B29B;
L_51B29B:
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51B2D0;
    goto L_51B2A3;
L_51B2A3:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_51B2B1;
    goto L_51B2AF;
L_51B2AF:
    ecx = (uint32_t)(edx);
L_51B2B1:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0xF2u)), &f);
    if (!f.zf) goto L_51B2C1;
    goto L_51B2BA;
L_51B2BA:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x20u), &f)));
L_51B2C1:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) & (uint8_t)0xBFu), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x51B2D0u; SPILL(); f_51A300(c); RELOAD();
L_51B2D0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_51B2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_51B2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F270u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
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
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x2718u)), &f)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2718u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFF7Cu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x65u, &f);
    if ((f.cf || f.zf)) goto L_51B841;
    goto L_51B34B;
L_51B34B:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFF14u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_51B841;
    goto L_51B35B;
L_51B35B:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFED8u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_51B841;
    goto L_51B36B;
L_51B36B:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE8u, &f));
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if ((!f.cf && !f.zf)) goto L_51B836;
    goto L_51B37A;
L_51B37A:
    { jt_ = TL32((uint32_t)(eax*4 + 0x51B8A0u)); goto L_dispatch; }
L_51B381:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B38Au; SPILL(); f_51B950(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51B392u; SPILL(); f_4A7CA0(c); RELOAD();
    goto L_51B868;
L_51B397:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B39Eu; SPILL(); f_515AD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp -= 4; M32(esp) = 0x51B3ACu; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B3B5u; SPILL(); f_51D4B0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51B3BDu; SPILL(); f_4A7CA0(c); RELOAD();
    goto L_51B868;
L_51B3C2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B3CBu; SPILL(); f_51CB80(c); RELOAD();
    goto L_51B868;
L_51B3D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B3DBu; SPILL(); f_51B9F0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x51B3E3u; SPILL(); f_4A7CA0(c); RELOAD();
    goto L_51B868;
L_51B3E8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    goto L_51B868;
L_51B400:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B409u; SPILL(); f_5195D0(c); RELOAD();
    goto L_51B868;
L_51B40E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B417u; SPILL(); f_51B260(c); RELOAD();
    goto L_51B868;
L_51B41C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B425u; SPILL(); f_51B190(c); RELOAD();
    goto L_51B868;
L_51B42A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B435u; SPILL(); f_51CC70(c); RELOAD();
L_51B435:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x2u));
    TS8((uint32_t)(ebx + 0xCu), (uint8_t)(((uint8_t)eax)));
    goto L_51B868;
L_51B44A:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_51B868;
    goto L_51B454;
L_51B454:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_51B868;
    goto L_51B463;
L_51B463:
    esp -= 4; M32(esp) = 0x51B468u; SPILL(); f_515AD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B473u; SPILL(); f_519DE0(c); RELOAD();
    goto L_51B868;
L_51B478:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B481u; SPILL(); f_519590(c); RELOAD();
    goto L_51B868;
L_51B486:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0xF2u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0xF4u)), &f);
    if ((!f.cf && !f.zf)) goto L_51B868;
    goto L_51B49F;
L_51B49F:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B4AEu; SPILL(); f_51A300(c); RELOAD();
    goto L_51B868;
L_51B4B3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0xF2u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(dec16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_51B868;
    goto L_51B4C8;
L_51B4C8:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B4D7u; SPILL(); f_51A300(c); RELOAD();
    goto L_51B868;
L_51B4DC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B4E7u; SPILL(); f_51CBF0(c); RELOAD();
    goto L_51B868;
L_51B4EC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xBFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x20u), &f));
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(((uint8_t)eax)));
    goto L_51B868;
L_51B501:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B50Au; SPILL(); f_519C10(c); RELOAD();
    goto L_51B868;
L_51B50F:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x40u), &f)));
    goto L_51B868;
L_51B51B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B524u; SPILL(); f_519D30(c); RELOAD();
    goto L_51B868;
L_51B529:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x51B533u; SPILL(); f_518F90(c); RELOAD();
    goto L_51B868;
L_51B538:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    goto L_51B435;
L_51B545:
    TS32((uint32_t)(edi + 0xFCu), (uint32_t)((uint32_t)0x0u));
    goto L_51B868;
L_51B554:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B55Bu; SPILL(); f_515940(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(edi + 0xECu))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) ^ ((uint8_t)eax)), &f)));
    goto L_51B868;
L_51B56E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B577u; SPILL(); f_51BC00(c); RELOAD();
    goto L_51B868;
L_51B57C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B583u; SPILL(); f_515E50(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x1u, &f);
    eax = (uint32_t)(((uint16_t)eax));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x633A14u));
    if ((f.zf || f.sf != f.of)) goto L_51B5B3;
    goto L_51B59B;
L_51B59B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0x51B5A3u; SPILL(); f_515940(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF98u)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B5AEu; SPILL(); f_4CA5B0(c); RELOAD();
    goto L_51B868;
L_51B5B3:
    M8((uint32_t)(ebp + 0xFFFFFF98u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B5BFu; SPILL(); f_4CA5B0(c); RELOAD();
    goto L_51B868;
L_51B5C4:
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_51B5CE:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633C30u));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    esp -= 4; M32(esp) = 0x51B5E8u; SPILL(); f_5888A0(c); RELOAD();
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    goto L_51B868;
L_51B5F0:
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_51B5CE;
L_51B5FC:
    eax = (uint32_t)(TL32((uint32_t)(0x791278u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_51B5CE;
L_51B608:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B60Fu; SPILL(); f_515940(c); RELOAD();
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B61Cu; SPILL(); f_4CA0B0(c); RELOAD();
    goto L_51B868;
L_51B621:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B62Au; SPILL(); f_51BB80(c); RELOAD();
    goto L_51B868;
L_51B62F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B636u; SPILL(); f_515E50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edi = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x51B64Cu; SPILL(); f_515AD0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B657u; SPILL(); f_4FD640(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x51B660u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B675u; SPILL(); f_4C9D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x51B684u; SPILL(); f_426270(c); RELOAD();
    goto L_51B868;
L_51B689:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B690u; SPILL(); f_515E50(c); RELOAD();
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x6339F4u));
    esp -= 4; M32(esp) = 0x51B6B9u; SPILL(); f_4CA3E0(c); RELOAD();
    goto L_51B868;
L_51B6BE:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B6C5u; SPILL(); f_515E50(c); RELOAD();
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x6339F4u));
    esp -= 4; M32(esp) = 0x51B6EEu; SPILL(); f_4CA4A0(c); RELOAD();
    goto L_51B868;
L_51B6F3:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B6FAu; SPILL(); f_515E50(c); RELOAD();
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x6339F4u));
    esp -= 4; M32(esp) = 0x51B723u; SPILL(); f_4CA460(c); RELOAD();
    goto L_51B868;
L_51B728:
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B737u; SPILL(); f_4CA040(c); RELOAD();
    goto L_51B868;
L_51B73C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B743u; SPILL(); f_515E50(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B74Du; SPILL(); f_4C9D20(c); RELOAD();
    goto L_51B868;
L_51B752:
    ecx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B761u; SPILL(); f_4CA380(c); RELOAD();
    goto L_51B868;
L_51B766:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B76Du; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_51B820;
    goto L_51B777;
L_51B777:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x791280u)));
    if (!f.zf) goto L_51B798;
    goto L_51B783;
L_51B783:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0x51B78Bu; SPILL(); f_515A70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B798u; SPILL(); f_4E94F0(c); RELOAD();
L_51B798:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF97u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B7A8u; SPILL(); f_4E9420(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
    if (f.zf) goto L_51B82D;
    goto L_51B7BA;
L_51B7BA:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFF97u)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    goto L_51B868;
L_51B7C6:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x51B7CDu; SPILL(); f_515E50(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_51B868;
    goto L_51B7D7;
L_51B7D7:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_51B7EA;
    goto L_51B7DD;
L_51B7DD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp -= 4; M32(esp) = 0x51B7E5u; SPILL(); f_515A70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF98u)) = (uint8_t)(((uint8_t)eax));
    goto L_51B80E;
L_51B7EA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp -= 4; M32(esp) = 0x51B7F2u; SPILL(); f_515A70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M8((uint32_t)(ebp + 0xFFFFFF98u)) = (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x51B7FDu; SPILL(); f_515A70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B80Eu; SPILL(); f_4E94F0(c); RELOAD();
L_51B80E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B81Bu; SPILL(); f_4E9480(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_51B868;
    goto L_51B820;
L_51B820:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x4u));
L_51B82D:
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_51B868;
L_51B836:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_51B85D;
L_51B841:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51B84Bu; SPILL(); f_504750(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_51B868;
    goto L_51B852;
L_51B852:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
L_51B85D:
    ecx = (uint32_t)((uint32_t)(edi + 0x108u));
    esp -= 4; M32(esp) = 0x51B868u; SPILL(); f_50F940(c); RELOAD();
L_51B868:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2718u)));
    TS32((uint32_t)(edi + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x2718u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x51B89Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x51B2E0u: goto L_51B2E0; case 0x51B34Bu: goto L_51B34B; case 0x51B35Bu: goto L_51B35B; case 0x51B36Bu: goto L_51B36B; case 0x51B37Au: goto L_51B37A; case 0x51B381u: goto L_51B381; case 0x51B397u: goto L_51B397; case 0x51B3C2u: goto L_51B3C2; case 0x51B3D0u: goto L_51B3D0; case 0x51B3E8u: goto L_51B3E8; case 0x51B400u: goto L_51B400; case 0x51B40Eu: goto L_51B40E; case 0x51B41Cu: goto L_51B41C; case 0x51B42Au: goto L_51B42A; case 0x51B435u: goto L_51B435; case 0x51B44Au: goto L_51B44A; case 0x51B454u: goto L_51B454; case 0x51B463u: goto L_51B463; case 0x51B478u: goto L_51B478; case 0x51B486u: goto L_51B486; case 0x51B49Fu: goto L_51B49F; case 0x51B4B3u: goto L_51B4B3; case 0x51B4C8u: goto L_51B4C8; case 0x51B4DCu: goto L_51B4DC; case 0x51B4ECu: goto L_51B4EC; case 0x51B501u: goto L_51B501; case 0x51B50Fu: goto L_51B50F; case 0x51B51Bu: goto L_51B51B; case 0x51B529u: goto L_51B529; case 0x51B538u: goto L_51B538; case 0x51B545u: goto L_51B545; case 0x51B554u: goto L_51B554; case 0x51B56Eu: goto L_51B56E; case 0x51B57Cu: goto L_51B57C; case 0x51B59Bu: goto L_51B59B; case 0x51B5B3u: goto L_51B5B3; case 0x51B5C4u: goto L_51B5C4; case 0x51B5CEu: goto L_51B5CE; case 0x51B5F0u: goto L_51B5F0; case 0x51B5FCu: goto L_51B5FC; case 0x51B608u: goto L_51B608; case 0x51B621u: goto L_51B621; case 0x51B62Fu: goto L_51B62F; case 0x51B689u: goto L_51B689; case 0x51B6BEu: goto L_51B6BE; case 0x51B6F3u: goto L_51B6F3; case 0x51B728u: goto L_51B728; case 0x51B73Cu: goto L_51B73C; case 0x51B752u: goto L_51B752; case 0x51B766u: goto L_51B766; case 0x51B777u: goto L_51B777; case 0x51B783u: goto L_51B783; case 0x51B798u: goto L_51B798; case 0x51B7BAu: goto L_51B7BA; case 0x51B7C6u: goto L_51B7C6; case 0x51B7D7u: goto L_51B7D7; case 0x51B7DDu: goto L_51B7DD; case 0x51B7EAu: goto L_51B7EA; case 0x51B80Eu: goto L_51B80E; case 0x51B820u: goto L_51B820; case 0x51B82Du: goto L_51B82D; case 0x51B836u: goto L_51B836; case 0x51B841u: goto L_51B841; case 0x51B852u: goto L_51B852; case 0x51B85Du: goto L_51B85D; case 0x51B868u: goto L_51B868; default: SPILL(); rt_call(c, jt_); return; }
}


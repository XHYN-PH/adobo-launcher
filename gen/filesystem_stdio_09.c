#include "funcs_filesystem_stdio.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1A1ACE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1ACE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_1A1AD1B;
    goto L_1A1AD02;
L_1A1AD02:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1AD15u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A1AD1B:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A52BD0u);
    esp -= 4; M32(esp) = 0x1A1AD41u; SPILL(); f_1A25550(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A52BD0u);
    esp -= 4; M32(esp) = 0x1A1AD66u; SPILL(); f_1A25550(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x1A48344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1AD77u; SPILL(); f_1A24500(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = 0x1A48344u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp -= 4; M32(esp) = 0x1A1AD8Du; SPILL(); f_1A24500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(((uint8_t)ebx), ((uint8_t)eax), &f);
    if (f.zf) goto L_1A1ADCD;
    goto L_1A1AD99;
L_1A1AD99:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_1A1ADB9;
    goto L_1A1AD9E;
L_1A1AD9E:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1ADB9;
    goto L_1A1ADA2;
L_1A1ADA2:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1ADB3u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A1ADB9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1ADC7u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A1ADCD:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1ADE0u; SPILL(); f_1A24230(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1ADF6u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A1AE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1AE00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1AE8D;
    goto L_1A1AE1D;
L_1A1AE1D:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1AE8D;
    goto L_1A1AE22;
L_1A1AE22:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1AE34u; SPILL(); f_1A245D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1AE42u; SPILL(); f_1A249F0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1AE4Eu; SPILL(); f_1A242C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF6u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1B8u));
    esp -= 4; M32(esp) = 0x1A1AE6Au; SPILL(); f_1A266C0(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A1AE8D;
    goto L_1A1AE74;
L_1A1AE74:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF6u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1B8u));
    esp -= 4; M32(esp) = 0x1A1AE8Du; SPILL(); f_1A26980(c); RELOAD();
L_1A1AE8D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1AE98u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1AEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1AEA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + edx*4 + 0x2ECu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A1AEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1AEC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x32Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1AED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1AED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A1AF16;
    goto L_1A1AEF2;
L_1A1AEF2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1AF16;
    goto L_1A1AEF9;
L_1A1AEF9:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1AF16;
    goto L_1A1AEFF;
L_1A1AEFF:
L_1A1AF00:
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    ebx = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(~ebx);
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1A1AF00;
    goto L_1A1AF13;
L_1A1AF13:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_1A1AF16:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A1AF25;
    goto L_1A1AF1D;
L_1A1AF1D:
    esi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_1A1AF25:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1A1AF33;
    goto L_1A1AF2A;
L_1A1AF2A:
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x5u);
    esi = (uint32_t)(inc32(esi, &f));
L_1A1AF33:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1A1AF41;
    goto L_1A1AF38;
L_1A1AF38:
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)(inc32(esi, &f));
L_1A1AF41:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1A1AF4F;
    goto L_1A1AF46;
L_1A1AF46:
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)(inc32(esi, &f));
L_1A1AF4F:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A1AF5D;
    goto L_1A1AF54;
L_1A1AF54:
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(inc32(esi, &f));
L_1A1AF5D:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_1A1AF6B;
    goto L_1A1AF62;
L_1A1AF62:
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x6u);
    esi = (uint32_t)(inc32(esi, &f));
L_1A1AF6B:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1AF94;
    goto L_1A1AF71;
L_1A1AF71:
    eax = (uint32_t)(M32((uint32_t)(ebp + edi*4 + 0xFFFFFFDCu)));
    (void)sub32(TL32((uint32_t)(ebx + eax*4 + 0x2ECu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A1AF8F;
    goto L_1A1AF7F;
L_1A1AF7F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x2ECu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1AF8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1AF8F:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.sf != f.of)) goto L_1A1AF71;
    goto L_1A1AF94;
L_1A1AF94:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ebx + 0x1Cu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1AFA5u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A1AFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1AFB0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x9u)));
    esp += 4; SPILL(); return;
}

void f_1A1AFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1AFC0:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1AFD2;
    goto L_1A1AFC6;
L_1A1AFC6:
    (void)sub8(TL8((uint32_t)(ecx + 0xEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1AFD2;
    goto L_1A1AFCC;
L_1A1AFCC:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_1A1AFD2:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1A1AFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1AFE0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xAu)));
    esp += 4; SPILL(); return;
}

void f_1A1AFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1AFF0:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1B006;
    goto L_1A1AFFC;
L_1A1AFFC:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
L_1A1B006:
    esp += 4; SPILL(); return;
}

void f_1A1B010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B010:
    esp += 4; SPILL(); return;
}

void f_1A1B020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B020:
    esp += 12; SPILL(); return;
}

void f_1A1B030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B030:
    esp += 8; SPILL(); return;
}

void f_1A1B040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B040:
    esp += 4; SPILL(); return;
}

void f_1A1B050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B050:
    esp += 8; SPILL(); return;
}

void f_1A1B060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B060:
    esp += 4; SPILL(); return;
}

void f_1A1B070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B070:
    esp += 8; SPILL(); return;
}

void f_1A1B080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B080:
    esp += 4; SPILL(); return;
}

void f_1A1B090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1A52994u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1B137;
    goto L_1A1B0A1;
L_1A1B0A1:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52A00u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1A1B0BE;
    goto L_1A1B0AC;
L_1A1B0AC:
    edx = (uint32_t)(TL32((uint32_t)(0x1A529FCu)));
    (void)sub32(edx, TL32((uint32_t)(0x1A52964u)), &f);
    if ((f.sf != f.of)) goto L_1A1B1B1;
    goto L_1A1B0BE;
L_1A1B0BE:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1B1B1;
    goto L_1A1B0CB;
L_1A1B0CB:
    ecx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)0x1A52994u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1B1B1;
    goto L_1A1B0E3;
L_1A1B0E3:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1B0FB;
    goto L_1A1B0EF;
L_1A1B0EF:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
L_1A1B0FB:
    if (f.zf) goto L_1A1B123;
    goto L_1A1B0FD;
L_1A1B0FD:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A529FCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1A483CCu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1A483A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46228u)); esp -= 4; M32(esp) = 0x1A1B120u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A1B123:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B133u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A1B137:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52994u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1B1B1;
    goto L_1A1B142;
L_1A1B142:
    edx = (uint32_t)(TL32((uint32_t)(0x1A52A00u)));
    (void)sub32(edx, ecx, &f);
    if (f.zf) goto L_1A1B1B1;
    goto L_1A1B14C;
L_1A1B14C:
    eax = (uint32_t)(TL32((uint32_t)(0x1A529FCu)));
    (void)sub32(eax, TL32((uint32_t)(0x1A52958u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A1B1B1;
    goto L_1A1B159;
L_1A1B159:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1A52994u);
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1B1B1;
    goto L_1A1B16E;
L_1A1B16E:
    ecx = (uint32_t)((uint32_t)0x1A52AB0u);
    esp -= 4; M32(esp) = 0x1A1B178u; SPILL(); f_1A1AFF0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1B1A1;
    goto L_1A1B17C;
L_1A1B17C:
    eax = (uint32_t)(TL32((uint32_t)(0x1A529FCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1A483CCu));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0x1A48378u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46228u)); esp -= 4; M32(esp) = 0x1A1B19Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A1B1A1:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B1B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1B1B1:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1B1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x21Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A3Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A1B1F0;
    goto L_1A1B1E8;
L_1A1B1E8:
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    goto L_1A1B200;
L_1A1B1F0:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_1A1B200:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x6u), &f);
    if (f.zf) goto L_1A1B26A;
    goto L_1A1B204;
L_1A1B204:
    (void)sub8(TL8((uint32_t)(0x1A52AB9u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x1A463ACu);
    if (!f.zf) goto L_1A1B217;
    goto L_1A1B212;
L_1A1B212:
    edi = (uint32_t)((uint32_t)0x1A48484u);
L_1A1B217:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A1B224;
    goto L_1A1B21B;
L_1A1B21B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A1B26A;
    goto L_1A1B21F;
L_1A1B21F:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1B26A;
    goto L_1A1B224;
L_1A1B224:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE4u));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A52BD0u);
    esp -= 4; M32(esp) = 0x1A1B249u; SPILL(); f_1A25550(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A1B25Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48454u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46228u)); esp -= 4; M32(esp) = 0x1A1B267u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1A1B26A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A1B2B1;
    goto L_1A1B271;
L_1A1B271:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Cu)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_1A1B2B1;
    goto L_1A1B277;
L_1A1B277:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A52BD0u);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A1B29Cu; SPILL(); f_1A25550(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48434u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A1B2AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A1B2B1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1B34F;
    goto L_1A1B2C5;
L_1A1B2C5:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), eax, &f);
    if (!f.zf) goto L_1A1B388;
    goto L_1A1B2CE;
L_1A1B2CE:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Cu)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1A1B34A;
    goto L_1A1B2D4;
L_1A1B2D4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF3u));
    esp -= 4; M32(esp) = 0x1A1B2E0u; SPILL(); f_1A2C700(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1B34A;
    goto L_1A1B2E4;
L_1A1B2E4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF3u));
    esp -= 4; M32(esp) = 0x1A1B2F0u; SPILL(); f_1A2C720(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B307u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF3u));
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A1B31Cu; SPILL(); f_1A2C740(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x150u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B32Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)((uint32_t)0x1A52A1Cu);
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(edx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
    eax = (uint32_t)(edx);
    { uint32_t s_ = edi; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); edi = (uint32_t)(o_); }
L_1A1B34A:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    goto L_1A1B388;
L_1A1B34F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B35Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Cu)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A1B37A;
    goto L_1A1B365;
L_1A1B365:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A1B37A;
    goto L_1A1B369;
L_1A1B369:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ECu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x150u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1B37Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1B37A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x1A529FCu);
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
L_1A1B388:
    edi = (uint32_t)(TL32((uint32_t)(0x1A46194u)));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) | (uint32_t)0x1u), &f)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A1B394u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x1A460C8u)); esp -= 4; M32(esp) = 0x1A1B39Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1A1B3B6;
    goto L_1A1B3A8;
L_1A1B3A8:
    edx = (uint32_t)((uint32_t)0x1A529F8u);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(edx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    goto L_1A1B3C7;
L_1A1B3B6:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1B3C7;
    goto L_1A1B3BB;
L_1A1B3BB:
    ecx = (uint32_t)((uint32_t)0x1A52998u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = edx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); edx = (uint32_t)(o_); }
L_1A1B3C7:
    eax = (uint32_t)((uint32_t)0x1A529E8u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    edx = (uint32_t)(TL32((uint32_t)(0x1A529E8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A1B3FF;
    goto L_1A1B3DD;
L_1A1B3DD:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFDE8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A1B3FF;
    goto L_1A1B3E6;
L_1A1B3E6:
    esi = (uint32_t)(TL32((uint32_t)(0x1A52AC4u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A1B3EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A483FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A1B3FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A1B3FF:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A00u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1B44B;
    goto L_1A1B409;
L_1A1B409:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52998u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A1B44B;
    goto L_1A1B413;
L_1A1B413:
    edx = (uint32_t)(TL32((uint32_t)(0x1A529F8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A1B44B;
    goto L_1A1B41D;
L_1A1B41D:
    ecx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)0x1A52A00u);
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1B44B;
    goto L_1A1B432;
L_1A1B432:
    esi = (uint32_t)(TL32((uint32_t)(0x1A52AC4u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A1B43Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A483D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A1B448u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A1B44B:
    esp -= 4; M32(esp) = 0x1A1B450u; SPILL(); f_1A1B090(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1B45Du; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1B470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = 0x1A1B48Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x3Cu)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1A1B4B6;
    goto L_1A1B497;
L_1A1B497:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1B4B6;
    goto L_1A1B49E;
L_1A1B49E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A548ECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x150u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B4AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_1A1B4B6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x3Cu)) | (uint32_t)0x8u), &f)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)((uint32_t)0x1A52A1Cu);
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(edx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1B4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B4D0:
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A1B4EF;
    goto L_1A1B4D6;
L_1A1B4D6:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1B4EF;
    goto L_1A1B4DF;
L_1A1B4DF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A529E8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A1B4EF;
    goto L_1A1B4E9;
L_1A1B4E9:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_1A1B4EF:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1A1B500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B500:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_1A1B510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B510:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B525u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_1A1B530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B530:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1A1B5B0;
L_1A1B5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A48334u));
    if (f.zf) goto L_1A1B5CB;
    goto L_1A1B5C2;
L_1A1B5C2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1B5C8u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1B5CB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1B540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B540:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_1A1B550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B550:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A1B57A;
    goto L_1A1B561;
L_1A1B561:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B56Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1B578;
    goto L_1A1B56E;
L_1A1B56E:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B578u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1B578:
    eax = (uint32_t)(logic32(0, &f));
L_1A1B57A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1B580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B580:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B595u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_1A1B5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B5A0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    goto L_1A1B5E0;
L_1A1B5E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A48334u));
    if (f.zf) goto L_1A1B5FB;
    goto L_1A1B5F2;
L_1A1B5F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1B5F8u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1B5FB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1B5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B5B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A48334u));
    if (f.zf) goto L_1A1B5CB;
    goto L_1A1B5C2;
L_1A1B5C2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1B5C8u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1B5CB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1B5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B5E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A48334u));
    if (f.zf) goto L_1A1B5FB;
    goto L_1A1B5F2;
L_1A1B5F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1B5F8u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1B5FB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1B610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1A1B69A;
    goto L_1A1B61E;
L_1A1B61E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A1B636;
    goto L_1A1B62A;
L_1A1B62A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1A1B649;
L_1A1B636:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1B63F;
    goto L_1A1B63A;
L_1A1B63A:
    eax = (uint32_t)((uint32_t)0x8u);
L_1A1B63F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1B66B;
    goto L_1A1B643;
L_1A1B643:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1B643;
    goto L_1A1B649;
L_1A1B649:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1B66B;
    goto L_1A1B64D;
L_1A1B64D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1B660;
    goto L_1A1B651;
L_1A1B651:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A1B660;
    goto L_1A1B656;
L_1A1B656:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1B66B;
L_1A1B660:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1B660;
    goto L_1A1B66B;
L_1A1B66B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A1B691;
    goto L_1A1B681;
L_1A1B681:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1B689u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1B691:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B698u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A1B69A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1B6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B6A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1A1B73F;
    goto L_1A1B6B2;
L_1A1B6B2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A1B6CA;
    goto L_1A1B6BE;
L_1A1B6BE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1A1B6DD;
L_1A1B6CA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1B6D3;
    goto L_1A1B6CE;
L_1A1B6CE:
    eax = (uint32_t)((uint32_t)0x4u);
L_1A1B6D3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1B6DD;
    goto L_1A1B6D7;
L_1A1B6D7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1B6D7;
    goto L_1A1B6DD;
L_1A1B6DD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1B70E;
    goto L_1A1B6E4;
L_1A1B6E4:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1A1B6F4;
    goto L_1A1B6E9;
L_1A1B6E9:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A1B6F4;
    goto L_1A1B6F1;
L_1A1B6F1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1A1B70E;
L_1A1B6F4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1A1B73F;
    goto L_1A1B6FB;
L_1A1B6FB:
    goto L_1A1B700;
L_1A1B700:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1B700;
    goto L_1A1B70E;
L_1A1B70E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A1B736;
    goto L_1A1B726;
L_1A1B726:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1B72Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1B736:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B73Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A1B73F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1B750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1B780;
    goto L_1A1B763;
L_1A1B763:
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | eax), &f)));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(eax));
L_1A1B780:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1B797;
    goto L_1A1B787;
L_1A1B787:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1B797:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1B7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1A1B83F;
    goto L_1A1B7C2;
L_1A1B7C2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A1B7DA;
    goto L_1A1B7CE;
L_1A1B7CE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1A1B7ED;
L_1A1B7DA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1B7E3;
    goto L_1A1B7DE;
L_1A1B7DE:
    eax = (uint32_t)((uint32_t)0x2u);
L_1A1B7E3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1B80B;
    goto L_1A1B7E7;
L_1A1B7E7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1B7E7;
    goto L_1A1B7ED;
L_1A1B7ED:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1B80B;
    goto L_1A1B7F1;
L_1A1B7F1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1B800;
    goto L_1A1B7F5;
L_1A1B7F5:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A1B800;
    goto L_1A1B7FA;
L_1A1B7FA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1B80B;
L_1A1B800:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1B800;
    goto L_1A1B80B;
L_1A1B80B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A1B836;
    goto L_1A1B826;
L_1A1B826:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1B82Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1B836:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B83Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A1B83F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1B850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x1A52A10u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1B897;
    goto L_1A1B860;
L_1A1B860:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    goto L_1A1B870;
L_1A1B870:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52A04u)));
    ecx = (uint32_t)((uint32_t)(esi + eax));
    esp -= 4; M32(esp) = 0x1A1B87Du; SPILL(); f_1A26C70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1B884u; SPILL(); f_1A24500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A1B8A3;
    goto L_1A1B88B;
L_1A1B88B:
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(edi, TL32((uint32_t)(0x1A52A10u)), &f);
    if ((f.sf != f.of)) goto L_1A1B870;
    goto L_1A1B897;
L_1A1B897:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1B8A3:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1B86F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B86F:
    { jt_ = TL32((uint32_t)(ecx + 0x1A52A04u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1A1B86Fu: goto L_1A1B86F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A1B8B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1B8B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52DFCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)((uint32_t)0x51EB851Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xC8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(0x1A52DFCu), (uint32_t)(ecx));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    if (!f.zf) goto L_1A1B95E;
    goto L_1A1B8F6;
L_1A1B8F6:
    { uint32_t t_ = TL32((uint32_t)(0x1A46238u)); esp -= 4; M32(esp) = 0x1A1B8FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0xFFFFFDF0u)) = (float)ST(0);
    ST(0) = ST(0) - (double)MF32((uint32_t)(0x1A4F80Cu));
    fpush(c, (double)MF32((uint32_t)(0x1A484D8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1A1B95E;
    goto L_1A1B916;
L_1A1B916:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52DDCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    M32((uint32_t)(0x1A4F80Cu)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(0x1A52DFCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1A484D4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1A484D0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x1A484CCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1B95Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1B95E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1A1B986;
    goto L_1A1B96C;
L_1A1B96C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1B980u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A1B986:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1A1B9A9;
    goto L_1A1B98C;
L_1A1B98C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x1Cu)), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1B9A3u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A1B9A9:
    ecx = (uint32_t)(edx);
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A52BD0u);
    esp -= 4; M32(esp) = 0x1A1B9CEu; SPILL(); f_1A25550(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A52BD0u);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1A1B9F5u; SPILL(); f_1A25550(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A1BA03u; SPILL(); f_1A1B850(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A1BA13u; SPILL(); f_1A1B850(c); RELOAD();
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1A1BA31;
    goto L_1A1BA17;
L_1A1BA17:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(esi, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1BA2Bu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A1BA31:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1BA44u; SPILL(); f_1A24230(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A1BA59u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A1BA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1BA60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1BACD;
    goto L_1A1BA71;
L_1A1BA71:
    { uint32_t v_ = 0x1A469E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A469A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A46990u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461C4u)); esp -= 4; M32(esp) = 0x1A1BA8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1BACD;
    goto L_1A1BA93;
L_1A1BA93:
    { uint32_t t_ = TL32((uint32_t)(0x1A461C8u)); esp -= 4; M32(esp) = 0x1A1BA99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1BAB9;
    goto L_1A1BA9D;
L_1A1BA9D:
    { uint32_t v_ = 0x1A469E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A469A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461CCu)); esp -= 4; M32(esp) = 0x1A1BAB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1BABA;
    goto L_1A1BAB9;
L_1A1BAB9:
    SPILL(); rt_int3(c, 0x1A1BAB9u);
L_1A1BABA:
    { uint32_t v_ = 0xD5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A469A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461D0u)); esp -= 4; M32(esp) = 0x1A1BACAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A1BACD:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    if (!f.sf) goto L_1A1BAF3;
    goto L_1A1BADD;
L_1A1BADD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1BAF0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1A1BAF3:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    ebx = (uint32_t)((uint32_t)(esi*4));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xBu));
    esp -= 4; M32(esp) = 0x1A1BB14u; SPILL(); f_1A1ACE0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1BB1E;
    goto L_1A1BB18;
L_1A1BB18:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    goto L_1A1BB3B;
L_1A1BB1E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xBu));
    esp -= 4; M32(esp) = 0x1A1BB33u; SPILL(); f_1A1ACE0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1BB4F;
    goto L_1A1BB37;
L_1A1BB37:
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
L_1A1BB3B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1BAF0;
    goto L_1A1BB43;
L_1A1BB43:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1BB4F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1BB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1BB60:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A1BBC7;
    goto L_1A1BB6B;
L_1A1BB6B:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A1BBA8;
    goto L_1A1BB74;
L_1A1BB74:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A1BB75:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)edx));
    esi = (uint32_t)((uint32_t)(esi + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x6u)));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A1BB95;
    goto L_1A1BB8F;
L_1A1BB8F:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    goto L_1A1BB97;
L_1A1BB95:
    edx = (uint32_t)(eax);
L_1A1BB97:
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A1BB75;
    goto L_1A1BBA7;
L_1A1BBA7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A1BBA8:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A1BBBA;
    goto L_1A1BBB6;
L_1A1BBB6:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_1A1BBBA:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_1A1BBC7:
    esp += 4; SPILL(); return;
}

void f_1A1BBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1BBD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1BBECu; SPILL(); f_1A1B8B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1BBF8;
    goto L_1A1BBF0;
L_1A1BBF0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A1BBF8:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1BC05u; SPILL(); f_1A1B8B0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1BC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1BC20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1A1BD5D;
    goto L_1A1BC3A;
L_1A1BC3A:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A1BC6B;
    goto L_1A1BC47;
L_1A1BC47:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1BC6B;
    goto L_1A1BC4E;
L_1A1BC4E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A1BC64;
    goto L_1A1BC5C;
L_1A1BC5C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1BC64;
    goto L_1A1BC60;
L_1A1BC60:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_1A1BC7B;
L_1A1BC64:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1A1BC7B;
L_1A1BC6B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_1A1BC7B:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A1BC94;
    goto L_1A1BC8C;
L_1A1BC8C:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1BD1C;
    goto L_1A1BC94;
L_1A1BC94:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1BC9Cu; SPILL(); f_1A1B6A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A1BCCD;
    goto L_1A1BCA9;
L_1A1BCA9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1BCCD;
    goto L_1A1BCB0;
L_1A1BCB0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A1BCC6;
    goto L_1A1BCBE;
L_1A1BCBE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A1BCC6;
    goto L_1A1BCC2;
L_1A1BCC2:
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_1A1BCDD;
L_1A1BCC6:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1A1BCDD;
L_1A1BCCD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
L_1A1BCDD:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A1BCF2;
    goto L_1A1BCEE;
L_1A1BCEE:
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1A1BD1C;
    goto L_1A1BCF2;
L_1A1BCF2:
    (void)sub32(TL32((uint32_t)(0x1A52E04u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1A1BD0F;
    goto L_1A1BCFB;
L_1A1BCFB:
    TS32((uint32_t)(0x1A52E04u), (uint32_t)(add32(TL32((uint32_t)(0x1A52E04u)), edi, &f)));
    { uint32_t v_ = 0x1A46A3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A1BD0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1BD0F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1BD1C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1A1BD50;
    goto L_1A1BD26;
L_1A1BD26:
    (void)sub32(TL32((uint32_t)(0x1A52E00u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1A1BD0F;
    goto L_1A1BD2F;
L_1A1BD2F:
    TS32((uint32_t)(0x1A52E00u), (uint32_t)(add32(TL32((uint32_t)(0x1A52E00u)), edi, &f)));
    { uint32_t v_ = 0x1A46A08u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A461F0u)); esp -= 4; M32(esp) = 0x1A1BD40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1BD50:
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x14u)), ((uint16_t)edi), &f)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_1A1BD6C;
L_1A1BD5D:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + edx*8 + 0x6u)));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_1A1BD6C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A1BD91;
    goto L_1A1BD7D;
L_1A1BD7D:
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1BD91:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + edx + 0x6u), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1BDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1BDB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1BDE0;
    goto L_1A1BDC3;
L_1A1BDC3:
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | eax), &f)));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(eax));
L_1A1BDE0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1BDF7;
    goto L_1A1BDE7;
L_1A1BDE7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1BDF7:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1BE10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1BE10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1BE40;
    goto L_1A1BE23;
L_1A1BE23:
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | eax), &f)));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(eax));
L_1A1BE40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1BE56;
    goto L_1A1BE47;
L_1A1BE47:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1BE56:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1BE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1BE70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1BEA0;
    goto L_1A1BE83;
L_1A1BE83:
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | eax), &f)));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(eax));
L_1A1BEA0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1BEB7;
    goto L_1A1BEA7;
L_1A1BEA7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1BEB7:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1BED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1BED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1BF08;
    goto L_1A1BEE3;
L_1A1BEE3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1BF08:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1A1BF1C;
    goto L_1A1BF0F;
L_1A1BF0F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_1A1BF21;
L_1A1BF1C:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1BF21:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1BF4E;
    goto L_1A1BF29;
L_1A1BF29:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1BF4E:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1BF69;
    goto L_1A1BF52;
L_1A1BF52:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1BF69:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1BF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1BF80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1C068;
    goto L_1A1BFA2;
L_1A1BFA2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A1BFA3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(add32(edi, edi, &f));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    eax = (uint32_t)((uint32_t)(eax + edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1BFC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1C014;
    goto L_1A1BFC8;
L_1A1BFC8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1BFFC;
    goto L_1A1BFD7;
L_1A1BFD7:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(eax));
L_1A1BFFC:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1C00B;
    goto L_1A1C001;
L_1A1C001:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_1A1C05E;
L_1A1C00B:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A1C05E;
L_1A1C014:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C048;
    goto L_1A1C023;
L_1A1C023:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(ecx));
    goto L_1A1C04B;
L_1A1C048:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A1C04B:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1A1C056;
    goto L_1A1C04F;
L_1A1C04F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    goto L_1A1C05B;
L_1A1C056:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C05B:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1A1C05E:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1BFA3;
    goto L_1A1C067;
L_1A1C067:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A1C068:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A1C070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1C070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C0A8;
    goto L_1A1C083;
L_1A1C083:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C0A8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1A1C0BC;
    goto L_1A1C0AF;
L_1A1C0AF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ebx + eax*8));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_1A1C0C1;
L_1A1C0BC:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C0C1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C0EE;
    goto L_1A1C0C9;
L_1A1C0C9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C0EE:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1C108;
    goto L_1A1C0F2;
L_1A1C0F2:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1C108:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1C120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1C120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1C1C7;
    goto L_1A1C133;
L_1A1C133:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A1C14D;
    goto L_1A1C13A;
L_1A1C13A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1A1C14D;
    goto L_1A1C141;
L_1A1C141:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_1A1C148;
    goto L_1A1C144;
L_1A1C144:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A1C158;
    goto L_1A1C148;
L_1A1C148:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1C158;
L_1A1C14D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_1A1C158:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1A1C169;
    goto L_1A1C165;
L_1A1C165:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1A1C1B6;
    goto L_1A1C169;
L_1A1C169:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1A1C173u; SPILL(); f_1A1B7B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A1C18D;
    goto L_1A1C17A;
L_1A1C17A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1A1C18D;
    goto L_1A1C181;
L_1A1C181:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_1A1C188;
    goto L_1A1C184;
L_1A1C184:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A1C198;
    goto L_1A1C188;
L_1A1C188:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1C198;
L_1A1C18D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_1A1C198:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1A1C1A8;
    goto L_1A1C1A4;
L_1A1C1A4:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1A1C1B6;
    goto L_1A1C1A8;
L_1A1C1A8:
    { uint32_t v_ = 0x1A46A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4621Cu)); esp -= 4; M32(esp) = 0x1A1C1B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A1C1B6:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A1C1C7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1C1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1C1E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C219;
    goto L_1A1C1F0;
L_1A1C1F0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
    goto L_1A1C21C;
L_1A1C219:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1A1C21C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1A1C22F;
    goto L_1A1C224;
L_1A1C224:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_1A1C234;
L_1A1C22F:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C234:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C25F;
    goto L_1A1C23B;
L_1A1C23B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C25F:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1A1C26E;
    goto L_1A1C263;
L_1A1C263:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_1A1C273;
L_1A1C26E:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C273:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C2B8;
    goto L_1A1C291;
L_1A1C291:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C2B8:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1C2C8;
    goto L_1A1C2BD;
L_1A1C2BD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1C2CD;
L_1A1C2C8:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C2CD:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_1A1C31C;
    goto L_1A1C2D4;
L_1A1C2D4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C2FC;
    goto L_1A1C2D8;
L_1A1C2D8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C2FC:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1A1C30B;
    goto L_1A1C300;
L_1A1C300:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_1A1C310;
L_1A1C30B:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C310:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0x8u), (uint32_t)(ebx));
L_1A1C31C:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1A1C332;
    goto L_1A1C320;
L_1A1C320:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1C328u; SPILL(); f_1A1BDB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + edx*8 + 0x8u), (uint32_t)(eax));
L_1A1C332:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A1C367;
    goto L_1A1C337;
L_1A1C337:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1C33Fu; SPILL(); f_1A1C070(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1C356;
    goto L_1A1C346;
L_1A1C346:
    esp -= 4; M32(esp) = 0x1A1C34Bu; SPILL(); f_1A1BDB0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8), (uint32_t)(edi));
    goto L_1A1C36A;
L_1A1C356:
    esp -= 4; M32(esp) = 0x1A1C35Bu; SPILL(); f_1A1BDB0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + ecx*8 + 0x4u), (uint32_t)(edi));
    goto L_1A1C36A;
L_1A1C367:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_1A1C36A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1A1C383;
    goto L_1A1C379;
L_1A1C379:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_1A1C383:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1C390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1C390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C3C9;
    goto L_1A1C3A0;
L_1A1C3A0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
    goto L_1A1C3CC;
L_1A1C3C9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1A1C3CC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1A1C3DF;
    goto L_1A1C3D4;
L_1A1C3D4:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_1A1C3E4;
L_1A1C3DF:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C3E4:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C40E;
    goto L_1A1C3EA;
L_1A1C3EA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C40E:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1A1C41D;
    goto L_1A1C412;
L_1A1C412:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_1A1C422;
L_1A1C41D:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C422:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(ecx + edx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A1C462;
    goto L_1A1C444;
L_1A1C444:
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(ecx));
L_1A1C462:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1C472;
    goto L_1A1C467;
L_1A1C467:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1C477;
L_1A1C472:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C477:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1C48F;
    goto L_1A1C47D;
L_1A1C47D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1C485u; SPILL(); f_1A1BE70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0x8u), (uint32_t)(ebx));
L_1A1C48F:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1C4A6;
    goto L_1A1C494;
L_1A1C494:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1C49Cu; SPILL(); f_1A1BDB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + edx*8 + 0x8u), (uint32_t)(eax));
L_1A1C4A6:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A1C4DB;
    goto L_1A1C4AB;
L_1A1C4AB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1C4B3u; SPILL(); f_1A1BED0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1C4CB;
    goto L_1A1C4BA;
L_1A1C4BA:
    esp -= 4; M32(esp) = 0x1A1C4BFu; SPILL(); f_1A1BDB0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(edi));
    goto L_1A1C4DE;
L_1A1C4CB:
    esp -= 4; M32(esp) = 0x1A1C4D0u; SPILL(); f_1A1BDB0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + ecx*8), (uint32_t)(edi));
    goto L_1A1C4DE;
L_1A1C4DB:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_1A1C4DE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1A1C4F8;
    goto L_1A1C4EE;
L_1A1C4EE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_1A1C4F8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1C500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1C500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (f.zf) goto L_1A1C93E;
    goto L_1A1C512;
L_1A1C512:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1A1C519;
L_1A1C516:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A1C519:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C54B;
    goto L_1A1C522;
L_1A1C522:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
    goto L_1A1C54E;
L_1A1C54B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_1A1C54E:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1A1C55D;
    goto L_1A1C552;
L_1A1C552:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_1A1C562;
L_1A1C55D:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C562:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C58D;
    goto L_1A1C569;
L_1A1C569:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C58D:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A1C59C;
    goto L_1A1C591;
L_1A1C591:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_1A1C5A1;
L_1A1C59C:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C5A1:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A1C93C;
    goto L_1A1C5AB;
L_1A1C5AB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C5D3;
    goto L_1A1C5AF;
L_1A1C5AF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C5D3:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1A1C5E2;
    goto L_1A1C5D7;
L_1A1C5D7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_1A1C5E7;
L_1A1C5E2:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C5E7:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C612;
    goto L_1A1C5EE;
L_1A1C5EE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C612:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1A1C621;
    goto L_1A1C616;
L_1A1C616:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_1A1C626;
L_1A1C621:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C626:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A1C631u; SPILL(); f_1A1C070(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1C7A5;
    goto L_1A1C63F;
L_1A1C63F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C66E;
    goto L_1A1C644;
L_1A1C644:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
    goto L_1A1C671;
L_1A1C66E:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1A1C671:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1A1C683;
    goto L_1A1C675;
L_1A1C675:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1C688;
L_1A1C683:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C688:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C6B5;
    goto L_1A1C690;
L_1A1C690:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C6B5:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1C6C4;
    goto L_1A1C6B9;
L_1A1C6B9:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1C6C9;
L_1A1C6C4:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C6C9:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A1C834;
    goto L_1A1C6D3;
L_1A1C6D3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A1C6DEu; SPILL(); f_1A1BED0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1C77C;
    goto L_1A1C6E6;
L_1A1C6E6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1C6F1u; SPILL(); f_1A1C1E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C723;
    goto L_1A1C6FA;
L_1A1C6FA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
    goto L_1A1C726;
L_1A1C723:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1A1C726:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1A1C735;
    goto L_1A1C72A;
L_1A1C72A:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_1A1C73A;
L_1A1C735:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C73A:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C765;
    goto L_1A1C741;
L_1A1C741:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C765:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1A1C774;
    goto L_1A1C769;
L_1A1C769:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_1A1C779;
L_1A1C774:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C779:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1A1C77C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A1C7A0u; SPILL(); f_1A1C390(c); RELOAD();
    goto L_1A1C930;
L_1A1C7A5:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C7D4;
    goto L_1A1C7AA;
L_1A1C7AA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
    goto L_1A1C7D7;
L_1A1C7D4:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1A1C7D7:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1A1C7E9;
    goto L_1A1C7DB;
L_1A1C7DB:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1C7EE;
L_1A1C7E9:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C7EE:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C81A;
    goto L_1A1C7F5;
L_1A1C7F5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C81A:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1C829;
    goto L_1A1C81E;
L_1A1C81E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1C82E;
L_1A1C829:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C82E:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A1C863;
    goto L_1A1C834;
L_1A1C834:
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + edx*8 + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(edx + eax*8 + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_1A1C930;
L_1A1C863:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A1C86Eu; SPILL(); f_1A1C070(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1C90C;
    goto L_1A1C876;
L_1A1C876:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1C881u; SPILL(); f_1A1C390(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C8B3;
    goto L_1A1C88A;
L_1A1C88A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
    goto L_1A1C8B6;
L_1A1C8B3:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1A1C8B6:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1A1C8C5;
    goto L_1A1C8BA;
L_1A1C8BA:
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + ecx*8));
    goto L_1A1C8CA;
L_1A1C8C5:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C8CA:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1C8F5;
    goto L_1A1C8D1;
L_1A1C8D1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1C8F5:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1A1C904;
    goto L_1A1C8F9;
L_1A1C8F9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    goto L_1A1C909;
L_1A1C904:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1C909:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1A1C90C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A1C930u; SPILL(); f_1A1C1E0(c); RELOAD();
L_1A1C930:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.zf) goto L_1A1C516;
    goto L_1A1C93C;
L_1A1C93C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A1C93E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1CCD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1CCD0:
    (void)sub32(TL32((uint32_t)(0x1A548ACu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A1CCEB;
    goto L_1A1CCD9;
L_1A1CCD9:
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1CCEB;
    goto L_1A1CCDF;
L_1A1CCDF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1CCE8u; SPILL(); f_1A2A4A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A1CCEB:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1A1CD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1CD00:
    (void)sub32(TL32((uint32_t)(0x1A548ACu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A1CD14;
    goto L_1A1CD09;
L_1A1CD09:
    (void)sub8(TL8((uint32_t)(ecx + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A1CD14;
    goto L_1A1CD0F;
L_1A1CD0F:
    { SPILL(); f_1A2A550(c); return; }
L_1A1CD14:
    esp += 4; SPILL(); return;
}

void f_1A1CD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1CD20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A1CD2Eu; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1CD71;
    goto L_1A1CD35;
L_1A1CD35:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1A484BCu));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x1A484B0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    goto L_1A1CD73;
L_1A1CD71:
    eax = (uint32_t)(logic32(0, &f));
L_1A1CD73:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1CD85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1A1CD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1CD90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A1CE16;
    goto L_1A1CDA3;
L_1A1CDA3:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1A1CE16;
    goto L_1A1CDA8;
L_1A1CDA8:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_1A1CE16;
    goto L_1A1CDAE;
L_1A1CDAE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(eax + edx*8 + 0x4u)), ((uint16_t)ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1A1CE16;
    goto L_1A1CDBC;
L_1A1CDBC:
    ecx = (uint32_t)((uint32_t)(eax + edx*8 + 0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)(eax + edx*8 + 0x6u));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
    if (f.zf) goto L_1A1CDE5;
    goto L_1A1CDD8;
L_1A1CDD8:
    ebx = (uint32_t)(edi);
    TS16((uint32_t)(eax + ebx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_1A1CDE9;
L_1A1CDE5:
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)ecx)));
L_1A1CDE9:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A1CDFF;
    goto L_1A1CDF3;
L_1A1CDF3:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)ecx));
    TS16((uint32_t)(eax + ecx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
    goto L_1A1CE03;
L_1A1CDFF:
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
L_1A1CE03:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x12u)), ((uint16_t)edx), &f)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A1CE16:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1CE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1CE20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1CF07;
    goto L_1A1CE33;
L_1A1CE33:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A1CE34:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1CE4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1CE9A;
    goto L_1A1CE54;
L_1A1CE54:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1CE82;
    goto L_1A1CE5D;
L_1A1CE5D:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(eax));
L_1A1CE82:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1CE91;
    goto L_1A1CE87;
L_1A1CE87:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A1CEF5;
L_1A1CE91:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A1CEF5;
L_1A1CE9A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1CEAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1CEFE;
    goto L_1A1CEB1;
L_1A1CEB1:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1CEDF;
    goto L_1A1CEBA;
L_1A1CEBA:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(ecx));
    goto L_1A1CEE2;
L_1A1CEDF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A1CEE2:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A1CEED;
    goto L_1A1CEE6;
L_1A1CEE6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A1CEF2;
L_1A1CEED:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1CEF2:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1A1CEF5:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A1CE34;
    goto L_1A1CEFE;
L_1A1CEFE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A1CF07:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1CF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1CF10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_1A1CF26:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A1CF4A;
    goto L_1A1CF2A;
L_1A1CF2A:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(ecx));
L_1A1CF4A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1CF5E;
    goto L_1A1CF4E;
L_1A1CF4E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_1A1CF63;
L_1A1CF5E:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1CF63:
    (void)sub32(TL32((uint32_t)(edx)), esi, &f);
    if (f.zf) goto L_1A1CFA5;
    goto L_1A1CF67;
L_1A1CF67:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A1CF8B;
    goto L_1A1CF6B;
L_1A1CF6B:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(ecx));
L_1A1CF8B:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1CF9C;
    goto L_1A1CF8F;
L_1A1CF8F:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A1CF26;
L_1A1CF9C:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A1CF26;
L_1A1CFA5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1CFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1CFC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    if (!f.zf) goto L_1A1CFF8;
    goto L_1A1CFD1;
L_1A1CFD1:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | eax), &f)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(eax));
    goto L_1A1CFFB;
L_1A1CFF8:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_1A1CFFB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1A1D00D;
    goto L_1A1D002;
L_1A1D002:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    goto L_1A1D012;
L_1A1D00D:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D012:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (f.zf) goto L_1A1D0C0;
    goto L_1A1D01E;
L_1A1D01E:
    esp -= 4; M32(esp) = 0x1A1D023u; SPILL(); f_1A1BE70(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_1A1D030:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D05A;
    goto L_1A1D035;
L_1A1D035:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D05A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1D069;
    goto L_1A1D05E;
L_1A1D05E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_1A1D06E;
L_1A1D069:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D06E:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_1A1D122;
    goto L_1A1D076;
L_1A1D076:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D0A0;
    goto L_1A1D07B;
L_1A1D07B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D0A0:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1D0B4;
    goto L_1A1D0A4;
L_1A1D0A4:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A1D030;
L_1A1D0B4:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1A1D030;
L_1A1D0C0:
    esp -= 4; M32(esp) = 0x1A1D0C5u; SPILL(); f_1A1BDB0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A1D0CFu; SPILL(); f_1A1BED0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1D120;
    goto L_1A1D0D3;
L_1A1D0D3:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1A1D120;
    goto L_1A1D0DC;
L_1A1D0DC:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D107;
    goto L_1A1D0E5;
L_1A1D0E5:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | eax), &f)));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(eax));
L_1A1D107:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A1D11Cu; SPILL(); f_1A1BED0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A1D0D3;
    goto L_1A1D120;
L_1A1D120:
    eax = (uint32_t)(esi);
L_1A1D122:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A1D130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1D130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A1D141u; SPILL(); f_1A1CD90(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A1D16B;
    goto L_1A1D15B;
L_1A1D15B:
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    eax = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_1A1D17D;
L_1A1D16B:
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1A1D17D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1A1D196;
    goto L_1A1D187;
L_1A1D187:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A1D196:
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(edx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A1D1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1D1B0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1A1D26B;
    goto L_1A1D1BF;
L_1A1D1BF:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1D261;
    goto L_1A1D1D0;
L_1A1D1D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A1D1D5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A1D246;
    goto L_1A1D1D9;
L_1A1D1D9:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1A1D246;
    goto L_1A1D1DE;
L_1A1D1DE:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A1D246;
    goto L_1A1D1E2;
L_1A1D1E2:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1A1D208;
    goto L_1A1D1EA;
L_1A1D1EA:
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | ebx), &f)));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(ebx));
L_1A1D208:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1D217;
    goto L_1A1D20C;
L_1A1D20C:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(edi + edx*8));
    goto L_1A1D21C;
L_1A1D217:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D21C:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A1D246;
    goto L_1A1D225;
L_1A1D225:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + edi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
L_1A1D246:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A1D25F;
    goto L_1A1D24D;
L_1A1D24D:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_1A1D255;
    goto L_1A1D250;
L_1A1D250:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1A1D257;
    goto L_1A1D255;
L_1A1D255:
    eax = (uint32_t)(esi);
L_1A1D257:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1A1D1D5;
    goto L_1A1D25F;
L_1A1D25F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A1D261:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
L_1A1D26B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A1D270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1D270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A1D2C8;
    goto L_1A1D29F;
L_1A1D29F:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    if (f.zf) goto L_1A1D2B9;
    goto L_1A1D2AB;
L_1A1D2AB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*8), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A1D2B4u; SPILL(); f_1A1C500(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A1D2B9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A1D2C3u; SPILL(); f_1A1C500(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A1D2C8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A1D2D1u; SPILL(); f_1A1C500(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A1D2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A1D2E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A1DCE2;
    goto L_1A1D2F2;
L_1A1D2F2:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1A1D300:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D328;
    goto L_1A1D304;
L_1A1D304:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D328:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1A1D337;
    goto L_1A1D32C;
L_1A1D32C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_1A1D33C;
L_1A1D337:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D33C:
    edi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), edi, &f);
    if (!f.zf) goto L_1A1DCE0;
    goto L_1A1D34A;
L_1A1D34A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D36D;
    goto L_1A1D34E;
L_1A1D34E:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(edi));
L_1A1D36D:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1A1D37C;
    goto L_1A1D371;
L_1A1D371:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edx + edx*2));
    ecx = (uint32_t)((uint32_t)(edi + ecx*8));
    goto L_1A1D381;
L_1A1D37C:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D381:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D3AC;
    goto L_1A1D388;
L_1A1D388:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D3AC:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1D3BE;
    goto L_1A1D3B0;
L_1A1D3B0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_1A1D3C3;
L_1A1D3BE:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D3C3:
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1A1D840;
    goto L_1A1D3CB;
L_1A1D3CB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D3F3;
    goto L_1A1D3CF;
L_1A1D3CF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D3F3:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1D402;
    goto L_1A1D3F7;
L_1A1D3F7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    goto L_1A1D407;
L_1A1D402:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D407:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D432;
    goto L_1A1D40E;
L_1A1D40E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D432:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D444;
    goto L_1A1D436;
L_1A1D436:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1D449;
L_1A1D444:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D449:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A1D4FD;
    goto L_1A1D453;
L_1A1D453:
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + edx*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1A1D477u; SPILL(); f_1A1C1E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D4A4;
    goto L_1A1D480;
L_1A1D480:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D4A4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D4B6;
    goto L_1A1D4AB;
L_1A1D4AB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1D4BB;
L_1A1D4B6:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D4BB:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D4E6;
    goto L_1A1D4C2;
L_1A1D4C2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D4E6:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1D4F5;
    goto L_1A1D4EA;
L_1A1D4EA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1D4FA;
L_1A1D4F5:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D4FA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_1A1D4FD:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D525;
    goto L_1A1D501;
L_1A1D501:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D525:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D537;
    goto L_1A1D529;
L_1A1D529:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1D53C;
L_1A1D537:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D53C:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D566;
    goto L_1A1D542;
L_1A1D542:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D566:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1A1D578;
    goto L_1A1D56A;
L_1A1D56A:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1D57D;
L_1A1D578:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D57D:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1D612;
    goto L_1A1D587;
L_1A1D587:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D5AF;
    goto L_1A1D58B;
L_1A1D58B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D5AF:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D5C1;
    goto L_1A1D5B3;
L_1A1D5B3:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1D5C6;
L_1A1D5C1:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D5C6:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D5F1;
    goto L_1A1D5CD;
L_1A1D5CD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D5F1:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1A1D603;
    goto L_1A1D5F5;
L_1A1D5F5:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1D608;
L_1A1D603:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D608:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1A1DA81;
    goto L_1A1D612;
L_1A1D612:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D63A;
    goto L_1A1D616;
L_1A1D616:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D63A:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D64C;
    goto L_1A1D63E;
L_1A1D63E:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1D651;
L_1A1D64C:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D651:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D67C;
    goto L_1A1D658;
L_1A1D658:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D67C:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1A1D68E;
    goto L_1A1D680;
L_1A1D680:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1D693;
L_1A1D68E:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D693:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1D781;
    goto L_1A1D69D;
L_1A1D69D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D6C5;
    goto L_1A1D6A1;
L_1A1D6A1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D6C5:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D6D4;
    goto L_1A1D6C9;
L_1A1D6C9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    goto L_1A1D6D9;
L_1A1D6D4:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D6D9:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edx + eax*8 + 0xCu), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1A1D700u; SPILL(); f_1A1C390(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D728;
    goto L_1A1D709;
L_1A1D709:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(edi));
L_1A1D728:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D73A;
    goto L_1A1D72F;
L_1A1D72F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1D73F;
L_1A1D73A:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D73F:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D76A;
    goto L_1A1D746;
L_1A1D746:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D76A:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1D779;
    goto L_1A1D76E;
L_1A1D76E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1D77E;
L_1A1D779:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D77E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_1A1D781:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D7A9;
    goto L_1A1D785;
L_1A1D785:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D7A9:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1D7B8;
    goto L_1A1D7AD;
L_1A1D7AD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    edx = (uint32_t)((uint32_t)(edx + eax*8));
    goto L_1A1D7BD;
L_1A1D7B8:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D7BD:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ebx + eax + 0xCu), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ebx + edx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D80F;
    goto L_1A1D7E7;
L_1A1D7E7:
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | edx), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(edx));
    goto L_1A1D812;
L_1A1D80F:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_1A1D812:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D81D;
    goto L_1A1D816;
L_1A1D816:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1A1D822;
L_1A1D81D:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D822:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1D83Bu; SPILL(); f_1A1C1E0(c); RELOAD();
    goto L_1A1DCC7;
L_1A1D840:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D868;
    goto L_1A1D844;
L_1A1D844:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D868:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1D877;
    goto L_1A1D86C;
L_1A1D86C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1D87C;
L_1A1D877:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D87C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D8A6;
    goto L_1A1D882;
L_1A1D882:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D8A6:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D8B8;
    goto L_1A1D8AA;
L_1A1D8AA:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1D8BD;
L_1A1D8B8:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D8BD:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A1D970;
    goto L_1A1D8C7;
L_1A1D8C7:
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + edx*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1A1D8EBu; SPILL(); f_1A1C390(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D918;
    goto L_1A1D8F4;
L_1A1D8F4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D918:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D92A;
    goto L_1A1D91F;
L_1A1D91F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1D92F;
L_1A1D92A:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D92F:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D95A;
    goto L_1A1D936;
L_1A1D936:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D95A:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1D969;
    goto L_1A1D95E;
L_1A1D95E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1D96E;
L_1A1D969:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D96E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_1A1D970:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D998;
    goto L_1A1D974;
L_1A1D974:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D998:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1D9AA;
    goto L_1A1D99C;
L_1A1D99C:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1D9AF;
L_1A1D9AA:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D9AF:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1D9DA;
    goto L_1A1D9B6;
L_1A1D9B6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1D9DA:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1A1D9EC;
    goto L_1A1D9DE;
L_1A1D9DE:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1D9F1;
L_1A1D9EC:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1D9F1:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1DAA0;
    goto L_1A1D9FB;
L_1A1D9FB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DA23;
    goto L_1A1D9FF;
L_1A1D9FF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1DA23:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1DA35;
    goto L_1A1DA27;
L_1A1DA27:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1DA3A;
L_1A1DA35:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1DA3A:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DA64;
    goto L_1A1DA40;
L_1A1DA40:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1DA64:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1A1DA76;
    goto L_1A1DA68;
L_1A1DA68:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1DA7B;
L_1A1DA76:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1DA7B:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1DAA0;
    goto L_1A1DA81;
L_1A1DA81:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1DA98;
    goto L_1A1DA85;
L_1A1DA85:
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
L_1A1DA98:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_1A1DCD2;
L_1A1DAA0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DAC8;
    goto L_1A1DAA4;
L_1A1DAA4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1DAC8:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1DADA;
    goto L_1A1DACC;
L_1A1DACC:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1DADF;
L_1A1DADA:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1DADF:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DB09;
    goto L_1A1DAE5;
L_1A1DAE5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1DB09:
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_1A1DB1B;
    goto L_1A1DB0D;
L_1A1DB0D:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*8));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A1DB20;
L_1A1DB1B:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1DB20:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A1DC0E;
    goto L_1A1DB2A;
L_1A1DB2A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DB52;
    goto L_1A1DB2E;
L_1A1DB2E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1DB52:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1DB61;
    goto L_1A1DB56;
L_1A1DB56:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    goto L_1A1DB66;
L_1A1DB61:
    eax = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1DB66:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edx + eax*8 + 0xCu), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1A1DB8Eu; SPILL(); f_1A1C1E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DBB6;
    goto L_1A1DB97;
L_1A1DB97:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(edi));
L_1A1DBB6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1DBC8;
    goto L_1A1DBBD;
L_1A1DBBD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1DBCD;
L_1A1DBC8:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1DBCD:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DBF8;
    goto L_1A1DBD4;
L_1A1DBD4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1DBF8:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1DC07;
    goto L_1A1DBFC;
L_1A1DBFC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    goto L_1A1DC0C;
L_1A1DC07:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1DC0C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_1A1DC0E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DC36;
    goto L_1A1DC12;
L_1A1DC12:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)((uint32_t)0x1u));
L_1A1DC36:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A1DC45;
    goto L_1A1DC3A;
L_1A1DC3A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    edx = (uint32_t)((uint32_t)(edx + eax*8));
    goto L_1A1DC4A;
L_1A1DC45:
    edx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1DC4A:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(eax + ebx + 0xCu), (uint32_t)(edx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edi + edi*2));
    TS32((uint32_t)(ebx + edx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52DF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A1DC9C;
    goto L_1A1DC74;
L_1A1DC74:
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52DF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52DF8u)) | edx), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52DE8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DECu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF0u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52DF4u), (uint32_t)(edx));
    goto L_1A1DC9F;
L_1A1DC9C:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_1A1DC9F:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A1DCAA;
    goto L_1A1DCA3;
L_1A1DCA3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1A1DCAF;
L_1A1DCAA:
    ecx = (uint32_t)((uint32_t)0x1A52DE8u);
L_1A1DCAF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(ecx + eax*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1DCC7u; SPILL(); f_1A1C390(c); RELOAD();
L_1A1DCC7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1A52DF8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
L_1A1DCD2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1A1D300;
    goto L_1A1DCE0;
L_1A1DCE0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A1DCE2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    TS32((uint32_t)(eax + edx*8 + 0xCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}


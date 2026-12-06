#include "funcs_launcher.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E09F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E09F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_E09FA5;
    goto L_E09FA0;
L_E09FA0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E09FAF;
L_E09FA5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Bu, &f);
    ecx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_E09FB0;
    goto L_E09FAF;
L_E09FAF:
    eax = (uint32_t)(inc32(eax, &f));
L_E09FB0:
    fpush(c, 0.0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub8(((uint8_t)ebx), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_E0A04A;
    goto L_E09FC4;
L_E09FC4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_E09FD1;
    goto L_E09FCC;
L_E09FCC:
    (void)sub8(((uint8_t)edx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_E0A04A;
    goto L_E09FD1;
L_E09FD1:
    fpush(c, MF64((uint32_t)(0xE21598u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    fpush(c, MF64((uint32_t)(0xE21590u)));
    fpush(c, MF64((uint32_t)(0xE21588u)));
    fpush(c, MF64((uint32_t)(0xE21580u)));
    fpush(c, MF64((uint32_t)(0xE21578u)));
    goto L_E09FF8;
L_E09FF4:
    ST(0) = ST(0) + ST(1);
L_E09FF6:
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
L_E09FF8:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFD0u));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E0A012;
    goto L_E0A007;
L_E0A007:
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(ebp + 0x8u));
    ST(0) = ST(0) - ST(3);
    goto L_E09FF6;
L_E0A012:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Fu));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_E0A025;
    goto L_E0A01A;
L_E0A01A:
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(ebp + 0x8u));
    ST(0) = ST(0) - ST(2);
    goto L_E09FF4;
L_E0A025:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFBFu, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_E0A038;
    goto L_E0A02D;
L_E0A02D:
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(ebp + 0x8u));
    ST(0) = ST(0) - ST(5);
    goto L_E09FF4;
L_E0A038:
    ST(4) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E0A04A:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x27u, &f);
    if (!f.zf) goto L_E0A063;
    goto L_E0A04F;
L_E0A04F:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x1u)));
    ST(0) = ST(0); fpop(c);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E0A063:
    fpush(c, MF64((uint32_t)(0xE21590u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(0xE21580u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(logic32(0, &f));
    goto L_E0A07A;
L_E0A078:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_E0A07A:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x2Eu, &f);
    if (!f.zf) goto L_E0A08F;
    goto L_E0A086;
L_E0A086:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E0A0F1;
    goto L_E0A08B;
L_E0A08B:
    edi = (uint32_t)(esi);
    goto L_E0A07A;
L_E0A08F:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFD0u));
    (void)sub32(edx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_E0A0A5;
    goto L_E0A097;
L_E0A097:
    ST(2) = ST(2) * ST(0);
    esi = (uint32_t)(inc32(esi, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    goto L_E0A078;
L_E0A0A5:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    (void)sub32(ecx, (uint32_t)0x65u, &f);
    if (f.zf) goto L_E0A0B6;
    goto L_E0A0B1;
L_E0A0B1:
    (void)sub32(ecx, (uint32_t)0x45u, &f);
    if (!f.zf) goto L_E0A0E2;
    goto L_E0A0B6;
L_E0A0B6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xE0A0BEu; SPILL(); f_E09420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0A0DF;
    goto L_E0A0C5;
L_E0A0C5:
    fpush(c, MF64((uint32_t)(0xE21580u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xE0A0D7u; SPILL(); f_E09F50(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFFF4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_E0A0E2;
L_E0A0DF:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
L_E0A0E2:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E0A0F8;
    goto L_E0A0E7;
L_E0A0E7:
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E0A0F1:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
L_E0A0F8:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A13D;
    goto L_E0A0FC;
L_E0A0FC:
    fpush(c, MF64((uint32_t)(0xE21570u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_E0A130;
    goto L_E0A10B;
L_E0A10B:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(neg32(ecx, &f));
    esi = (uint32_t)((uint32_t)(esi + ecx*8));
L_E0A11D:
    eax = (uint32_t)(dec32(eax, &f));
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    if (!f.zf) goto L_E0A11D;
    goto L_E0A130;
L_E0A130:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A13B;
    goto L_E0A134;
L_E0A134:
    esi = (uint32_t)(sub32(esi, edi, &f));
L_E0A136:
    esi = (uint32_t)(dec32(esi, &f));
    ST(1) = ST(1) * ST(0);
    if (!f.zf) goto L_E0A136;
    goto L_E0A13B;
L_E0A13B:
    ST(0) = ST(0); fpop(c);
L_E0A13D:
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E0A150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A166u; SPILL(); f_E12170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A172;
    goto L_E0A16D;
L_E0A16D:
    TS8((uint32_t)(edi + ebx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_E0A172:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_E0A195;
    goto L_E0A179;
L_E0A179:
    esp = (uint32_t)((uint32_t)(esp));
L_E0A180:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E0A18C;
    goto L_E0A187;
L_E0A187:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_E0A18F;
    goto L_E0A18C;
L_E0A18C:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x5Cu));
L_E0A18F:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E0A180;
    goto L_E0A195;
L_E0A195:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_E0A1A0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E0A1A0;
    goto L_E0A1A7;
L_E0A1A7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A1D8;
    goto L_E0A1B0;
L_E0A1B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E0A1D8;
    goto L_E0A1B8;
L_E0A1B8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E0A1D8;
    goto L_E0A1BC;
L_E0A1BC:
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_E0A1D2;
    goto L_E0A1C3;
L_E0A1C3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21548u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201CCu)); esp -= 4; M32(esp) = 0xE0A1CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E0A1D2:
    TS16((uint32_t)(esi + edi), (uint16_t)((uint16_t)0x5Cu));
L_E0A1D8:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_E0A1E0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E0A1E0;
    goto L_E0A1E7;
L_E0A1E7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_E0A1F3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E0A1F3;
    goto L_E0A1FA;
L_E0A1FA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(esi, ecx, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.cf) goto L_E0A20C;
    goto L_E0A207;
L_E0A207:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(ecx);
L_E0A20C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A21B;
    goto L_E0A210;
L_E0A210:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A218u; SPILL(); f_E122A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E0A21B:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_E0A239;
    goto L_E0A224;
L_E0A224:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E0A230;
    goto L_E0A22B;
L_E0A22B:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_E0A233;
    goto L_E0A230;
L_E0A230:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x5Cu));
L_E0A233:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E0A224;
    goto L_E0A239;
L_E0A239:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E0A240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Au);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E0A255;
    goto L_E0A250;
L_E0A250:
    (void)sub8(TL8((uint32_t)(ecx + 0x1u)), ((uint8_t)edx), &f);
    if (f.zf) goto L_E0A25D;
    goto L_E0A255;
L_E0A255:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E0A25D;
    goto L_E0A259;
L_E0A259:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_E0A280;
    goto L_E0A25D;
L_E0A25D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A26Bu; SPILL(); f_E12170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A3A9;
    goto L_E0A276;
L_E0A276:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    goto L_E0A3A9;
L_E0A280:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0A2B7;
    goto L_E0A288;
L_E0A288:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E0A293;
    goto L_E0A28E;
L_E0A28E:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), ((uint8_t)edx), &f);
    if (f.zf) goto L_E0A29B;
    goto L_E0A293;
L_E0A293:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E0A29B;
    goto L_E0A297;
L_E0A297:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_E0A2B7;
    goto L_E0A29B;
L_E0A29B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A2A9u; SPILL(); f_E12170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A327;
    goto L_E0A2B0;
L_E0A2B0:
    TS8((uint32_t)(edi + ebx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    goto L_E0A327;
L_E0A2B7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A2C4u; SPILL(); f_E0F909(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0A2D9;
    goto L_E0A2CB;
L_E0A2CB:
    { uint32_t v_ = 0xE215D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201CCu)); esp -= 4; M32(esp) = 0xE0A2D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E0A2D9:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0A327;
    goto L_E0A2DD;
L_E0A2DD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A2E4u; SPILL(); f_E09DB0(c); RELOAD();
    eax = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_E0A2F0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E0A2F0;
    goto L_E0A2F7;
L_E0A2F7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_E0A300:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E0A300;
    goto L_E0A307;
L_E0A307:
    eax = (uint32_t)(sub32(eax, esi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(ecx, ebx, &f);
    if (f.cf) goto L_E0A315;
    goto L_E0A310;
L_E0A310:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
L_E0A315:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A327;
    goto L_E0A319;
L_E0A319:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A324u; SPILL(); f_E122A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E0A327:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_E0A330:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E0A330;
    goto L_E0A337;
L_E0A337:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A367;
    goto L_E0A33F;
L_E0A33F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_E0A367;
    goto L_E0A347;
L_E0A347:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E0A367;
    goto L_E0A34B;
L_E0A34B:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_E0A361;
    goto L_E0A352;
L_E0A352:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21548u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201CCu)); esp -= 4; M32(esp) = 0xE0A35Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E0A361:
    TS16((uint32_t)(esi + edi), (uint16_t)((uint16_t)0x5Cu));
L_E0A367:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_E0A370:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E0A370;
    goto L_E0A377;
L_E0A377:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_E0A381:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E0A381;
    goto L_E0A388;
L_E0A388:
    eax = (uint32_t)(sub32(eax, esi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(ecx, ebx, &f);
    if (f.cf) goto L_E0A396;
    goto L_E0A391;
L_E0A391:
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
L_E0A396:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A3A9;
    goto L_E0A39B;
L_E0A39B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A3A6u; SPILL(); f_E122A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_E0A3A9:
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A3B1u; SPILL(); f_E09BC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E0A3C6;
    goto L_E0A3B8;
L_E0A3B8:
    { uint32_t v_ = 0xE215A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE201CCu)); esp -= 4; M32(esp) = 0xE0A3C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_E0A3C6:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_E0A3E5;
    goto L_E0A3CF;
L_E0A3CF:
L_E0A3D0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_E0A3DC;
    goto L_E0A3D7;
L_E0A3D7:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_E0A3DF;
    goto L_E0A3DC;
L_E0A3DC:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x5Cu));
L_E0A3DF:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E0A3D0;
    goto L_E0A3E5;
L_E0A3E5:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E0A3F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A3F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0xE201C8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x100u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE2161Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE0A410u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x108u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A475;
    goto L_E0A41D;
L_E0A41D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_E0A420:
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_E0A46C;
    goto L_E0A425;
L_E0A425:
    (void)sub32(TL32((uint32_t)(edi + esi*4)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E0A46C;
    goto L_E0A42B;
L_E0A42B:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x104u)), &f);
    if ((f.sf == f.of)) goto L_E0A44E;
    goto L_E0A433;
L_E0A433:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0A439u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0A446u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21614u; esp -= 4; M32(esp) = v_; }
    goto L_E0A467;
L_E0A44E:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0A454u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0A461u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21608u; esp -= 4; M32(esp) = v_; }
L_E0A467:
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE0A469u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_E0A46C:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x108u)), &f);
    if ((f.sf != f.of)) goto L_E0A420;
    goto L_E0A475;
L_E0A475:
    { uint32_t v_ = 0xE210D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE0A47Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E0A490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0A499u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0A4AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E0A4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A4B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0A4B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0A4C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E0A4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A4D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0xE20218u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0A516;
    goto L_E0A4E9;
L_E0A4E9:
    esp = (uint32_t)((uint32_t)(esp));
L_E0A4F0:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0xE0A501u; SPILL(); f_E0A830(c); RELOAD();
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE0A503u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0A50Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E0A4F0;
    goto L_E0A513;
L_E0A513:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E0A516:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0A54A;
    goto L_E0A51D;
L_E0A51D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_E0A520:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_E0A54A;
    goto L_E0A524;
L_E0A524:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0xE0A535u; SPILL(); f_E0A830(c); RELOAD();
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE0A537u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0A541u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_E0A520;
    goto L_E0A54A;
L_E0A54A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A553u; SPILL(); f_E05CF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xE0A561u; SPILL(); f_E05CF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E0A570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    if (!f.zf) goto L_E0A5B8;
    goto L_E0A58D;
L_E0A58D:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE0A594u; SPILL(); f_E0C820(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E0A5B8;
    goto L_E0A59A;
L_E0A59A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_E0A5A0:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE0A5A7u; SPILL(); f_E0D0D0(c); RELOAD();
    ecx = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E0A5C1;
    goto L_E0A5AD;
L_E0A5AD:
    esp -= 4; M32(esp) = 0xE0A5B2u; SPILL(); f_E0C820(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E0A5A0;
    goto L_E0A5B8;
L_E0A5B8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E0A5C1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A5CAu; SPILL(); f_E0C600(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0A5B8;
    goto L_E0A5CE;
L_E0A5CE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x22u, &f);
    if (!f.zf) goto L_E0A607;
    goto L_E0A5D4;
L_E0A5D4:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x1u));
    (void)sub8(TL8((uint32_t)(esi + 0x11u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E0A5E4;
    goto L_E0A5DD;
L_E0A5DD:
    esp -= 4; M32(esp) = 0xE0A5E2u; SPILL(); f_E0C3D0(c); RELOAD();
    goto L_E0A5E9;
L_E0A5E4:
    esp -= 4; M32(esp) = 0xE0A5E9u; SPILL(); f_E0C3E0(c); RELOAD();
L_E0A5E9:
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE295A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE0A5FBu; SPILL(); f_E0D2E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xE295A0u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E0A607:
    (void)sub8(((uint8_t)eax), (uint8_t)0x7Bu, &f);
    if (f.zf) goto L_E0A6EB;
    goto L_E0A60F;
L_E0A60F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x7Du, &f);
    if (f.zf) goto L_E0A6EB;
    goto L_E0A617;
L_E0A617:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xE0A62Bu; SPILL(); f_E0C600(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0A6D8;
    goto L_E0A633;
L_E0A633:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E0A6D8;
    goto L_E0A63D;
L_E0A63D:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x22u, &f);
    if (f.zf) goto L_E0A6D8;
    goto L_E0A646;
L_E0A646:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x7Bu, &f);
    if (f.zf) goto L_E0A6D8;
    goto L_E0A64F;
L_E0A64F:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x7Du, &f);
    if (f.zf) goto L_E0A6D8;
    goto L_E0A658;
L_E0A658:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Bu, &f);
    if (!f.zf) goto L_E0A661;
    goto L_E0A65D;
L_E0A65D:
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
L_E0A661:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_E0A676;
    goto L_E0A666;
L_E0A666:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E0A676;
    goto L_E0A66C;
L_E0A66C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x1u));
L_E0A676:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_E0A690;
    goto L_E0A680;
L_E0A680:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_E0A68A;
    goto L_E0A685;
L_E0A685:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_E0A690;
    goto L_E0A68A;
L_E0A68A:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E0A6D8;
    goto L_E0A690;
L_E0A690:
    (void)sub32(esi, (uint32_t)0x3FFu, &f);
    if ((f.sf == f.of)) goto L_E0A6A1;
    goto L_E0A698;
L_E0A698:
    TS8((uint32_t)(esi + 0xE295A0u), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_E0A6BA;
L_E0A6A1:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E0A6BA;
    goto L_E0A6A7;
L_E0A6A7:
    { uint32_t v_ = 0xE2163Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE262C8u);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0xE0A6BAu; SPILL(); f_E0A3F0(c); RELOAD();
L_E0A6BA:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE0A6C5u; SPILL(); f_E0C640(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE0A6D0u; SPILL(); f_E0C600(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0A633;
    goto L_E0A6D8;
L_E0A6D8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0xE295A0u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xE295A0u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E0A6EB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    TS8((uint32_t)(0xE295A0u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(0xE295A1u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xE0A702u; SPILL(); f_E0C640(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xE295A0u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E0A710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E0A75F;
    goto L_E0A71A;
L_E0A71A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_E0A732;
    goto L_E0A721;
L_E0A721:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E0A732:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_E0A758;
    goto L_E0A738;
L_E0A738:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_E0A752;
    goto L_E0A73F;
L_E0A73F:
    eax = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E0A738;
    goto L_E0A747;
L_E0A747:
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E0A752:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
L_E0A758:
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_E0A75F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E0A770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE299B8u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0xE0A790u; SPILL(); f_E0EE90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_E0A7A3;
    goto L_E0A794;
L_E0A794:
    { uint32_t v_ = 0xE21650u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE262C8u);
    esp -= 4; M32(esp) = 0xE0A7A3u; SPILL(); f_E0A3F0(c); RELOAD();
L_E0A7A3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E0A7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0A7B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0A7C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E0A7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A7D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS8((uint32_t)(esi + 0x18u), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_E0A80E;
    goto L_E0A806;
L_E0A806:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0A80Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
L_E0A80E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0A81Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E0A830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A830:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE0A838u; SPILL(); f_E0A4D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E0A854;
    goto L_E0A83F;
L_E0A83F:
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E0A854;
    goto L_E0A845;
L_E0A845:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0A84Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_E0A854:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E0A860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0A860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint8_t)(((uint8_t)eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E0A89B;
    goto L_E0A887;
L_E0A887:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE0A895u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0A89B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0A9DE;
    goto L_E0A8A3;
L_E0A8A3:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E0A9DE;
    goto L_E0A8AC;
L_E0A8AC:
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A8B4u; SPILL(); f_E11EA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0A8F3;
    goto L_E0A8C7;
L_E0A8C7:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if (f.cf) goto L_E0A8D6;
    goto L_E0A8D1;
L_E0A8D1:
    eax = (uint32_t)((uint32_t)0x100u);
L_E0A8D6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A8E4u; SPILL(); f_E09670(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(edx);
L_E0A8F3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0A900;
    goto L_E0A8FA;
L_E0A8FA:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0A900u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0A900:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0A917u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_E0A887;
    goto L_E0A922;
L_E0A922:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0A93D;
    goto L_E0A92C;
L_E0A92C:
    esp = (uint32_t)((uint32_t)(esp));
L_E0A930:
    ebx = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (f.zf) goto L_E0A99C;
    goto L_E0A936;
L_E0A936:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0A930;
    goto L_E0A93D;
L_E0A93D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E0A94C;
    goto L_E0A944;
L_E0A944:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0A94Cu; SPILL(); f_E0A860(c); RELOAD();
L_E0A94C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0A99C;
    goto L_E0A950;
L_E0A950:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEF8u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_E0A9C9;
    goto L_E0A958;
L_E0A958:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0A95Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0A969u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0A983;
    goto L_E0A96D;
L_E0A96D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE0A981u; SPILL(); f_E0A7D0(c); RELOAD();
    goto L_E0A985;
L_E0A983:
    eax = (uint32_t)(logic32(0, &f));
L_E0A985:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E0A98E;
    goto L_E0A989;
L_E0A989:
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    goto L_E0A991;
L_E0A98E:
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
L_E0A991:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
L_E0A99C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E0A9B6;
    goto L_E0A9A6;
L_E0A9A6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xE0A9B6u; SPILL(); f_E0A860(c); RELOAD();
L_E0A9B6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE0A9C3u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0A9C9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE0A9D8u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0A9DE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE0A9ECu; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E0AA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0AA00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AA0Eu; SPILL(); f_E0A860(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0AA59;
    goto L_E0AA12;
L_E0AA12:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_E0AA52;
    goto L_E0AA1C;
L_E0AA1C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE0AA60u)); goto L_dispatch; }
L_E0AA23:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AA2Cu; SPILL(); f_E1245E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0AA33:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AA3Cu; SPILL(); f_E1247F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0AA43:
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(MF32((uint32_t)(eax + 0xCu)))));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0AA4C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0AA52:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0AA59:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE0AA00u: goto L_E0AA00; case 0xE0AA12u: goto L_E0AA12; case 0xE0AA1Cu: goto L_E0AA1C; case 0xE0AA23u: goto L_E0AA23; case 0xE0AA33u: goto L_E0AA33; case 0xE0AA43u: goto L_E0AA43; case 0xE0AA4Cu: goto L_E0AA4C; case 0xE0AA52u: goto L_E0AA52; case 0xE0AA59u: goto L_E0AA59; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E0AA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0AA80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AA8Fu; SPILL(); f_E0A860(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0AAE2;
    goto L_E0AA95;
L_E0AA95:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AAA0u; SPILL(); f_E05CF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AAA9u; SPILL(); f_E05CF0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_E0AABF;
    goto L_E0AABA;
L_E0AABA:
    ebx = (uint32_t)((uint32_t)0xE20608u);
L_E0AABF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AAC5u; SPILL(); f_E092F0(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AACEu; SPILL(); f_E05CD0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xE0AAD9u; SPILL(); f_E092D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x10u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E0AAE2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E0AAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0AAF0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0xE20218u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE0AAFDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0AB08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_E0AB7B;
    goto L_E0AB10;
L_E0AB10:
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_E0AB2F;
    goto L_E0AB14;
L_E0AB14:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E0AB1D;
    goto L_E0AB1B;
L_E0AB1B:
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE0AB1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0AB1D:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0AB29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E0AB34;
L_E0AB2F:
    ebx = (uint32_t)((uint32_t)0xE20608u);
L_E0AB34:
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_E0AB69;
    goto L_E0AB63;
L_E0AB63:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0AB69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0AB69:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0AB75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E0AB7D;
L_E0AB7B:
    esi = (uint32_t)(logic32(0, &f));
L_E0AB7D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x10u)));
    TS8((uint32_t)(esi + 0x10u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_E0AC5F;
    goto L_E0AB91;
L_E0AB91:
    { jt_ = TL32((uint32_t)(eax*4 + 0xE0AC94u)); goto L_dispatch; }
L_E0AB98:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E0AC5F;
    goto L_E0ABA3;
L_E0ABA3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0ABA9u; SPILL(); f_E092F0(c); RELOAD();
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0ABB2u; SPILL(); f_E05CD0(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0ABC0u; SPILL(); f_E092D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_E0AC5D;
L_E0ABC8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E0AC5F;
    goto L_E0ABD3;
L_E0ABD3:
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
L_E0ABD6:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_E0ABD6;
    goto L_E0ABE1;
L_E0ABE1:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    edx = (uint32_t)((uint32_t)0x2u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AC00u; SPILL(); f_E05CD0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + ebx + 0x2u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_E0AC54;
L_E0AC0E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_E0AC5F;
L_E0AC16:
    fpush(c, (double)MF32((uint32_t)(edi + 0xCu)));
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    goto L_E0AC5F;
L_E0AC1E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    goto L_E0AC5F;
L_E0AC26:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xCu)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0xDu)));
    TS8((uint32_t)(esi + 0xDu), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xEu)));
    TS8((uint32_t)(esi + 0xEu), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(TL8((uint32_t)(edi + 0xFu)));
    TS8((uint32_t)(esi + 0xFu), (uint8_t)(((uint8_t)edx)));
    goto L_E0AC5F;
L_E0AC44:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AC4Bu; SPILL(); f_E05CD0(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_E0AC54:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AC5Au; SPILL(); f_E092D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_E0AC5D:
    ecx = (uint32_t)(logic32(0, &f));
L_E0AC5F:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E0AC8B;
    goto L_E0AC68;
L_E0AC68:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE0AC6Fu; SPILL(); f_E0AAF0(c); RELOAD();
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E0AC78;
    goto L_E0AC73;
L_E0AC73:
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    goto L_E0AC7B;
L_E0AC78:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
L_E0AC7B:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_E0AC68;
    goto L_E0AC8B;
L_E0AC8B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE0AAF0u: goto L_E0AAF0; case 0xE0AB10u: goto L_E0AB10; case 0xE0AB14u: goto L_E0AB14; case 0xE0AB1Bu: goto L_E0AB1B; case 0xE0AB1Du: goto L_E0AB1D; case 0xE0AB2Fu: goto L_E0AB2F; case 0xE0AB34u: goto L_E0AB34; case 0xE0AB63u: goto L_E0AB63; case 0xE0AB69u: goto L_E0AB69; case 0xE0AB7Bu: goto L_E0AB7B; case 0xE0AB7Du: goto L_E0AB7D; case 0xE0AB91u: goto L_E0AB91; case 0xE0AB98u: goto L_E0AB98; case 0xE0ABA3u: goto L_E0ABA3; case 0xE0ABC8u: goto L_E0ABC8; case 0xE0ABD3u: goto L_E0ABD3; case 0xE0ABD6u: goto L_E0ABD6; case 0xE0ABE1u: goto L_E0ABE1; case 0xE0AC0Eu: goto L_E0AC0E; case 0xE0AC16u: goto L_E0AC16; case 0xE0AC1Eu: goto L_E0AC1E; case 0xE0AC26u: goto L_E0AC26; case 0xE0AC44u: goto L_E0AC44; case 0xE0AC54u: goto L_E0AC54; case 0xE0AC5Du: goto L_E0AC5D; case 0xE0AC5Fu: goto L_E0AC5F; case 0xE0AC68u: goto L_E0AC68; case 0xE0AC73u: goto L_E0AC73; case 0xE0AC78u: goto L_E0AC78; case 0xE0AC7Bu: goto L_E0AC7B; case 0xE0AC8Bu: goto L_E0AC8B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E0ACB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0ACB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0ACE8;
    goto L_E0ACB7;
L_E0ACB7:
    esp -= 4; M32(esp) = 0xE0ACBCu; SPILL(); f_E0A4D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E0ACD8;
    goto L_E0ACC3;
L_E0ACC3:
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E0ACD8;
    goto L_E0ACC9;
L_E0ACC9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0ACD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_E0ACD8:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0ACDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0ACE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0ACE8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E0ACF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0ACF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E0ADAE;
    goto L_E0AD09;
L_E0AD09:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_E0AD10:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0AD6E;
    goto L_E0AD17;
L_E0AD17:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0AD24;
    goto L_E0AD1E;
L_E0AD1E:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0AD24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0AD24:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0AD30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E0AD51;
    goto L_E0AD36;
L_E0AD36:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0AD43;
    goto L_E0AD3D;
L_E0AD3D:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0AD43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0AD43:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0AD4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_E0AD56;
L_E0AD51:
    eax = (uint32_t)((uint32_t)0xE20608u);
L_E0AD56:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AD5Du; SPILL(); f_E09310(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0AD81;
    goto L_E0AD64;
L_E0AD64:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E0AD17;
    goto L_E0AD6B;
L_E0AD6B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E0AD6E:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE0AD75u; SPILL(); f_E0AAF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_E0AD94;
    goto L_E0AD7C;
L_E0AD7C:
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    goto L_E0ADA2;
L_E0AD81:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0AD89u; SPILL(); f_E0ACF0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_E0ADA2;
L_E0AD90:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E0AD9F;
    goto L_E0AD94;
L_E0AD94:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E0AD9F;
    goto L_E0AD9B;
L_E0AD9B:
    ecx = (uint32_t)(edx);
    goto L_E0AD90;
L_E0AD9F:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
L_E0ADA2:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_E0AD10;
    goto L_E0ADAD;
L_E0ADAD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E0ADAE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E0ADC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0ADC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_E0AE4A;
    goto L_E0ADCE;
L_E0ADCE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0ADE6;
    goto L_E0ADDA;
L_E0ADDA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_E0ADF9;
L_E0ADE6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0ADEF;
    goto L_E0ADEA;
L_E0ADEA:
    eax = (uint32_t)((uint32_t)0x8u);
L_E0ADEF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E0AE1B;
    goto L_E0ADF3;
L_E0ADF3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_E0ADF3;
    goto L_E0ADF9;
L_E0ADF9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_E0AE1B;
    goto L_E0ADFD;
L_E0ADFD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0AE10;
    goto L_E0AE01;
L_E0AE01:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E0AE10;
    goto L_E0AE06;
L_E0AE06:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_E0AE1B;
L_E0AE10:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_E0AE10;
    goto L_E0AE1B;
L_E0AE1B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0xE201F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E0AE41;
    goto L_E0AE31;
L_E0AE31:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0AE39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E0AE41:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0AE48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_E0AE4A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E0AE50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0AE50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0AE5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0AE69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_E0AEE6;
    goto L_E0AE71;
L_E0AE71:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x18u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E0AEA2;
    goto L_E0AE9C;
L_E0AE9C:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0AEA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0AEA2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0AEB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E0AEEF;
    goto L_E0AEB8;
L_E0AEB8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0AEBFu; SPILL(); f_E0A4D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_E0AED6;
    goto L_E0AEC6;
L_E0AEC6:
    (void)sub8(TL8((uint32_t)(esi + 0x18u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_E0AED6;
    goto L_E0AECB;
L_E0AECB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0AED3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
L_E0AED6:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0AEDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE0AEE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0AEE6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E0AEEF:
    (void)sub8(TL8((uint32_t)(edi + 0x11u)), ((uint8_t)ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x11u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_E0AF14;
    goto L_E0AEFF;
L_E0AEFF:
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E0AF10:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_E0AF1F;
    goto L_E0AF14;
L_E0AF14:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_E0AF1F;
    goto L_E0AF1B;
L_E0AF1B:
    eax = (uint32_t)(ecx);
    goto L_E0AF10;
L_E0AF1F:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E0AF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0AF30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x244u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE26A5Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE0AF53u; SPILL(); f_E0A860(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0B069;
    goto L_E0AF5D;
L_E0AF5D:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_E0B069;
    goto L_E0AF6B;
L_E0AF6B:
    { jt_ = TL32((uint32_t)(eax*4 + 0xE0B080u)); goto L_dispatch; }
L_E0AF72:
    fpush(c, (double)MF32((uint32_t)(esi + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = 0xE21670u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AF8Bu; SPILL(); f_E096A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE0AF9Au; SPILL(); f_E0AA80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE0AFAAu; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0AFB0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE202F4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0AFC4u; SPILL(); f_E096A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE0AFD3u; SPILL(); f_E0AA80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE0AFE3u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0AFE9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE21674u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0B003u; SPILL(); f_E096A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE0B012u; SPILL(); f_E0AA80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE0B022u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0B028:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0B03Du; SPILL(); f_E097D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0B069;
    goto L_E0B044;
L_E0B044:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE0B053u; SPILL(); f_E0AA80(c); RELOAD();
L_E0B053:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE0B063u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0B069:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE0B079u; SPILL(); f_E0F74D(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE0AF30u: goto L_E0AF30; case 0xE0AF5Du: goto L_E0AF5D; case 0xE0AF6Bu: goto L_E0AF6B; case 0xE0AF72u: goto L_E0AF72; case 0xE0AFB0u: goto L_E0AFB0; case 0xE0AFE9u: goto L_E0AFE9; case 0xE0B028u: goto L_E0B028; case 0xE0B044u: goto L_E0B044; case 0xE0B053u: goto L_E0B053; case 0xE0B069u: goto L_E0B069; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E0B0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0B0A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_E0B186;
    goto L_E0B0C2;
L_E0B0C2:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_E0B0C4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E0B178;
    goto L_E0B0D7;
L_E0B0D7:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0B135;
    goto L_E0B0DE;
L_E0B0DE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0B0EB;
    goto L_E0B0E5;
L_E0B0E5:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0B0EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0B0EB:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0B0F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E0B118;
    goto L_E0B0FD;
L_E0B0FD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0B10A;
    goto L_E0B104;
L_E0B104:
    { uint32_t t_ = TL32((uint32_t)(0xE20218u)); esp -= 4; M32(esp) = 0xE0B10Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E0B10A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE0B116u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_E0B11D;
L_E0B118:
    eax = (uint32_t)((uint32_t)0xE20608u);
L_E0B11D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0B124u; SPILL(); f_E09310(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0B148;
    goto L_E0B12B;
L_E0B12B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_E0B0DE;
    goto L_E0B132;
L_E0B132:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E0B135:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE0B13Cu; SPILL(); f_E0AAF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_E0B159;
    goto L_E0B143;
L_E0B143:
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    goto L_E0B167;
L_E0B148:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0B150u; SPILL(); f_E0ACF0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_E0B167;
L_E0B155:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E0B164;
    goto L_E0B159;
L_E0B159:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_E0B164;
    goto L_E0B160;
L_E0B160:
    ecx = (uint32_t)(edx);
    goto L_E0B155;
L_E0B164:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
L_E0B167:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_E0B0D7;
    goto L_E0B172;
L_E0B172:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_E0B178:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_E0B0C4;
    goto L_E0B184;
L_E0B184:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_E0B186:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E0B190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E0B190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E0B1A4;
    goto L_E0B1A0;
L_E0B1A0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_E0B1A7;
L_E0B1A4:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_E0B1A7:
    eax = (uint32_t)(TL32((uint32_t)(0xE263CCu)));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_E0B1BD;
    goto L_E0B1B1;
L_E0B1B1:
    TS32((uint32_t)(eax*4 + 0xE262C8u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(0xE263CCu)));
L_E0B1BD:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    TS32((uint32_t)(0xE263CCu), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(0xE263D0u)), ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E0B1D4;
    goto L_E0B1CE;
L_E0B1CE:
    TS32((uint32_t)(0xE263D0u), (uint32_t)(ecx));
L_E0B1D4:
    (void)sub32(ecx, (uint32_t)0x64u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E0B1F5;
    goto L_E0B1D9;
L_E0B1D9:
    { uint32_t v_ = 0xE21774u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xE262C8u);
    esp -= 4; M32(esp) = 0xE0B1E8u; SPILL(); f_E0A3F0(c); RELOAD();
    TS32((uint32_t)(0xE263CCu), (uint32_t)(dec32(TL32((uint32_t)(0xE263CCu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E0B1F5:
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_E0B20A;
    goto L_E0B1FA;
L_E0B1FA:
    TS32((uint32_t)(eax*4 + 0xE262C8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(0xE263CCu)));
L_E0B20A:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xE263CCu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(0xE263D0u)), ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E0B226;
    goto L_E0B220;
L_E0B220:
    TS32((uint32_t)(0xE263D0u), (uint32_t)(ebx));
L_E0B226:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0xE0B23Du; SPILL(); f_E0A570(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0B534;
    goto L_E0B245;
L_E0B245:
    goto L_E0B24A;
L_E0B247:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_E0B24A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E0B53B;
    goto L_E0B254;
L_E0B254:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x7Du, &f);
    if (!f.zf) goto L_E0B263;
    goto L_E0B259;
L_E0B259:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E0B55F;
    goto L_E0B263;
L_E0B263:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0B26Bu; SPILL(); f_E0AE50(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E0B542;
    goto L_E0B278;
L_E0B278:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ebx, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_E0B286;
    goto L_E0B27F;
L_E0B27F:
    TS32((uint32_t)(ebx*4 + 0xE262C8u), (uint32_t)(eax));
L_E0B286:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0B299u; SPILL(); f_E0A570(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    if (f.zf) goto L_E0B2CF;
    goto L_E0B2A4;
L_E0B2A4:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E0B542;
    goto L_E0B2AC;
L_E0B2AC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0B2B4u; SPILL(); f_E0A770(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0B2CAu; SPILL(); f_E0A570(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    ebx = (uint32_t)(eax);
L_E0B2CF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_E0B542;
    goto L_E0B2D7;
L_E0B2D7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x7Du, &f);
    if (!f.zf) goto L_E0B2E8;
    goto L_E0B2E0;
L_E0B2E0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_E0B549;
    goto L_E0B2E8;
L_E0B2E8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x7Bu, &f);
    if (!f.zf) goto L_E0B317;
    goto L_E0B2EC;
L_E0B2EC:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_E0B317;
    goto L_E0B2F0;
L_E0B2F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_E0B303;
    goto L_E0B2F8;
L_E0B2F8:
    TS32((uint32_t)(eax*4 + 0xE262C8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_E0B303:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE0B312u; SPILL(); f_E0B190(c); RELOAD();
    goto L_E0B500;
L_E0B317:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E0B550;
    goto L_E0B321;
L_E0B321:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E0B338;
    goto L_E0B328;
L_E0B328:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0B32Eu; SPILL(); f_E05CF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_E0B338:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0B33Eu; SPILL(); f_E092F0(c); RELOAD();
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0B34Fu; SPILL(); f_E127EF(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0B35Cu; SPILL(); f_E125AD(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E0B4A3;
    goto L_E0B36C;
L_E0B36C:
    (void)sub32(esi, (uint32_t)0x12u, &f);
    if (!f.zf) goto L_E0B46F;
    goto L_E0B375;
L_E0B375:
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_E0B46F;
    goto L_E0B37D;
L_E0B37D:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x78u, &f);
    if (!f.zf) goto L_E0B46F;
    goto L_E0B387;
L_E0B387:
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x4u);
L_E0B398:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x61u, &f);
    if ((f.sf != f.of)) goto L_E0B3A6;
    goto L_E0B3A2;
L_E0B3A2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xD9u, &f));
    goto L_E0B3AC;
L_E0B3A6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_E0B3AC;
    goto L_E0B3AA;
L_E0B3AA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xF9u, &f));
L_E0B3AC:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ebx = (uint32_t)(adc32(ebx, edi, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x61u, &f);
    if ((f.sf != f.of)) goto L_E0B3CF;
    goto L_E0B3CB;
L_E0B3CB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xD9u, &f));
    goto L_E0B3D5;
L_E0B3CF:
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_E0B3D5;
    goto L_E0B3D3;
L_E0B3D3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xF9u, &f));
L_E0B3D5:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)(shld32(ebx, ecx, (uint8_t)0x4u, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, ebx, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x61u, &f);
    if ((f.sf != f.of)) goto L_E0B3F9;
    goto L_E0B3F5;
L_E0B3F5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xD9u, &f));
    goto L_E0B3FF;
L_E0B3F9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_E0B3FF;
    goto L_E0B3FD;
L_E0B3FD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xF9u, &f));
L_E0B3FF:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x2u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ebx = (uint32_t)(adc32(ebx, edi, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x61u, &f);
    if ((f.sf != f.of)) goto L_E0B423;
    goto L_E0B41F;
L_E0B41F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xD9u, &f));
    goto L_E0B429;
L_E0B423:
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_E0B429;
    goto L_E0B427;
L_E0B427:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xF9u, &f));
L_E0B429:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)(shld32(ebx, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, ecx, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    if (!f.zf) goto L_E0B398;
    goto L_E0B44C;
L_E0B44C:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0B453u; SPILL(); f_E05CD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + 0x10u), (uint8_t)((uint8_t)0x7u));
    edi = (uint32_t)(ecx);
    goto L_E0B4A7;
L_E0B46F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_E0B490;
    goto L_E0B479;
L_E0B479:
    eax = (uint32_t)((uint32_t)(esi + ebx));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_E0B490;
    goto L_E0B480;
L_E0B480:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edi + 0xCu)) = c->xmm[0].u[0];
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x3u));
    goto L_E0B4A7;
L_E0B490:
    eax = (uint32_t)((uint32_t)(esi + ebx));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_E0B4A3;
    goto L_E0B497;
L_E0B497:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x2u));
    goto L_E0B4A7;
L_E0B4A3:
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x1u));
L_E0B4A7:
    (void)sub8(TL8((uint32_t)(edi + 0x10u)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_E0B4C2;
    goto L_E0B4AD;
L_E0B4AD:
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE0B4B4u; SPILL(); f_E05CD0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xE0B4BFu; SPILL(); f_E092D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_E0B4C2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE0B4DEu; SPILL(); f_E0A570(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E0B4F1;
    goto L_E0B4E4;
L_E0B4E4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0xE0B4ECu; SPILL(); f_E0A770(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    goto L_E0B4FE;
L_E0B4F1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0B4FEu; SPILL(); f_E0C640(c); RELOAD();
L_E0B4FE:
    esi = (uint32_t)(ebx);
L_E0B500:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E0B515;
    goto L_E0B506;
L_E0B506:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE0B50Eu; SPILL(); f_E0A710(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0xE0B515u; SPILL(); f_E0ACB0(c); RELOAD();
L_E0B515:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0xE0B52Cu; SPILL(); f_E0A570(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E0B247;
    goto L_E0B534;
L_E0B534:
    { uint32_t v_ = 0xE2173Cu; esp -= 4; M32(esp) = v_; }
    goto L_E0B555;
L_E0B53B:
    { uint32_t v_ = 0xE21710u; esp -= 4; M32(esp) = v_; }
    goto L_E0B555;
L_E0B542:
    { uint32_t v_ = 0xE216E8u; esp -= 4; M32(esp) = v_; }
    goto L_E0B555;
L_E0B549:
    { uint32_t v_ = 0xE216C0u; esp -= 4; M32(esp) = v_; }
    goto L_E0B555;
L_E0B550:
    { uint32_t v_ = 0xE21680u; esp -= 4; M32(esp) = v_; }
L_E0B555:
    ecx = (uint32_t)((uint32_t)0xE262C8u);
    esp -= 4; M32(esp) = 0xE0B55Fu; SPILL(); f_E0A3F0(c); RELOAD();
L_E0B55F:
    TS32((uint32_t)(0xE263CCu), (uint32_t)(sub32(TL32((uint32_t)(0xE263CCu)), (uint32_t)0x2u, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}


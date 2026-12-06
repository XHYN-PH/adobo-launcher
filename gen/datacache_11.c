#include "funcs_datacache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2713680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x272A048u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2713695u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_27136A9;
    goto L_271369B;
L_271369B:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_27136B0;
    goto L_27136A9;
L_27136A9:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    esi = (uint32_t)(logic32(0, &f));
    goto L_27136DE;
L_27136B0:
    SPILL(); rt_int3(c, 0x27136B0u);
    { SPILL(); f_27136B1(c); return; }
L_27136DE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2713700u; SPILL(); f_2713380(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x12Cu)));
    edi = (uint32_t)((uint32_t)(edi + edi*8));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(edi + edx + 0x68u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2713767;
    goto L_2713727;
L_2713727:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_271373D;
    goto L_271372E;
L_271372E:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x271373Au; SPILL(); f_2701640(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_271373D:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713767;
    goto L_271374E;
L_271374E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713767;
    goto L_2713752;
L_2713752:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + esi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713761u; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2713767:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx + 0x12Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_271396D;
    goto L_271377B;
L_271377B:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edi = (uint32_t)(edi);
L_2713780:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x130u)), &f));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf == f.of)) goto L_27137E7;
    goto L_2713799;
L_2713799:
    goto L_27137A3;
L_27137A0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_27137A3:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*8)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x58u)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x27137B8u; SPILL(); f_27102E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27137D4u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27137E1;
    goto L_27137DB;
L_27137DB:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_27137A0;
    goto L_27137E1;
L_27137E1:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
L_27137E7:
    if (!f.zf) goto L_271384A;
    goto L_27137E9;
L_27137E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_271380A;
    goto L_27137F8;
L_27137F8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x2713804u; SPILL(); f_2711B70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_271380A:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_271382F;
    goto L_2713818;
L_2713818:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + esi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271382Cu; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_271382F:
    eax = (uint32_t)((uint32_t)(edi + esi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713946;
    goto L_271383A;
L_271383A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    goto L_2713946;
L_271384A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(edx + 0x130u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x58u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x2713874u; SPILL(); f_27102E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_271389A;
    goto L_2713895;
L_2713895:
    c->xmm[2] = c->xmm[0];
    goto L_271389D;
L_271389A:
    c->xmm[2] = c->xmm[1];
L_271389D:
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138AC;
    goto L_27138A7;
L_27138A7:
    c->xmm[2] = c->xmm[3];
    goto L_27138B9;
L_27138AC:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138B6;
    goto L_27138B1;
L_27138B1:
    c->xmm[2] = c->xmm[0];
    goto L_27138B9;
L_27138B6:
    c->xmm[2] = c->xmm[1];
L_27138B9:
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138C8;
    goto L_27138C3;
L_27138C3:
    c->xmm[5] = c->xmm[4];
    goto L_27138EC;
L_27138C8:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138D2;
    goto L_27138CD;
L_27138CD:
    c->xmm[2] = c->xmm[0];
    goto L_27138D5;
L_27138D2:
    c->xmm[2] = c->xmm[1];
L_27138D5:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138DF;
    goto L_27138DA;
L_27138DA:
    c->xmm[5] = c->xmm[3];
    goto L_27138EC;
L_27138DF:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138E9;
    goto L_27138E4;
L_27138E4:
    c->xmm[5] = c->xmm[0];
    goto L_27138EC;
L_27138E9:
    c->xmm[5] = c->xmm[1];
L_27138EC:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138F6;
    goto L_27138F1;
L_27138F1:
    c->xmm[2] = c->xmm[0];
    goto L_27138F9;
L_27138F6:
    c->xmm[2] = c->xmm[1];
L_27138F9:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2713903;
    goto L_27138FE;
L_27138FE:
    c->xmm[2] = c->xmm[3];
    goto L_2713910;
L_2713903:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_271390D;
    goto L_2713908;
L_2713908:
    c->xmm[2] = c->xmm[0];
    goto L_2713910;
L_271390D:
    c->xmm[2] = c->xmm[1];
L_2713910:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_271391A;
    goto L_2713915;
L_2713915:
    c->xmm[0] = c->xmm[4];
    goto L_2713939;
L_271391A:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2713924;
    goto L_271391F;
L_271391F:
    c->xmm[2] = c->xmm[0];
    goto L_2713927;
L_2713924:
    c->xmm[2] = c->xmm[1];
L_2713927:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2713931;
    goto L_271392C;
L_271392C:
    c->xmm[0] = c->xmm[3];
    goto L_2713939;
L_2713931:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2713939;
    goto L_2713936;
L_2713936:
    c->xmm[0] = c->xmm[1];
L_2713939:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[5].u[0];
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[0].u[0];
L_2713946:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x68u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x14u, &f));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(esi));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x12Cu)), &f);
    if ((f.sf != f.of)) goto L_2713780;
    goto L_271396D;
L_271396D:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x44u));
    esp -= 4; M32(esp) = 0x2713979u; SPILL(); f_2713380(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_271399E;
    goto L_2713983;
L_2713983:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_271399B;
    goto L_2713987;
L_2713987:
    eax = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713996u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
L_271399B:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
L_271399E:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_27139C0;
    goto L_27139A6;
L_27139A6:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_27139BD;
    goto L_27139AA;
L_27139AA:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27139BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
L_27139BD:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
L_27139C0:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_27139CD;
    goto L_27139C9;
L_27139C9:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_27139CD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_27136B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27136B1:
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x27136B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_27136C9;
    goto L_27136BB;
L_27136BB:
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_27136D0;
    goto L_27136C9;
L_27136C9:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    esi = (uint32_t)(logic32(0, &f));
    goto L_27136DE;
L_27136D0:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x27136DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27136DE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2713700u; SPILL(); f_2713380(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x12Cu)));
    edi = (uint32_t)((uint32_t)(edi + edi*8));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edi));
    edi = (uint32_t)((uint32_t)(edi + edx + 0x68u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2713767;
    goto L_2713727;
L_2713727:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(esi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_271373D;
    goto L_271372E;
L_271372E:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x271373Au; SPILL(); f_2701640(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
L_271373D:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713767;
    goto L_271374E;
L_271374E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713767;
    goto L_2713752;
L_2713752:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + esi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713761u; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2713767:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x12Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_271396D;
    goto L_271377B;
L_271377B:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    edi = (uint32_t)(edi);
L_2713780:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x130u)), &f));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf == f.of)) goto L_27137E7;
    goto L_2713799;
L_2713799:
    goto L_27137A3;
L_27137A0:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_27137A3:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*8)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x58u)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x27137B8u; SPILL(); f_27102E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27137D4u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27137E1;
    goto L_27137DB;
L_27137DB:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.sf != f.of)) goto L_27137A0;
    goto L_27137E1;
L_27137E1:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
L_27137E7:
    if (!f.zf) goto L_271384A;
    goto L_27137E9;
L_27137E9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_271380A;
    goto L_27137F8;
L_27137F8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x2713804u; SPILL(); f_2711B70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_271380A:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_271382F;
    goto L_2713818;
L_2713818:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + esi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271382Cu; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_271382F:
    eax = (uint32_t)((uint32_t)(edi + esi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713946;
    goto L_271383A;
L_271383A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    goto L_2713946;
L_271384A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + esi*8)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(edx + 0x130u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x58u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x2713874u; SPILL(); f_27102E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x130u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_271389A;
    goto L_2713895;
L_2713895:
    c->xmm[2] = c->xmm[0];
    goto L_271389D;
L_271389A:
    c->xmm[2] = c->xmm[1];
L_271389D:
    c->xmm[3].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138AC;
    goto L_27138A7;
L_27138A7:
    c->xmm[2] = c->xmm[3];
    goto L_27138B9;
L_27138AC:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138B6;
    goto L_27138B1;
L_27138B1:
    c->xmm[2] = c->xmm[0];
    goto L_27138B9;
L_27138B6:
    c->xmm[2] = c->xmm[1];
L_27138B9:
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138C8;
    goto L_27138C3;
L_27138C3:
    c->xmm[5] = c->xmm[4];
    goto L_27138EC;
L_27138C8:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138D2;
    goto L_27138CD;
L_27138CD:
    c->xmm[2] = c->xmm[0];
    goto L_27138D5;
L_27138D2:
    c->xmm[2] = c->xmm[1];
L_27138D5:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138DF;
    goto L_27138DA;
L_27138DA:
    c->xmm[5] = c->xmm[3];
    goto L_27138EC;
L_27138DF:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138E9;
    goto L_27138E4;
L_27138E4:
    c->xmm[5] = c->xmm[0];
    goto L_27138EC;
L_27138E9:
    c->xmm[5] = c->xmm[1];
L_27138EC:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_27138F6;
    goto L_27138F1;
L_27138F1:
    c->xmm[2] = c->xmm[0];
    goto L_27138F9;
L_27138F6:
    c->xmm[2] = c->xmm[1];
L_27138F9:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2713903;
    goto L_27138FE;
L_27138FE:
    c->xmm[2] = c->xmm[3];
    goto L_2713910;
L_2713903:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_271390D;
    goto L_2713908;
L_2713908:
    c->xmm[2] = c->xmm[0];
    goto L_2713910;
L_271390D:
    c->xmm[2] = c->xmm[1];
L_2713910:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_271391A;
    goto L_2713915;
L_2713915:
    c->xmm[0] = c->xmm[4];
    goto L_2713939;
L_271391A:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2713924;
    goto L_271391F;
L_271391F:
    c->xmm[2] = c->xmm[0];
    goto L_2713927;
L_2713924:
    c->xmm[2] = c->xmm[1];
L_2713927:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2713931;
    goto L_271392C;
L_271392C:
    c->xmm[0] = c->xmm[3];
    goto L_2713939;
L_2713931:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2713939;
    goto L_2713936;
L_2713936:
    c->xmm[0] = c->xmm[1];
L_2713939:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[5].u[0];
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[0].u[0];
L_2713946:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x68u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x14u, &f)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(esi));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x12Cu)), &f);
    if ((f.sf != f.of)) goto L_2713780;
    goto L_271396D;
L_271396D:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x44u));
    esp -= 4; M32(esp) = 0x2713979u; SPILL(); f_2713380(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_271399E;
    goto L_2713983;
L_2713983:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_271399B;
    goto L_2713987;
L_2713987:
    eax = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713996u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
L_271399B:
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
L_271399E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_27139C0;
    goto L_27139A6;
L_27139A6:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_27139BD;
    goto L_27139AA;
L_27139AA:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27139BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(esi));
L_27139BD:
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
L_27139C0:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_27139CD;
    goto L_27139C9;
L_27139C9:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_27139CD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_27139E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27139E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x272A048u)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x27139F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2713A09;
    goto L_27139FB;
L_27139FB:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2713A10;
    goto L_2713A09;
L_2713A09:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    esi = (uint32_t)(logic32(0, &f));
    goto L_2713A3E;
L_2713A10:
    SPILL(); rt_int3(c, 0x2713A10u);
    { SPILL(); f_2713A11(c); return; }
L_2713A3E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2713A60u; SPILL(); f_2713380(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    edi = (uint32_t)((uint32_t)(edi + edi*8));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(edi + ecx + 0x7Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713AC5;
    goto L_2713A8A;
L_2713A8A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713A9E;
    goto L_2713A91;
L_2713A91:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2713A9Bu; SPILL(); f_2701640(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2713A9E:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713AC5;
    goto L_2713AAF;
L_2713AAF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713AC5;
    goto L_2713AB3;
L_2713AB3:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713AC2u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2713AC5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0xF8u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713BC2;
    goto L_2713AD9;
L_2713AD9:
    goto L_2713AE2;
L_2713AE0:
    esi = (uint32_t)(edx);
L_2713AE2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    eax = (uint32_t)((uint32_t)(esi + ecx*4));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf == f.of)) goto L_2713B46;
    goto L_2713AFA;
L_2713AFA:
    goto L_2713B03;
L_2713B00:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2713B03:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*8)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x58u)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x2713B18u; SPILL(); f_27102E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x100u)));
    edx = (uint32_t)((uint32_t)(ecx + ebx*4));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713B30u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713B3D;
    goto L_2713B37;
L_2713B37:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_2713B00;
    goto L_2713B3D;
L_2713B3D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
L_2713B46:
    if (!f.zf) goto L_2713BA2;
    goto L_2713B48;
L_2713B48:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esi = (uint32_t)(eax);
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713B6B;
    goto L_2713B55;
L_2713B55:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713B62u; SPILL(); f_2711B70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2713B6B:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713B93;
    goto L_2713B79;
L_2713B79:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + esi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713B8Du; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2713B93:
    eax = (uint32_t)((uint32_t)(edi + esi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713BA2;
    goto L_2713B9A;
L_2713B9A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_2713BA2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax + 0x7Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(esi));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(edx + 0xF8u)), &f);
    if ((f.sf != f.of)) goto L_2713AE0;
    goto L_2713BC2;
L_2713BC2:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x6Cu));
    esp -= 4; M32(esp) = 0x2713BCEu; SPILL(); f_2713380(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if ((f.sf != f.of)) goto L_2713BF4;
    goto L_2713BD8;
L_2713BD8:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2713BF1;
    goto L_2713BDC;
L_2713BDC:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713BECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
L_2713BF1:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_2713BF4:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if ((f.sf != f.of)) goto L_2713C16;
    goto L_2713BFC;
L_2713BFC:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2713C13;
    goto L_2713C00;
L_2713C00:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713C10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
L_2713C13:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_2713C16:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_2713C23;
    goto L_2713C1F;
L_2713C1F:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_2713C23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2713A11(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713A11:
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2713A13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_2713A29;
    goto L_2713A1B;
L_2713A1B:
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2713A30;
    goto L_2713A29;
L_2713A29:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    esi = (uint32_t)(logic32(0, &f));
    goto L_2713A3E;
L_2713A30:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x2713A3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2713A3E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x6Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2713A60u; SPILL(); f_2713380(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    edi = (uint32_t)((uint32_t)(edi + edi*8));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edi));
    edi = (uint32_t)((uint32_t)(edi + ecx + 0x7Cu));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713AC5;
    goto L_2713A8A;
L_2713A8A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713A9E;
    goto L_2713A91;
L_2713A91:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2713A9Bu; SPILL(); f_2701640(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2713A9E:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713AC5;
    goto L_2713AAF;
L_2713AAF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713AC5;
    goto L_2713AB3;
L_2713AB3:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713AC2u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2713AC5:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi + 0xF8u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713BC2;
    goto L_2713AD9;
L_2713AD9:
    goto L_2713AE2;
L_2713AE0:
    esi = (uint32_t)(edx);
L_2713AE2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    eax = (uint32_t)((uint32_t)(esi + ecx*4));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf == f.of)) goto L_2713B46;
    goto L_2713AFA;
L_2713AFA:
    goto L_2713B03;
L_2713B00:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2713B03:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*8)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x58u)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(edi + esi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x2713B18u; SPILL(); f_27102E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x100u)));
    edx = (uint32_t)((uint32_t)(ecx + ebx*4));
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713B30u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713B3D;
    goto L_2713B37;
L_2713B37:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_2713B00;
    goto L_2713B3D;
L_2713B3D:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
L_2713B46:
    if (!f.zf) goto L_2713BA2;
    goto L_2713B48;
L_2713B48:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esi = (uint32_t)(eax);
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713B6B;
    goto L_2713B55;
L_2713B55:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713B62u; SPILL(); f_2711B70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2713B6B:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713B93;
    goto L_2713B79;
L_2713B79:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + esi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713B8Du; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2713B93:
    eax = (uint32_t)((uint32_t)(edi + esi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713BA2;
    goto L_2713B9A;
L_2713B9A:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_2713BA2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax + 0x7Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(esi));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0xF8u)), &f);
    if ((f.sf != f.of)) goto L_2713AE0;
    goto L_2713BC2;
L_2713BC2:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x6Cu));
    esp -= 4; M32(esp) = 0x2713BCEu; SPILL(); f_2713380(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if ((f.sf != f.of)) goto L_2713BF4;
    goto L_2713BD8;
L_2713BD8:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2713BF1;
    goto L_2713BDC;
L_2713BDC:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713BECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
L_2713BF1:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(esi));
L_2713BF4:
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if ((f.sf != f.of)) goto L_2713C16;
    goto L_2713BFC;
L_2713BFC:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2713C13;
    goto L_2713C00;
L_2713C00:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713C10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
L_2713C13:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(esi));
L_2713C16:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_2713C23;
    goto L_2713C1F;
L_2713C1F:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_2713C23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2713C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713C30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x272A048u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2713C45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2713C59;
    goto L_2713C4B;
L_2713C4B:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2713C60;
    goto L_2713C59;
L_2713C59:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    goto L_2713C8E;
L_2713C60:
    SPILL(); rt_int3(c, 0x2713C60u);
    { SPILL(); f_2713C61(c); return; }
L_2713C8E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2713CB6u; SPILL(); f_2713380(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(eax + 0x140u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713D9B;
    goto L_2713CCB;
L_2713CCB:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    edi = (uint32_t)(edi);
L_2713CD0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x144u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_2713D22;
    goto L_2713CE7;
L_2713CE7:
    goto L_2713CF3;
L_2713CF0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2713CF3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*8)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x58u)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + edi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x2713D08u; SPILL(); f_27102E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0x144u)), &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + eax)), &f);
    if (f.zf) goto L_2713D1F;
    goto L_2713D19;
L_2713D19:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf != f.of)) goto L_2713CF0;
    goto L_2713D1F;
L_2713D1F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2713D22:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_2713D7F;
    goto L_2713D27;
L_2713D27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713D48;
    goto L_2713D36;
L_2713D36:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x2713D42u; SPILL(); f_2711B70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_2713D48:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713D6D;
    goto L_2713D56;
L_2713D56:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + edi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713D6Au; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2713D6D:
    edi = (uint32_t)((uint32_t)(ebx + edi*8));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2713D7F;
    goto L_2713D74;
L_2713D74:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_2713D7F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x20u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_2713CD0;
    goto L_2713D9B;
L_2713D9B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x80u));
    esp -= 4; M32(esp) = 0x2713DAAu; SPILL(); f_2713380(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if ((f.sf != f.of)) goto L_2713DCE;
    goto L_2713DB2;
L_2713DB2:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2713DCB;
    goto L_2713DB6;
L_2713DB6:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713DC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
L_2713DCB:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
L_2713DCE:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if ((f.sf != f.of)) goto L_2713DF0;
    goto L_2713DD6;
L_2713DD6:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2713DED;
    goto L_2713DDA;
L_2713DDA:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713DEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
L_2713DED:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
L_2713DF0:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_2713DFD;
    goto L_2713DF9;
L_2713DF9:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_2713DFD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2713C61(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713C61:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2713C63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_2713C79;
    goto L_2713C6B;
L_2713C6B:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2713C80;
    goto L_2713C79;
L_2713C79:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    goto L_2713C8E;
L_2713C80:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x2713C8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2713C8E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2713CB6u; SPILL(); f_2713380(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(eax + 0x140u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713D9B;
    goto L_2713CCB;
L_2713CCB:
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edi));
    edi = (uint32_t)(edi);
L_2713CD0:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x144u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    if ((f.zf || f.sf != f.of)) goto L_2713D22;
    goto L_2713CE7;
L_2713CE7:
    goto L_2713CF3;
L_2713CF0:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2713CF3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*8)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x58u)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + edi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x2713D08u; SPILL(); f_27102E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0x144u)), &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + eax)), &f);
    if (f.zf) goto L_2713D1F;
    goto L_2713D19;
L_2713D19:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf != f.of)) goto L_2713CF0;
    goto L_2713D1F;
L_2713D1F:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2713D22:
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_2713D7F;
    goto L_2713D27;
L_2713D27:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713D48;
    goto L_2713D36;
L_2713D36:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x2713D42u; SPILL(); f_2711B70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_2713D48:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2713D6D;
    goto L_2713D56;
L_2713D56:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + edi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2713D6Au; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2713D6D:
    edi = (uint32_t)((uint32_t)(ebx + edi*8));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2713D7F;
    goto L_2713D74;
L_2713D74:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_2713D7F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x20u, &f)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x140u)), &f);
    if ((f.sf != f.of)) goto L_2713CD0;
    goto L_2713D9B;
L_2713D9B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x80u));
    esp -= 4; M32(esp) = 0x2713DAAu; SPILL(); f_2713380(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if ((f.sf != f.of)) goto L_2713DCE;
    goto L_2713DB2;
L_2713DB2:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2713DCB;
    goto L_2713DB6;
L_2713DB6:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713DC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ebx));
L_2713DCB:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
L_2713DCE:
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if ((f.sf != f.of)) goto L_2713DF0;
    goto L_2713DD6;
L_2713DD6:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2713DED;
    goto L_2713DDA;
L_2713DDA:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713DEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
L_2713DED:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
L_2713DF0:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_2713DFD;
    goto L_2713DF9;
L_2713DF9:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_2713DFD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2713E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713E10:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x10u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x12u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(eax + 0x14u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(eax + 0x16u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if (!f.zf) goto L_2713E49;
    goto L_2713E43;
L_2713E43:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2705170u));
L_2713E49:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS16((uint32_t)(eax + 0x2Cu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x2Eu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(eax + 0x30u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edx), &f));
    TS16((uint32_t)(eax + 0x32u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), ecx, &f);
    if (!f.zf) goto L_2713E81;
    goto L_2713E7A;
L_2713E7A:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x2705170u));
L_2713E81:
    esp += 4; SPILL(); return;
}

void f_2713E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2713EDD;
    goto L_2713EA1;
L_2713EA1:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2713EA6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2713EA6;
    goto L_2713EAD;
L_2713EAD:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2713EC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2713EDD;
    goto L_2713EC4;
L_2713EC4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
    goto L_2713ED0;
L_2713ED0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2713ED0;
    goto L_2713EDA;
L_2713EDA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2713EDF;
L_2713EDD:
    eax = (uint32_t)(logic32(0, &f));
L_2713EDF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2713EFFu; SPILL(); f_2711E90(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2713F0Eu; SPILL(); f_2712E40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8 + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2713F30;
    goto L_2713F23;
L_2713F23:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)edx)));
L_2713F30:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2713F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x272A048u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2713F55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2713F69;
    goto L_2713F5B;
L_2713F5B:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2713F70;
    goto L_2713F69;
L_2713F69:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    goto L_2713F9E;
L_2713F70:
    SPILL(); rt_int3(c, 0x2713F70u);
    { SPILL(); f_2713F71(c); return; }
L_2713F9E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2713FC0u; SPILL(); f_2713320(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esi = (uint32_t)((uint32_t)(eax + ecx + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2714021;
    goto L_2713FE7;
L_2713FE7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713FFA;
    goto L_2713FEE;
L_2713FEE:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2713FFAu; SPILL(); f_2701640(c); RELOAD();
L_2713FFA:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2714021;
    goto L_271400B;
L_271400B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2714021;
    goto L_271400F;
L_271400F:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271401Eu; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2714021:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_27141A6;
    goto L_2714034;
L_2714034:
    goto L_2714039;
L_2714036:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_2714039:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2714041;
    goto L_271403D;
L_271403D:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2714043;
    goto L_2714041;
L_2714041:
    eax = (uint32_t)(logic32(0, &f));
L_2714043:
    ecx = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD4u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0xC0u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_27140BA;
    goto L_2714064;
L_2714064:
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2714319;
    goto L_271407E;
L_271407E:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x271408Au; SPILL(); f_27125D0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2714316;
    goto L_2714097;
L_2714097:
    ecx = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x4u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + eax*8 + 0xCu)));
    goto L_2714115;
L_27140BA:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf == f.of)) goto L_271411B;
    goto L_27140C1;
L_27140C1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
L_27140C7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x58u)), &f));
    esp -= 4; M32(esp) = 0x27140DBu; SPILL(); f_27102E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_27140E9;
    goto L_27140E1;
L_27140E1:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xBCu)), &f);
    if ((f.sf != f.of)) goto L_27140EB;
    goto L_27140E9;
L_27140E9:
    ecx = (uint32_t)(logic32(0, &f));
L_27140EB:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD4u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0xC0u)), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714105u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2714115;
    goto L_271410C;
L_271410C:
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_27140C7;
    goto L_2714115;
L_2714115:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
L_271411B:
    if (f.zf) goto L_2714319;
    goto L_2714121;
L_2714121:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx + 0x58u)), &f));
    esp -= 4; M32(esp) = 0x2714140u; SPILL(); f_27102E0(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_271414C;
    goto L_2714144;
L_2714144:
    (void)sub32(edi, TL32((uint32_t)(eax + 0xBCu)), &f);
    if ((f.sf != f.of)) goto L_271414E;
    goto L_271414C;
L_271414C:
    edi = (uint32_t)(logic32(0, &f));
L_271414E:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xD4u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(eax + 0xC0u)), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + eax + 0xCu)) & (uint32_t)0x800u), &f);
    if (f.zf) goto L_271417E;
    goto L_2714164;
L_2714164:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
L_271417E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2714036;
    goto L_27141A6;
L_27141A6:
    (void)sub32(TL32((uint32_t)(0x27328B8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    if ((f.sf != f.of)) goto L_271422A;
    goto L_27141B2;
L_27141B2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(esi);
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_271422A;
    goto L_27141BB;
L_27141BB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)((uint32_t)(edx + edi*8 + 0xCu));
L_27141C4:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x58u)), &f));
    esp -= 4; M32(esp) = 0x27141D8u; SPILL(); f_27102E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_27141E6;
    goto L_27141DE;
L_27141DE:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xBCu)), &f);
    if ((f.sf != f.of)) goto L_27141E8;
    goto L_27141E6;
L_27141E6:
    ecx = (uint32_t)(logic32(0, &f));
L_27141E8:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD4u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0xC0u)), &f));
    edx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    esp -= 4; M32(esp) = 0x2714222u; SPILL(); f_2713E90(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_27141C4;
    goto L_271422A;
L_271422A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_27142B4;
    goto L_271423A;
L_271423A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_271424E;
    goto L_2714241;
L_2714241:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x271424Eu; SPILL(); f_2711AE0(c); RELOAD();
L_271424E:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714279;
    goto L_2714260;
L_2714260:
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_27142B4;
    goto L_2714264;
L_2714264:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714276u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2714279:
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_27142B4;
    goto L_271427D;
L_271427D:
    ecx = (uint32_t)(logic32(0, &f));
L_2714280:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + ecx), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    if (!f.zf) goto L_2714280;
    goto L_27142B4;
L_27142B4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_27142DE;
    goto L_27142C2;
L_27142C2:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_27142DB;
    goto L_27142C6;
L_27142C6:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27142D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    eax = (uint32_t)(edi);
L_27142DB:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
L_27142DE:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_27142FF;
    goto L_27142E5;
L_27142E5:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_27142FC;
    goto L_27142E9;
L_27142E9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27142F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
L_27142FC:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
L_27142FF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_2714310;
    goto L_271430C;
L_271430C:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_2714310:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2714316:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2714319:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ebx = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714340;
    goto L_2714331;
L_2714331:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp -= 4; M32(esp) = 0x271433Du; SPILL(); f_2711AE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_2714340:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2714369;
    goto L_2714351;
L_2714351:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714366u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2714369:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    if (f.zf) goto L_271417E;
    goto L_2714376;
L_2714376:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    goto L_271417E;
}

void f_2713F71(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2713F71:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2713F73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_2713F89;
    goto L_2713F7B;
L_2713F7B:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2713F90;
    goto L_2713F89;
L_2713F89:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    goto L_2713F9E;
L_2713F90:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x2713F9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2713F9E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2713FC0u; SPILL(); f_2713320(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esi = (uint32_t)((uint32_t)(eax + ecx + 0x2Cu));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2714021;
    goto L_2713FE7;
L_2713FE7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2713FFA;
    goto L_2713FEE;
L_2713FEE:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2713FFAu; SPILL(); f_2701640(c); RELOAD();
L_2713FFA:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2714021;
    goto L_271400B;
L_271400B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2714021;
    goto L_271400F;
L_271400F:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271401Eu; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2714021:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_27141A6;
    goto L_2714034;
L_2714034:
    goto L_2714039;
L_2714036:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
L_2714039:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2714041;
    goto L_271403D;
L_271403D:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2714043;
    goto L_2714041;
L_2714041:
    eax = (uint32_t)(logic32(0, &f));
L_2714043:
    ecx = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD4u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0xC0u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_27140BA;
    goto L_2714064;
L_2714064:
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2714319;
    goto L_271407E;
L_271407E:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x271408Au; SPILL(); f_27125D0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2714316;
    goto L_2714097;
L_2714097:
    ecx = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x4u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + eax*8 + 0xCu)));
    goto L_2714115;
L_27140BA:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf == f.of)) goto L_271411B;
    goto L_27140C1;
L_27140C1:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
L_27140C7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x58u)), &f));
    esp -= 4; M32(esp) = 0x27140DBu; SPILL(); f_27102E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_27140E9;
    goto L_27140E1;
L_27140E1:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xBCu)), &f);
    if ((f.sf != f.of)) goto L_27140EB;
    goto L_27140E9;
L_27140E9:
    ecx = (uint32_t)(logic32(0, &f));
L_27140EB:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD4u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0xC0u)), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714105u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2714115;
    goto L_271410C;
L_271410C:
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(ebx, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_27140C7;
    goto L_2714115;
L_2714115:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ebx, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
L_271411B:
    if (f.zf) goto L_2714319;
    goto L_2714121;
L_2714121:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0xFFFFFFBCu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx + 0x58u)), &f));
    esp -= 4; M32(esp) = 0x2714140u; SPILL(); f_27102E0(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_271414C;
    goto L_2714144;
L_2714144:
    (void)sub32(edi, TL32((uint32_t)(eax + 0xBCu)), &f);
    if ((f.sf != f.of)) goto L_271414E;
    goto L_271414C;
L_271414C:
    edi = (uint32_t)(logic32(0, &f));
L_271414E:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xD4u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(eax + 0xC0u)), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + eax + 0xCu)) & (uint32_t)0x800u), &f);
    if (f.zf) goto L_271417E;
    goto L_2714164;
L_2714164:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ecx));
L_271417E:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2714036;
    goto L_27141A6;
L_27141A6:
    (void)sub32(TL32((uint32_t)(0x27328B8u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    if ((f.sf != f.of)) goto L_271422A;
    goto L_27141B2;
L_27141B2:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(esi);
    (void)sub32(edi, ebx, &f);
    if ((f.sf == f.of)) goto L_271422A;
    goto L_27141BB;
L_27141BB:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)((uint32_t)(edx + edi*8 + 0xCu));
L_27141C4:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x58u)), &f));
    esp -= 4; M32(esp) = 0x27141D8u; SPILL(); f_27102E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_27141E6;
    goto L_27141DE;
L_27141DE:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xBCu)), &f);
    if ((f.sf != f.of)) goto L_27141E8;
    goto L_27141E6;
L_27141E6:
    ecx = (uint32_t)(logic32(0, &f));
L_27141E8:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD4u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0xC0u)), &f));
    edx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    esp -= 4; M32(esp) = 0x2714222u; SPILL(); f_2713E90(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_27141C4;
    goto L_271422A;
L_271422A:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_27142B4;
    goto L_271423A;
L_271423A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_271424E;
    goto L_2714241;
L_2714241:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x271424Eu; SPILL(); f_2711AE0(c); RELOAD();
L_271424E:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x14u)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714279;
    goto L_2714260;
L_2714260:
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_27142B4;
    goto L_2714264;
L_2714264:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714276u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2714279:
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_27142B4;
    goto L_271427D;
L_271427D:
    ecx = (uint32_t)(logic32(0, &f));
L_2714280:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + ecx), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    if (!f.zf) goto L_2714280;
    goto L_27142B4;
L_27142B4:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_27142DE;
    goto L_27142C2;
L_27142C2:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_27142DB;
    goto L_27142C6;
L_27142C6:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27142D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
L_27142DB:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(edi));
L_27142DE:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_27142FF;
    goto L_27142E5;
L_27142E5:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_27142FC;
    goto L_27142E9;
L_27142E9:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27142F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(edi));
L_27142FC:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(edi));
L_27142FF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (!f.zf) goto L_2714310;
    goto L_271430C;
L_271430C:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_2714310:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2714316:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2714319:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ebx = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714340;
    goto L_2714331;
L_2714331:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    esp -= 4; M32(esp) = 0x271433Du; SPILL(); f_2711AE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_2714340:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2714369;
    goto L_2714351;
L_2714351:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714366u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2714369:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    if (f.zf) goto L_271417E;
    goto L_2714376;
L_2714376:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    goto L_271417E;
}

void f_2714390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2714390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x272A048u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x27143A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_27143B9;
    goto L_27143AB;
L_27143AB:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_27143C0;
    goto L_27143B9;
L_27143B9:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    goto L_27143EE;
L_27143C0:
    SPILL(); rt_int3(c, 0x27143C0u);
    { SPILL(); f_27143C1(c); return; }
L_27143EE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714410u; SPILL(); f_2713380(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xB4u)));
    edi = (uint32_t)((uint32_t)(eax + eax*8));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(edi + edx + 0x40u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2714474;
    goto L_2714437;
L_2714437:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_271444A;
    goto L_271443E;
L_271443E:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x271444Au; SPILL(); f_2701640(c); RELOAD();
L_271444A:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2714474;
    goto L_271445B;
L_271445B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2714474;
    goto L_271445F;
L_271445F:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714471u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2714474:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_27145F9;
    goto L_271448D;
L_271448D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2714490:
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_271449A;
    goto L_2714496;
L_2714496:
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_271449C;
    goto L_271449A;
L_271449A:
    eax = (uint32_t)(logic32(0, &f));
L_271449C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x64u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx + 0xB8u)), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2714513;
    goto L_27144BB;
L_27144BB:
    edi = (uint32_t)((uint32_t)(eax*8));
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    eax = (uint32_t)((uint32_t)(eax + edi*8 + 0x1Cu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_271457D;
    goto L_27144D5;
L_27144D5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x27144E3u; SPILL(); f_27125D0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_271457A;
    goto L_27144F0;
L_27144F0:
    ecx = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x20u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + eax*8 + 0xCu)));
    goto L_2714570;
L_2714513:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf == f.of)) goto L_2714576;
    goto L_271451A;
L_271451A:
    goto L_2714523;
L_2714520:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2714523:
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*8)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x58u)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + edi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x2714538u; SPILL(); f_27102E0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2714544;
    goto L_271453C;
L_271453C:
    (void)sub32(esi, TL32((uint32_t)(eax + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_2714546;
    goto L_2714544;
L_2714544:
    esi = (uint32_t)(logic32(0, &f));
L_2714546:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x64u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0xB8u)), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714560u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_271456D;
    goto L_2714567;
L_2714567:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_2714520;
    goto L_271456D;
L_271456D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2714570:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
L_2714576:
    if (!f.zf) goto L_27145D7;
    goto L_2714578;
L_2714578:
    goto L_271457D;
L_271457A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_271457D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(eax);
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_27145A0;
    goto L_271458A;
L_271458A:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714597u; SPILL(); f_2711B70(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_27145A0:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27145C8;
    goto L_27145AE;
L_27145AE:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + edi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27145C2u; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27145C8:
    eax = (uint32_t)((uint32_t)(ebx + edi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27145D7;
    goto L_27145CF;
L_27145CF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_27145D7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax + 0x40u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_2714490;
    goto L_27145F9;
L_27145F9:
    (void)sub32(TL32((uint32_t)(0x27328B8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2714675;
    goto L_2714602;
L_2714602:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if ((f.sf == f.of)) goto L_2714675;
    goto L_271460A;
L_271460A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2714610:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + edi*8)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x58u)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + edi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x2714625u; SPILL(); f_27102E0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2714631;
    goto L_2714629;
L_2714629:
    (void)sub32(esi, TL32((uint32_t)(eax + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_2714633;
    goto L_2714631;
L_2714631:
    esi = (uint32_t)(logic32(0, &f));
L_2714633:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x64u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0xB8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax + 0x4u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(((uint16_t)edi));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0x1Cu));
    esp -= 4; M32(esp) = 0x271466Cu; SPILL(); f_2713E90(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if ((f.sf != f.of)) goto L_2714610;
    goto L_2714675;
L_2714675:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2714681u; SPILL(); f_2713380(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), edi, &f);
    if ((f.sf != f.of)) goto L_27146A7;
    goto L_271468B;
L_271468B:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_27146A4;
    goto L_271468F;
L_271468F:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271469Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
L_27146A4:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
L_27146A7:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), edi, &f);
    if ((f.sf != f.of)) goto L_27146C9;
    goto L_27146AF;
L_27146AF:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_27146C6;
    goto L_27146B3;
L_27146B3:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27146C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
L_27146C6:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
L_27146C9:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_27146D6;
    goto L_27146D2;
L_27146D2:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_27146D6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_27143C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27143C1:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x27143C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_27143D9;
    goto L_27143CB;
L_27143CB:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_27143E0;
    goto L_27143D9;
L_27143D9:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edi = (uint32_t)(logic32(0, &f));
    goto L_27143EE;
L_27143E0:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x27143EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27143EE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2714410u; SPILL(); f_2713380(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xB4u)));
    edi = (uint32_t)((uint32_t)(eax + eax*8));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edi));
    edi = (uint32_t)((uint32_t)(edi + edx + 0x40u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2714474;
    goto L_2714437;
L_2714437:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_271444A;
    goto L_271443E;
L_271443E:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x271444Au; SPILL(); f_2701640(c); RELOAD();
L_271444A:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(edi + 0xCu)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2714474;
    goto L_271445B;
L_271445B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2714474;
    goto L_271445F;
L_271445F:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714471u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2714474:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_27145F9;
    goto L_271448D;
L_271448D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2714490:
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_271449A;
    goto L_2714496;
L_2714496:
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_271449C;
    goto L_271449A;
L_271449A:
    eax = (uint32_t)(logic32(0, &f));
L_271449C:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x64u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx + 0xB8u)), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2714513;
    goto L_27144BB;
L_27144BB:
    edi = (uint32_t)((uint32_t)(eax*8));
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    eax = (uint32_t)((uint32_t)(eax + edi*8 + 0x1Cu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_271457D;
    goto L_27144D5;
L_27144D5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x27144E3u; SPILL(); f_27125D0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_271457A;
    goto L_27144F0;
L_27144F0:
    ecx = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    edx = (uint32_t)((uint32_t)(ecx*8));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x20u)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + eax*8 + 0xCu)));
    goto L_2714570;
L_2714513:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf == f.of)) goto L_2714576;
    goto L_271451A;
L_271451A:
    goto L_2714523;
L_2714520:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2714523:
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*8)));
    ecx = (uint32_t)((uint32_t)(eax + eax*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x58u)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + edi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x2714538u; SPILL(); f_27102E0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2714544;
    goto L_271453C;
L_271453C:
    (void)sub32(esi, TL32((uint32_t)(eax + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_2714546;
    goto L_2714544;
L_2714544:
    esi = (uint32_t)(logic32(0, &f));
L_2714546:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x64u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0xB8u)), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714560u; SPILL(); f_2719AF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_271456D;
    goto L_2714567;
L_2714567:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_2714520;
    goto L_271456D;
L_271456D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2714570:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
L_2714576:
    if (!f.zf) goto L_27145D7;
    goto L_2714578;
L_2714578:
    goto L_271457D;
L_271457A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_271457D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(eax);
    (void)sub32(edx, TL32((uint32_t)(ebp + 0xFFFFFFD0u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_27145A0;
    goto L_271458A;
L_271458A:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714597u; SPILL(); f_2711B70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_27145A0:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_27145C8;
    goto L_27145AE;
L_27145AE:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + edi*8));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x27145C2u; SPILL(); f_2719A80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_27145C8:
    eax = (uint32_t)((uint32_t)(ebx + edi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_27145D7;
    goto L_27145CF;
L_27145CF:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_27145D7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + ecx*4), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_2714490;
    goto L_27145F9;
L_27145F9:
    (void)sub32(TL32((uint32_t)(0x27328B8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2714675;
    goto L_2714602;
L_2714602:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if ((f.sf == f.of)) goto L_2714675;
    goto L_271460A;
L_271460A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2714610:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + edi*8)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x58u)), &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + edi*8 + 0x4u)));
    esp -= 4; M32(esp) = 0x2714625u; SPILL(); f_27102E0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2714631;
    goto L_2714629;
L_2714629:
    (void)sub32(esi, TL32((uint32_t)(eax + 0xB4u)), &f);
    if ((f.sf != f.of)) goto L_2714633;
    goto L_2714631;
L_2714631:
    esi = (uint32_t)(logic32(0, &f));
L_2714633:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x64u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax + 0xB8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax + 0x4u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(((uint16_t)edi));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x27328B8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    ecx = (uint32_t)((uint32_t)(eax*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8 + 0x1Cu));
    esp -= 4; M32(esp) = 0x271466Cu; SPILL(); f_2713E90(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if ((f.sf != f.of)) goto L_2714610;
    goto L_2714675;
L_2714675:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2714681u; SPILL(); f_2713380(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), edi, &f);
    if ((f.sf != f.of)) goto L_27146A7;
    goto L_271468B;
L_271468B:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_27146A4;
    goto L_271468F;
L_271468F:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x271469Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ebx));
L_27146A4:
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edi));
L_27146A7:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), edi, &f);
    if ((f.sf != f.of)) goto L_27146C9;
    goto L_27146AF;
L_27146AF:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_27146C6;
    goto L_27146B3;
L_27146B3:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27146C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(edi));
L_27146C6:
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edi));
L_27146C9:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_27146D6;
    goto L_27146D2;
L_27146D2:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_27146D6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_27146E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_27146E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_27146FF;
    goto L_27146F4;
L_27146F4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x27146FFu; SPILL(); f_2711C10(c); RELOAD();
L_27146FF:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_271473D;
    goto L_2714714;
L_2714714:
    edx = (uint32_t)((uint32_t)(edi*8));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x38u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x271473Au; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_271473D:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(edi*8));
    eax = (uint32_t)(sub32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*8));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2714754;
    goto L_271474F;
L_271474F:
    esp -= 4; M32(esp) = 0x2714754u; SPILL(); f_2713E10(c); RELOAD();
L_2714754:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2714760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2714760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    if (f.sf) goto L_271490A;
    goto L_2714776;
L_2714776:
    eax = (uint32_t)((uint32_t)(edx*8));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2714793;
L_2714790:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2714793:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, eax, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x271479Fu; SPILL(); f_2712140(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_27147E3;
    goto L_27147A8;
L_27147A8:
    goto L_27147B0;
L_27147B0:
    eax = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x27147D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x27147DAu; SPILL(); f_2712200(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_27147B0;
    goto L_27147E3;
L_27147E3:
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x27147EBu; SPILL(); f_2712D90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x27147F3u; SPILL(); f_2712D90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x30u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), ebx, &f);
    if ((f.sf != f.of)) goto L_271481E;
    goto L_2714801;
L_2714801:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_271481B;
    goto L_2714808;
L_2714808:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714818u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ebx));
L_271481B:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ebx));
L_271481E:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x32u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714849;
    goto L_271482C;
L_271482C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714846;
    goto L_2714833;
L_2714833:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714843u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ebx));
L_2714846:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ebx));
L_2714849:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714850u; SPILL(); f_2712140(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_271488F;
    goto L_2714859;
L_2714859:
    esp = (uint32_t)((uint32_t)(esp));
L_2714860:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x271487Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714884u; SPILL(); f_2712200(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_2714860;
    goto L_271488D;
L_271488D:
    ebx = (uint32_t)(logic32(0, &f));
L_271488F:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714896u; SPILL(); f_2712D90(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x271489Du; SPILL(); f_2712D90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(edi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_27148C6;
    goto L_27148A9;
L_27148A9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_27148C3;
    goto L_27148B0;
L_27148B0:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27148C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_27148C3:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
L_27148C6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_27148F1;
    goto L_27148D4;
L_27148D4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_27148EE;
    goto L_27148DB;
L_27148DB:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x27148EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_27148EE:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
L_27148F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x38u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_2714790;
    goto L_2714907;
L_2714907:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_271490A:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2714920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2714920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x21Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273C600u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x2714950u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2714964;
    goto L_2714956;
L_2714956:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2714969;
    goto L_2714964;
L_2714964:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    goto L_27149A2;
L_2714969:
    SPILL(); rt_int3(c, 0x2714969u);
    { SPILL(); f_271496A(c); return; }
L_27149A2:
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_27149DC;
    goto L_27149B0;
L_27149B0:
    (void)sub32(TL32((uint32_t)(edi + 0x150u)), esi, &f);
    if (f.zf) goto L_27149DC;
    goto L_27149B8;
L_27149B8:
    ecx = (uint32_t)(TL32((uint32_t)(0x273E35Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273E350u);
    esp -= 4; M32(esp) = 0x27149C9u; SPILL(); f_27146E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x273E35Cu)));
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    TS32((uint32_t)(0x27328B8u), (uint32_t)(edx));
L_27149DC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x27149E5u; SPILL(); f_2713F40(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x27149EEu; SPILL(); f_2714390(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x27149F7u; SPILL(); f_2712FA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714A00u; SPILL(); f_2713410(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714A09u; SPILL(); f_2713680(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714A12u; SPILL(); f_27139E0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714A1Bu; SPILL(); f_2713C30(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(edi + 0x150u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714C11;
    goto L_2714A2F;
L_2714A2F:
L_2714A30:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    eax = (uint32_t)((uint32_t)(eax + esi*8));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714A59u; SPILL(); f_27102B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2714A83;
    goto L_2714A5D;
L_2714A5D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if (!f.cf) goto L_2714A92;
    goto L_2714A68;
L_2714A68:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    M32((uint32_t)(ebp + ecx*8 + 0xFFFFFDFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + ecx*8 + 0xFFFFFE00u)) = (uint32_t)(eax);
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(ecx);
L_2714A83:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x150u)), &f);
    if ((f.sf != f.of)) goto L_2714A30;
    goto L_2714A8C;
L_2714A8C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
L_2714A92:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2714C11;
    goto L_2714A9A;
L_2714A9A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x5Cu)), eax, &f);
    if ((f.sf == f.of)) goto L_2714AD7;
    goto L_2714AA4;
L_2714AA4:
    (void)sub32(TL32((uint32_t)(ebx + 0x60u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2714AD7;
    goto L_2714AAA;
L_2714AAA:
    TS32((uint32_t)(ebx + 0x5Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x58u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2714ACF;
    goto L_2714AC4;
L_2714AC4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2714ACDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2714AD4;
L_2714ACF:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714AD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2714AD4:
    TS32((uint32_t)(ebx + 0x58u), (uint32_t)(eax));
L_2714AD7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF0u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_2714C11;
    goto L_2714AF4;
L_2714AF4:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714B0F;
    goto L_2714B01;
L_2714B01:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x58u));
    esp -= 4; M32(esp) = 0x2714B0Fu; SPILL(); f_27069A0(c); RELOAD();
L_2714B0F:
    TS32((uint32_t)(ebx + 0x64u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x64u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)(edx));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714B45;
    goto L_2714B24;
L_2714B24:
    ecx = (uint32_t)((uint32_t)(edi + edi*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x90u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714B40u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(logic32(0, &f));
L_2714B45:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    edx = (uint32_t)((uint32_t)(edi + edi*8));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    if (f.zf) goto L_2714BC9;
    goto L_2714B52;
L_2714B52:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2714BC9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + ecx*8 + 0xFFFFFDFCu)));
    TS32((uint32_t)(edx + eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + edx*8 + 0xFFFFFE00u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714BF2u; SPILL(); f_2714920(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDF0u)), &f);
    if ((f.sf != f.of)) goto L_2714AF4;
    goto L_2714C0B;
L_2714C0B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
L_2714C11:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714C19u; SPILL(); f_2712EC0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2714DE0;
    goto L_2714C27;
L_2714C27:
    edi = (uint32_t)((uint32_t)(eax*8));
    edi = (uint32_t)(sub32(edi, eax, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(edi);
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(0x273E350u)), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2714C4Au; SPILL(); f_2712140(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2714C8D;
    goto L_2714C53;
L_2714C53:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2714C7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2714C84u; SPILL(); f_2712200(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_2714C53;
    goto L_2714C8D;
L_2714C8D:
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2714C95u; SPILL(); f_2712D90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2714C9Du; SPILL(); f_2712D90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x30u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714CC8;
    goto L_2714CAB;
L_2714CAB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714CC5;
    goto L_2714CB2;
L_2714CB2:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714CC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ebx));
L_2714CC5:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ebx));
L_2714CC8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x32u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714CF3;
    goto L_2714CD6;
L_2714CD6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714CF0;
    goto L_2714CDD;
L_2714CDD:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714CEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ebx));
L_2714CF0:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ebx));
L_2714CF3:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714CFAu; SPILL(); f_2712140(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2714D32;
    goto L_2714D03;
L_2714D03:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2714D1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714D27u; SPILL(); f_2712200(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_2714D03;
    goto L_2714D30;
L_2714D30:
    ebx = (uint32_t)(logic32(0, &f));
L_2714D32:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714D39u; SPILL(); f_2712D90(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714D40u; SPILL(); f_2712D90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(edi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714D69;
    goto L_2714D4C;
L_2714D4C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714D66;
    goto L_2714D53;
L_2714D53:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714D63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_2714D66:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
L_2714D69:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714D94;
    goto L_2714D77;
L_2714D77:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714D91;
    goto L_2714D7E;
L_2714D7E:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714D8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_2714D91:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
L_2714D94:
    eax = (uint32_t)(TL32((uint32_t)(0x273E35Cu)));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714DD4;
    goto L_2714D9D;
L_2714D9D:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF4u)), ecx, &f);
    if (f.zf) goto L_2714DCE;
    goto L_2714DA8;
L_2714DA8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    esi = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFC8u));
    edi = (uint32_t)(add32(edi, eax, &f));
    ecx = (uint32_t)((uint32_t)0xEu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    eax = (uint32_t)(TL32((uint32_t)(0x273E35Cu)));
L_2714DCE:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x273E35Cu), (uint32_t)(eax));
L_2714DD4:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x27328B8u), (uint32_t)(eax));
L_2714DE0:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_2714DEC;
    goto L_2714DE8;
L_2714DE8:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_2714DEC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2714DF9u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_271496A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_271496A:
    { uint32_t t_ = TL32((uint32_t)(0x272A048u)); esp -= 4; M32(esp) = 0x2714970u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ebp + 0xFFFFFDF4u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_271498A;
    goto L_271497C;
L_271497C:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(ebx);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_271498F;
    goto L_271498A;
L_271498A:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    goto L_27149A2;
L_271498F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x272A13Cu)); esp -= 4; M32(esp) = 0x27149A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_27149A2:
    TS32((uint32_t)(ebp + 0xFFFFFDF4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_27149DC;
    goto L_27149B0;
L_27149B0:
    (void)sub32(TL32((uint32_t)(edi + 0x150u)), esi, &f);
    if (f.zf) goto L_27149DC;
    goto L_27149B8;
L_27149B8:
    ecx = (uint32_t)(TL32((uint32_t)(0x273E35Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x273E350u);
    esp -= 4; M32(esp) = 0x27149C9u; SPILL(); f_27146E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x273E35Cu)));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF4u), (uint32_t)(eax));
    TS32((uint32_t)(0x27328B8u), (uint32_t)(edx));
L_27149DC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x27149E5u; SPILL(); f_2713F40(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x27149EEu; SPILL(); f_2714390(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x27149F7u; SPILL(); f_2712FA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714A00u; SPILL(); f_2713410(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714A09u; SPILL(); f_2713680(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714A12u; SPILL(); f_27139E0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714A1Bu; SPILL(); f_2713C30(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(esi));
    (void)sub32(TL32((uint32_t)(edi + 0x150u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714C11;
    goto L_2714A2F;
L_2714A2F:
L_2714A30:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    eax = (uint32_t)((uint32_t)(eax + esi*8));
    eax = (uint32_t)(add32(eax, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714A59u; SPILL(); f_27102B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2714A83;
    goto L_2714A5D;
L_2714A5D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if (!f.cf) goto L_2714A92;
    goto L_2714A68;
L_2714A68:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebp + ecx*8 + 0xFFFFFDFCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + ecx*8 + 0xFFFFFE00u), (uint32_t)(eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(ecx));
L_2714A83:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x150u)), &f);
    if ((f.sf != f.of)) goto L_2714A30;
    goto L_2714A8C;
L_2714A8C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
L_2714A92:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2714C11;
    goto L_2714A9A;
L_2714A9A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x5Cu)), eax, &f);
    if ((f.sf == f.of)) goto L_2714AD7;
    goto L_2714AA4;
L_2714AA4:
    (void)sub32(TL32((uint32_t)(ebx + 0x60u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2714AD7;
    goto L_2714AAA;
L_2714AAA:
    TS32((uint32_t)(ebx + 0x5Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x58u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2714ACF;
    goto L_2714AC4;
L_2714AC4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2714ACDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2714AD4;
L_2714ACF:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714AD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2714AD4:
    TS32((uint32_t)(ebx + 0x58u), (uint32_t)(eax));
L_2714AD7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDF0u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFDF8u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_2714C11;
    goto L_2714AF4;
L_2714AF4:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714B0F;
    goto L_2714B01;
L_2714B01:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x58u));
    esp -= 4; M32(esp) = 0x2714B0Fu; SPILL(); f_27069A0(c); RELOAD();
L_2714B0F:
    TS32((uint32_t)(ebx + 0x64u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x64u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x68u), (uint32_t)(edx));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714B45;
    goto L_2714B24;
L_2714B24:
    ecx = (uint32_t)((uint32_t)(edi + edi*8));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)((uint32_t)(eax + eax*8));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x90u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2714B40u; SPILL(); f_2719A80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(logic32(0, &f));
L_2714B45:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    edx = (uint32_t)((uint32_t)(edi + edi*8));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    if (f.zf) goto L_2714BC9;
    goto L_2714B52;
L_2714B52:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2714BC9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + ecx*8 + 0xFFFFFDFCu)));
    TS32((uint32_t)(edx + eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + edx*8 + 0xFFFFFE00u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714BF2u; SPILL(); f_2714920(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF8u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDF0u)), &f);
    if ((f.sf != f.of)) goto L_2714AF4;
    goto L_2714C0B;
L_2714C0B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDECu)));
L_2714C11:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2714C19u; SPILL(); f_2712EC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2714DE0;
    goto L_2714C27;
L_2714C27:
    edi = (uint32_t)((uint32_t)(eax*8));
    edi = (uint32_t)(sub32(edi, eax, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF8u), (uint32_t)(edi));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(0x273E350u)), &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2714C4Au; SPILL(); f_2712140(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2714C8D;
    goto L_2714C53;
L_2714C53:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)ebx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDECu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2714C7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2714C84u; SPILL(); f_2712200(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)ebx), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_2714C53;
    goto L_2714C8D;
L_2714C8D:
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2714C95u; SPILL(); f_2712D90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x2714C9Du; SPILL(); f_2712D90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x30u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714CC8;
    goto L_2714CAB;
L_2714CAB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714CC5;
    goto L_2714CB2;
L_2714CB2:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714CC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ebx));
L_2714CC5:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ebx));
L_2714CC8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x32u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714CF3;
    goto L_2714CD6;
L_2714CD6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714CF0;
    goto L_2714CDD;
L_2714CDD:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714CEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ebx));
L_2714CF0:
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ebx));
L_2714CF3:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714CFAu; SPILL(); f_2712140(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFFu, &f);
    if (f.zf) goto L_2714D32;
    goto L_2714D03;
L_2714D03:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2714D1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714D27u; SPILL(); f_2712200(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_2714D03;
    goto L_2714D30;
L_2714D30:
    ebx = (uint32_t)(logic32(0, &f));
L_2714D32:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714D39u; SPILL(); f_2712D90(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2714D40u; SPILL(); f_2712D90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS16((uint32_t)(edi + 0x14u), (uint16_t)(((uint16_t)eax)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714D69;
    goto L_2714D4C;
L_2714D4C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714D66;
    goto L_2714D53;
L_2714D53:
    ecx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714D63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_2714D66:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
L_2714D69:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edi + 0x16u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2714D94;
    goto L_2714D77;
L_2714D77:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2714D91;
    goto L_2714D7E;
L_2714D7E:
    edx = (uint32_t)(TL32((uint32_t)(0x272A138u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2714D8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_2714D91:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ebx));
L_2714D94:
    eax = (uint32_t)(TL32((uint32_t)(0x273E35Cu)));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2714DD4;
    goto L_2714D9D;
L_2714D9D:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDF4u)), ecx, &f);
    if (f.zf) goto L_2714DCE;
    goto L_2714DA8;
L_2714DA8:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF8u)));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x273E350u)));
    esi = (uint32_t)((uint32_t)(eax + edx*8 + 0xFFFFFFC8u));
    edi = (uint32_t)(add32(edi, eax, &f));
    ecx = (uint32_t)((uint32_t)0xEu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    eax = (uint32_t)(TL32((uint32_t)(0x273E35Cu)));
L_2714DCE:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x273E35Cu), (uint32_t)(eax));
L_2714DD4:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x27328B8u), (uint32_t)(eax));
L_2714DE0:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    if (!f.zf) goto L_2714DEC;
    goto L_2714DE8;
L_2714DE8:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_2714DEC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2714DF9u; SPILL(); f_271C76A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2714EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2714EE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E4C8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2714F35;
    goto L_2714EF0;
L_2714EF0:
    TS32((uint32_t)(0x273E4C8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E4C8u)) | eax), &f)));
    { uint32_t v_ = 0x2728C00u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E4ACu), (uint32_t)((uint32_t)0x272BC80u));
    TS32((uint32_t)(0x273E4B4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4B8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4BCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4C0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4C4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4B0u), (uint32_t)((uint32_t)0x1Au));
    esp -= 4; M32(esp) = 0x2714F32u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2714F35:
    TS32((uint32_t)(0x27328E8u), (uint32_t)(esi));
    TS32((uint32_t)(0x27328E0u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(0x27328DCu), (uint32_t)((uint32_t)0x2732FC4u));
    eax = (uint32_t)((uint32_t)0x27328DCu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2714F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2714F60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E4E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2714FB5;
    goto L_2714F70;
L_2714F70:
    TS32((uint32_t)(0x273E4E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E4E8u)) | eax), &f)));
    { uint32_t v_ = 0x2728C10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E4CCu), (uint32_t)((uint32_t)0x272BC68u));
    TS32((uint32_t)(0x273E4D4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4D8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4DCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4E0u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4E4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4D0u), (uint32_t)((uint32_t)0x15u));
    esp -= 4; M32(esp) = 0x2714FB2u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2714FB5:
    TS32((uint32_t)(0x2732900u), (uint32_t)(esi));
    TS32((uint32_t)(0x27328F8u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(0x27328F4u), (uint32_t)((uint32_t)0x27331A4u));
    eax = (uint32_t)((uint32_t)0x27328F4u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2714FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2714FF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x273E508u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2715045;
    goto L_2715000;
L_2715000:
    TS32((uint32_t)(0x273E508u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x273E508u)) | eax), &f)));
    { uint32_t v_ = 0x2728C20u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x273E4ECu), (uint32_t)((uint32_t)0x272BC5Cu));
    TS32((uint32_t)(0x273E4F4u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4F8u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4FCu), (uint32_t)(esi));
    TS32((uint32_t)(0x273E500u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E504u), (uint32_t)(esi));
    TS32((uint32_t)(0x273E4F0u), (uint32_t)((uint32_t)0xBu));
    esp -= 4; M32(esp) = 0x2715042u; SPILL(); f_271C89C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2715045:
    TS32((uint32_t)(0x2732918u), (uint32_t)(esi));
    TS32((uint32_t)(0x2732910u), (uint32_t)((uint32_t)0x4Eu));
    TS32((uint32_t)(0x273290Cu), (uint32_t)((uint32_t)0x2733384u));
    eax = (uint32_t)((uint32_t)0x273290Cu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


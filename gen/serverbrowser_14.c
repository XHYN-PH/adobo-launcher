#include "funcs_serverbrowser.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2C59000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59000:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C59008u; SPILL(); f_2C30480(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x204u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C59033;
    goto L_2C59011;
L_2C59011:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5901Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x204u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x64u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C59033;
    goto L_2C5902B;
L_2C5902B:
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C58FA0(c); return; }
L_2C59033:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59040:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C59073;
    goto L_2C59050;
L_2C59050:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5906C;
    goto L_2C59056;
L_2C59056:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59066u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C5906C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C59073:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C5909F;
    goto L_2C5907E;
L_2C5907E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C59098;
    goto L_2C59082;
L_2C59082:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C59098:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C5909F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C590B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C590B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C590CF;
    goto L_2C590C4;
L_2C590C4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C590CFu; SPILL(); f_2C57B80(c); RELOAD();
L_2C590CF:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C590FB;
    goto L_2C590E4;
L_2C590E4:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C590F8u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C590FB:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C59111;
    goto L_2C59104;
L_2C59104:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
L_2C59111:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C59120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59120:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C59153;
    goto L_2C59130;
L_2C59130:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5914C;
    goto L_2C59136;
L_2C59136:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59146u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C5914C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C59153:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C5917F;
    goto L_2C5915E;
L_2C5915E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C59178;
    goto L_2C59162;
L_2C59162:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59172u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C59178:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C5917F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C591AF;
    goto L_2C591A4;
L_2C591A4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C591AFu; SPILL(); f_2C57C20(c); RELOAD();
L_2C591AF:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C591D9;
    goto L_2C591C4;
L_2C591C4:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C591D6u; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C591D9:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C591E9;
    goto L_2C591E2;
L_2C591E2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2C591E9:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C59200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59200:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_2C59210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59210:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCAB64u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C59236;
    goto L_2C5921D;
L_2C5921D:
    TS32((uint32_t)(0x2CCAB64u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCAB64u)) | eax), &f)));
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5922Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCAB60u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C59236:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCAB60u)));
    esp += 4; SPILL(); return;
}

void f_2C59240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59240:
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5924Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C59250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59250:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCAB6Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C59276;
    goto L_2C5925D;
L_2C5925D:
    TS32((uint32_t)(0x2CCAB6Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCAB6Cu)) | eax), &f)));
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5926Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCAB68u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C59276:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCAB68u)));
    esp += 4; SPILL(); return;
}

void f_2C59280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5928Fu; SPILL(); f_2C58250(c); RELOAD();
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C59299u; SPILL(); f_2C58FA0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C593D7;
    goto L_2C592A6;
L_2C592A6:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA970Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C592B7u; SPILL(); f_2C16270(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C592FB;
    goto L_2C592BD;
L_2C592BD:
    (void)sub32(TL32((uint32_t)(esi + 0x1B0u)), eax, &f);
    if (f.zf) goto L_2C593D6;
    goto L_2C592C9;
L_2C592C9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x264u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C592D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C593D6;
    goto L_2C592E1;
L_2C592E1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C592F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C592FB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA9BC8u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5930Eu; SPILL(); f_2C16270(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA9BC0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C59322u; SPILL(); f_2C16FB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C593D6;
    goto L_2C5932D;
L_2C5932D:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC3090u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59347u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5934Du; SPILL(); f_2C7C664(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C593D6;
    goto L_2C59357;
L_2C59357:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5935Eu; SPILL(); f_2C7A100(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C593D6;
    goto L_2C59362;
L_2C59362:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5936Au; SPILL(); f_2C58A50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3D8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5937Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3F0u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59386u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C59397;
    goto L_2C5938A;
L_2C5938A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x140u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59397u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C59397:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C593AE;
    goto L_2C5939D;
L_2C5939D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x19Cu));
    esp -= 4; M32(esp) = 0x2C593ACu; SPILL(); f_2C58AE0(c); RELOAD();
    goto L_2C593B1;
L_2C593AE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2C593B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3B4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C593C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3B8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C593D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C593D6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C593D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C593E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C593E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB70u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C5946C;
    goto L_2C59404;
L_2C59404:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB70u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C57750u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5941Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CA9BD8u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98C9Cu));
    esp -= 4; M32(esp) = 0x2C5946Cu; SPILL(); f_2C04240(c); RELOAD();
L_2C5946C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59480:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB71u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C59514;
    goto L_2C594A4;
L_2C594A4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB71u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C02870u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C594BFu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C98CA4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98C9Cu));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)((uint32_t)0x2C98C94u));
    esp -= 4; M32(esp) = 0x2C59514u; SPILL(); f_2C04240(c); RELOAD();
L_2C59514:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59520:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB72u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C595A8;
    goto L_2C59544;
L_2C59544:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB72u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C02890u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5955Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9C4C0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x6u));
    esp -= 4; M32(esp) = 0x2C595A8u; SPILL(); f_2C04240(c); RELOAD();
L_2C595A8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C595C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C595C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB73u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C59642;
    goto L_2C595E4;
L_2C595E4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB73u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C0EED0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C595FFu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CA92FCu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C59642u; SPILL(); f_2C04240(c); RELOAD();
L_2C59642:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59650:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB74u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C596DC;
    goto L_2C59674;
L_2C59674:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB74u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C3F620u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5968Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CA3B9Cu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2CA3748u));
    esp -= 4; M32(esp) = 0x2C596DCu; SPILL(); f_2C04240(c); RELOAD();
L_2C596DC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C596F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C596F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB75u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C5977C;
    goto L_2C59714;
L_2C59714:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB75u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C3F630u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5972Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CA3750u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2CA3748u));
    esp -= 4; M32(esp) = 0x2C5977Cu; SPILL(); f_2C04240(c); RELOAD();
L_2C5977C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59790:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB76u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C59812;
    goto L_2C597B4;
L_2C597B4:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB76u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C3F640u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C597CFu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CA3768u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C59812u; SPILL(); f_2C04240(c); RELOAD();
L_2C59812:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB77u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C59879;
    goto L_2C5982F;
L_2C5982F:
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB77u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C59840u; SPILL(); f_2C3D7D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x2CA9BF4u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2CA9BE4u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x2CA1D0Cu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2C9DC00u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2C56E80u);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2C59879u; SPILL(); f_2C2EBC0(c); RELOAD();
L_2C59879:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB78u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C598D9;
    goto L_2C5988F;
L_2C5988F:
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB78u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C598A0u; SPILL(); f_2C3D7D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x2CA9C10u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2CA9C00u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x2CA1D0Cu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2C9DC00u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2C56E90u);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2C598D9u; SPILL(); f_2C2EBC0(c); RELOAD();
L_2C598D9:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C598E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C598E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB79u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C59939;
    goto L_2C598EF;
L_2C598EF:
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB79u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C59900u; SPILL(); f_2C3D7D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x2CA9C2Cu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2CA9C1Cu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x2CA1D58u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2C98D70u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2C56EA0u);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2C59939u; SPILL(); f_2C2EBC0(c); RELOAD();
L_2C59939:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB7Au)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C59999;
    goto L_2C5994F;
L_2C5994F:
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB7Au), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C59960u; SPILL(); f_2C3D7D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x2CA9C58u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2CA9C40u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x2CA1674u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2CA9C3Cu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2C56EB0u);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2C59999u; SPILL(); f_2C2EBC0(c); RELOAD();
L_2C59999:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C599A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C599A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAB7Bu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C599F9;
    goto L_2C599AF;
L_2C599AF:
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB7Bu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C599C0u; SPILL(); f_2C3D7D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x2CA9C84u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x2CA9C68u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x2CA1674u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2CA9C64u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2C56EC0u);
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x2C599F9u; SPILL(); f_2C2EBC0(c); RELOAD();
L_2C599F9:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x19Cu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CA979Cu));
    esp -= 4; M32(esp) = 0x2C59A17u; SPILL(); f_2C59120(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x188u));
    esp -= 4; M32(esp) = 0x2C59A22u; SPILL(); f_2C59040(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C59A29u; SPILL(); f_2C3F650(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C59A38;
    goto L_2C59A2F;
L_2C59A2F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C59A35u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C59A38:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C59A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59A40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x208u));
    ecx = (uint32_t)((uint32_t)(esi + 0x19Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C59A5Au; SPILL(); f_2C58B50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x350u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59A6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x2C59A71u; SPILL(); f_2C56EF0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59A7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C59AD0;
    goto L_2C59A8B;
L_2C59A8B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x188u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_2C59A94:
    (void)sub32(TL32((uint32_t)(edx)), ebx, &f);
    if (f.zf) goto L_2C59AA2;
    goto L_2C59A98;
L_2C59A98:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C59A94;
    goto L_2C59AA0;
L_2C59AA0:
    goto L_2C59AD0;
L_2C59AA2:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C59AD0;
    goto L_2C59AA7;
L_2C59AA7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    TS32((uint32_t)(esi + 0x20Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59AC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x41Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59AD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C59AD0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C59AD7u; SPILL(); f_2C58250(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C59AFC;
    goto L_2C59ADB;
L_2C59ADB:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C59AFC;
    goto L_2C59AE7;
L_2C59AE7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C59AF0:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    if (f.zf) goto L_2C59AFF;
    goto L_2C59AF4;
L_2C59AF4:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_2C59AF0;
    goto L_2C59AFC;
L_2C59AFC:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_2C59AFF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C59B14;
    goto L_2C59B05;
L_2C59B05:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x19Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_2C59B1B;
L_2C59B14:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x19Cu));
L_2C59B1B:
    esp -= 4; M32(esp) = 0x2C59B20u; SPILL(); f_2C59190(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x41Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59B2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59B39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x204u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C59B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C59B6Fu; SPILL(); f_2C4BDD0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CA9CC4u));
    (void)sub8(TL8((uint32_t)(0x2CCAB5Cu)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)0x2C56EE0u);
    if (!f.zf) goto L_2C59BA9;
    goto L_2C59B83;
L_2C59B83:
    { uint32_t v_ = 0x2CA92F4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB5Cu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C59B94u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FF14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C59BA3u; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C59BA9:
    (void)sub8(TL8((uint32_t)(0x2CCAB5Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C59BD8;
    goto L_2C59BB2;
L_2C59BB2:
    { uint32_t v_ = 0x2CA92F4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB5Du), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C59BC3u; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FF14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C59BD2u; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C59BD8:
    (void)sub8(TL8((uint32_t)(0x2CCAB5Eu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C59C07;
    goto L_2C59BE1;
L_2C59BE1:
    { uint32_t v_ = 0x2CA92F4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB5Eu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C59BF2u; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FF14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C59C01u; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C59C07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x20u)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x1F8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1FCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x20Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x210u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x214u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x218u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0x21Cu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + 0x21Du), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x224u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x228u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(esi + 0x22Cu), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2C59C64u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C59C7B;
    goto L_2C59C6B;
L_2C59C6B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA9BD8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C59C79u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C59C7D;
L_2C59C7B:
    eax = (uint32_t)(logic32(0, &f));
L_2C59C7D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C59C85u; SPILL(); f_2C4A5C0(c); RELOAD();
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(esi + 0x200u), (uint32_t)(ecx));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x1F7u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2C59CA4u; SPILL(); f_2C280C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59CB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C59CBFu; SPILL(); f_2C28010(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C59D0D;
    goto L_2C59CC6;
L_2C59CC6:
    { uint32_t v_ = 0x17Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C59CD0u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C59CE5;
    goto L_2C59CD7;
L_2C59CD7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C59CE3u; SPILL(); f_2C5C310(c); RELOAD();
    goto L_2C59CE7;
L_2C59CE5:
    eax = (uint32_t)(logic32(0, &f));
L_2C59CE7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x214u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C59CF3u; SPILL(); f_2C14510(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C59CFCu; SPILL(); f_2C10E00(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x218u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C59D0Au; SPILL(); f_2C14A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_2C59D0D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C59D18u; SPILL(); f_2C4A520(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x21Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C59D46;
    goto L_2C59D21;
L_2C59D21:
    { uint32_t v_ = 0x1ACu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C59D2Bu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C59D46;
    goto L_2C59D32;
L_2C59D32:
    { uint32_t v_ = 0x2CA1040u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA9CB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C59D44u; SPILL(); f_2C57760(c); RELOAD();
    goto L_2C59D48;
L_2C59D46:
    eax = (uint32_t)(logic32(0, &f));
L_2C59D48:
    TS32((uint32_t)(esi + 0x220u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x78u));
    esp -= 4; M32(esp) = 0x2C59D5Du; SPILL(); f_2C2EC50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx + eax*8), (uint32_t)((uint32_t)0x2CA9CA4u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1F8u));
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    TS8((uint32_t)(ecx + eax*8 + 0xEu), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x78u));
    esp -= 4; M32(esp) = 0x2C59D8Du; SPILL(); f_2C2EC50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx + eax*8), (uint32_t)((uint32_t)0x2CA9C94u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1FCu));
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx + eax*8 + 0xEu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_2C59DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C59DCEu; SPILL(); f_2C4AF10(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x22Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C59E54;
    goto L_2C59DD7;
L_2C59DD7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C59DE8u; SPILL(); f_2C24BE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C59DFFu; SPILL(); f_2C2A8D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59E09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59E20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59E37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59E52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C59E54:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59E60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59E70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x228u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C59E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59E80:
    TS32((uint32_t)(ecx + 0x228u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp += 4; SPILL(); return;
}

void f_2C59E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59E90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x21Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C59EEC;
    goto L_2C59E9C;
L_2C59E9C:
    (void)sub32(TL32((uint32_t)(esi + 0x224u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2C59EEC;
    goto L_2C59EA5;
L_2C59EA5:
    (void)sub32(TL32((uint32_t)(esi + 0x228u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2C59EEC;
    goto L_2C59EAE;
L_2C59EAE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59EBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x228u)), &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x224u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C59EEC;
    goto L_2C59EC9;
L_2C59EC9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x428u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59ED5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3FCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59EE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59EECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C59EEC:
    TS8((uint32_t)(esi + 0x21Du), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C30480(c); return; }
}

void f_2C59F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x210u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA9BC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C59F2Du; SPILL(); f_2C16620(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA970Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C59F40u; SPILL(); f_2C16620(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x358u)));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C59F58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA9BC0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C59F6Bu; SPILL(); f_2C16480(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C94u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C59F7Eu; SPILL(); f_2C16480(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C59F8Au; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C59F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C59F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C59FA2u; SPILL(); f_2C4A7D0(c); RELOAD();
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA15Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C59FB3u; SPILL(); f_2C16FB0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C59FEC;
    goto L_2C59FBA;
L_2C59FBA:
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59FCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59FD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C59FE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x204u), (uint32_t)(eax));
L_2C59FEC:
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA144u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C59FFDu; SPILL(); f_2C16FB0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5A033;
    goto L_2C5A004;
L_2C5A004:
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A018u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A023u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A02Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x208u), (uint32_t)(eax));
L_2C5A033:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA96FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5A055u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5A0B9;
    goto L_2C5A05C;
L_2C5A05C:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A063u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5A07E;
    goto L_2C5A06A;
L_2C5A06A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C4C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5A07Au; SPILL(); f_2C156E0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2C5A080;
L_2C5A07E:
    esi = (uint32_t)(logic32(0, &f));
L_2C5A080:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x210u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD58u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5A093u; SPILL(); f_2C16620(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x220u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA174u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5A0A6u; SPILL(); f_2C16620(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A0B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5A0B9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5A0C1u; SPILL(); f_2C26270(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A0D0:
    (void)sub8(TL8((uint32_t)(ecx + 0x1F7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5A0E2;
    goto L_2C5A0D9;
L_2C5A0D9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x204u)));
    esp += 20; SPILL(); return;
L_2C5A0E2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x208u)));
    esp += 20; SPILL(); return;
}

void f_2C5A0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A0F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(ecx + 0x1F7u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_2C5A10B;
    goto L_2C5A0FF;
L_2C5A0FF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1F8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5A10B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1FCu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x1F7u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x64u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A13Fu; SPILL(); f_2C24FE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A14Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A158u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x200u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A17Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A180:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C5A190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A1A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5A212;
    goto L_2C5A1A4;
L_2C5A1A4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x420u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A1B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5A212;
    goto L_2C5A1B8;
L_2C5A1B8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x410u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A1C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5A212;
    goto L_2C5A1C8;
L_2C5A1C8:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A1D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x428u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A1E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3FCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A1EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A1F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A208u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A210u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C5A212:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x410u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A230u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5A243;
    goto L_2C5A234;
L_2C5A234:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A243u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5A243:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3FCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A251u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A25Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x6Cu, &f);
    if (!f.zf) goto L_2C5A2B9;
    goto L_2C5A260;
L_2C5A260:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A268u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5A283;
    goto L_2C5A26F;
L_2C5A26F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C4C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5A27Fu; SPILL(); f_2C156E0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C5A285;
L_2C5A283:
    edi = (uint32_t)(logic32(0, &f));
L_2C5A285:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x210u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9DD58u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5A298u; SPILL(); f_2C16620(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x220u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA174u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5A2ABu; SPILL(); f_2C16620(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A2B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C5A2B9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A2C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5A2CEu; SPILL(); f_2C4AF90(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x220u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5A2FB;
    goto L_2C5A2D7;
L_2C5A2D7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5A2E6u; SPILL(); f_2C24BE0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x220u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A2FBu; SPILL(); f_2C24C10(c); RELOAD();
L_2C5A2FB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5A300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x218u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CA9CC4u));
    esp -= 4; M32(esp) = 0x2C5A318u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5A322u; SPILL(); f_2C4A2B0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5A331;
    goto L_2C5A328;
L_2C5A328:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A32Eu; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5A331:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A340:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCAB80u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5A366;
    goto L_2C5A34D;
L_2C5A34D:
    TS32((uint32_t)(0x2CCAB80u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCAB80u)) | eax), &f)));
    { uint32_t v_ = 0x2CA92F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A35Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCAB7Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5A366:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCAB7Cu)));
    esp += 4; SPILL(); return;
}

void f_2C5A370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A370:
    { uint32_t v_ = 0x2CA92F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A37Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C5A380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A380:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCAB88u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5A3A6;
    goto L_2C5A38D;
L_2C5A38D:
    TS32((uint32_t)(0x2CCAB88u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCAB88u)) | eax), &f)));
    { uint32_t v_ = 0x2CA92F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A39Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCAB84u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5A3A6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCAB84u)));
    esp += 4; SPILL(); return;
}

void f_2C5A3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A3B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5A3C2u; SPILL(); f_2C4B230(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xF4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A3D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA1B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A3E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x1F8u), (uint32_t)(eax));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xF4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A401u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA1A0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A418u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x1FCu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x2CAA190u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A42Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x204u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x2CAA184u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A442u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x208u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C5A44Fu; SPILL(); f_2C56EF0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x220u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5A468;
    goto L_2C5A458;
L_2C5A458:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A468u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5A468:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    TS8((uint32_t)(edi + 0x21Du), (uint8_t)((uint8_t)0x1u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A497u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5A4A2;
    goto L_2C5A49B;
L_2C5A49B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5A4A2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5A4DF;
    goto L_2C5A4AC;
L_2C5A4AC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA970Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A4BCu; SPILL(); f_2C16270(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5A4DF;
    goto L_2C5A4C0;
L_2C5A4C0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A4CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x280u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A4D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5A4DF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5A4E7u; SPILL(); f_2C281D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A4F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A4F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_2C5A548;
    goto L_2C5A500;
L_2C5A500:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA970Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A510u; SPILL(); f_2C16270(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5A548;
    goto L_2C5A514;
L_2C5A514:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A520u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x298u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A52Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5A548;
    goto L_2C5A531;
L_2C5A531:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x288u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5A542u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C5A548:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5A554u; SPILL(); f_2C2A810(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5A560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_2C5A5AE;
    goto L_2C5A570;
L_2C5A570:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA970Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A580u; SPILL(); f_2C16270(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5A5AE;
    goto L_2C5A584;
L_2C5A584:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A590u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x298u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A59Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5A5AE;
    goto L_2C5A5A1;
L_2C5A5A1:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A5AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5A5AE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3C0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A5BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C5A5E2;
    goto L_2C5A5C4;
L_2C5A5C4:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x280u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A5D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5A5E2;
    goto L_2C5A5D5;
L_2C5A5D5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A5E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5A5E2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5A610;
    goto L_2C5A5FC;
L_2C5A5FC:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA970Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A60Cu; SPILL(); f_2C16270(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5A619;
    goto L_2C5A610;
L_2C5A610:
    eax = (uint32_t)((uint32_t)0xDu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5A619:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A630:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(ecx);
    if (f.zf) goto L_2C5A79E;
    goto L_2C5A647;
L_2C5A647:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA970Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A657u; SPILL(); f_2C16270(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5A79E;
    goto L_2C5A65F;
L_2C5A65F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3B0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A66Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5A79E;
    goto L_2C5A677;
L_2C5A677:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C5A79E;
    goto L_2C5A681;
L_2C5A681:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA1808u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5A694u; SPILL(); f_2C16140(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA1800u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5A6A4u; SPILL(); f_2C16140(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A6B1u; SPILL(); f_2C258C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5A79D;
    goto L_2C5A6B9;
L_2C5A6B9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA9BC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5A6C7u; SPILL(); f_2C16270(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA970Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5A6D7u; SPILL(); f_2C16270(c); RELOAD();
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA9BC0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5A6EAu; SPILL(); f_2C16FB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C5A79D;
    goto L_2C5A6F5;
L_2C5A6F5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C5A79D;
    goto L_2C5A6FD;
L_2C5A6FD:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC3090u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A717u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A71Du; SPILL(); f_2C7C664(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C5A79D;
    goto L_2C5A726;
L_2C5A726:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5A72Du; SPILL(); f_2C7A100(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5A79D;
    goto L_2C5A734;
L_2C5A734:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5A73Cu; SPILL(); f_2C58A50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3D8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A74Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1D9u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A776u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A781u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3F0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A78Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5A79D;
    goto L_2C5A791;
L_2C5A791:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x140u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A79Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5A79D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C5A79E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5A7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5A7C7u; SPILL(); f_2C3FAE0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CA979Cu));
    (void)sub8(TL8((uint32_t)(0x2CCAB44u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5A801;
    goto L_2C5A7D7;
L_2C5A7D7:
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB44u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5A7E8u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3320u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C56E70u));
    esp -= 4; M32(esp) = 0x2C5A7FBu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5A801:
    (void)sub8(TL8((uint32_t)(0x2CCAB45u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5A833;
    goto L_2C5A809;
L_2C5A809:
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB45u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5A81Au; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3320u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C56E70u));
    esp -= 4; M32(esp) = 0x2C5A82Du; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C5A833:
    (void)sub8(TL8((uint32_t)(0x2CCAB46u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5A865;
    goto L_2C5A83B;
L_2C5A83B:
    { uint32_t v_ = 0x2CA92D4u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAB46u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5A84Cu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3320u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C56E70u));
    esp -= 4; M32(esp) = 0x2C5A85Fu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5A865:
    esp -= 4; M32(esp) = 0x2C5A86Au; SPILL(); f_2C593E0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5A86Fu; SPILL(); f_2C59480(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5A874u; SPILL(); f_2C59520(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5A879u; SPILL(); f_2C595C0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5A87Eu; SPILL(); f_2C59650(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5A883u; SPILL(); f_2C596F0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5A888u; SPILL(); f_2C59790(c); RELOAD();
    TS32((uint32_t)(esi + 0x188u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x194u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x198u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x19Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1A0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5A8D2u; SPILL(); f_2C59820(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5A8D7u; SPILL(); f_2C59880(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5A8DCu; SPILL(); f_2C598E0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5A8E1u; SPILL(); f_2C59940(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5A8E6u; SPILL(); f_2C599A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x40u));
    TS32((uint32_t)(esi + 0x1BCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(ebx));
    TS16((uint32_t)(esi + 0x1C4u), (uint16_t)((uint16_t)0x1u));
    M32((uint32_t)(esi + 0x1CCu)) = c->xmm[0].u[0];
    TS8((uint32_t)(esi + 0x1D0u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x1D4u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x1D8u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(esi + 0x200u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1F8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1FCu), (uint32_t)(ebx));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C5A956;
    goto L_2C5A947;
L_2C5A947:
    fpush(c, 0.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5A956u; SPILL(); f_2C280C0(c); RELOAD();
L_2C5A956:
    { uint32_t v_ = 0x230u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x1DAu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5A967u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C5A98D;
    goto L_2C5A96E;
L_2C5A96E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA1D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5A98Bu; SPILL(); f_2C59B50(c); RELOAD();
    goto L_2C5A98F;
L_2C5A98D:
    eax = (uint32_t)(logic32(0, &f));
L_2C5A98F:
    TS32((uint32_t)(esi + 0x208u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5A9A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x208u)));
    TS8((uint32_t)(ecx + 0x22Cu), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x204u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20Cu), (uint32_t)(ebx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C5A9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5A9D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x124u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C5ACD6;
    goto L_2C5AA04;
L_2C5AA04:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5AA27;
    goto L_2C5AA11;
L_2C5AA11:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x188u)));
L_2C5AA17:
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if (f.zf) goto L_2C5AAAD;
    goto L_2C5AA1F;
L_2C5AA1F:
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2C5AA17;
    goto L_2C5AA27;
L_2C5AA27:
    { uint32_t v_ = 0x230u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5AA31u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5AB5C;
    goto L_2C5AA42;
L_2C5AA42:
    (void)sub8(TL8((uint32_t)(esi + 0x1D9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5AA58;
    goto L_2C5AA4B;
L_2C5AA4B:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFEECu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_2C5AA5F;
    goto L_2C5AA58;
L_2C5AA58:
    M8((uint32_t)(ebp + 0xFFFFFEECu)) = (uint8_t)((uint8_t)0x0u);
L_2C5AA5F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = 0x2CAA1E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5AA77u; SPILL(); f_2C1BA60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0xFAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEDCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5AAA6u; SPILL(); f_2C59B50(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C5AB5E;
L_2C5AAAD:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C5AA27;
    goto L_2C5AAB6;
L_2C5AAB6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C5ACD5;
    goto L_2C5AAC2;
L_2C5AAC2:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_2C5ACD5;
    goto L_2C5AACA;
L_2C5AACA:
    if ((f.sf == f.of)) goto L_2C5AAD0;
    goto L_2C5AACC;
L_2C5AACC:
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
L_2C5AAD0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x19Cu));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5AAEBu; SPILL(); f_2C58B10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x188u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + edi*8)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*8 + 0x4u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x188u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5AB10u; SPILL(); f_2C58AA0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x19Cu));
    esp -= 4; M32(esp) = 0x2C5AB26u; SPILL(); f_2C59190(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x188u));
    esp -= 4; M32(esp) = 0x2C5AB39u; SPILL(); f_2C590B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AB49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C5AB56u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_2C5AB5C:
    edi = (uint32_t)(logic32(0, &f));
L_2C5AB5E:
    (void)sub8(TL8((uint32_t)(esi + 0x1D8u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(edi);
    if (f.zf) goto L_2C5AB7B;
    goto L_2C5AB6D;
L_2C5AB6D:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x240u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5AB7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5AB7B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1D4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x380u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AB8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x1C4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5ABA6;
    goto L_2C5AB97;
L_2C5AB97:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5ABA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C5ABC8;
L_2C5ABA6:
    (void)sub32(TL32((uint32_t)(esi + 0x1C0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5ABC8;
    goto L_2C5ABAF;
L_2C5ABAF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5ABC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5ABC8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x200u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5ABDF;
    goto L_2C5ABD2;
L_2C5ABD2:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x164u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5ABDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5ABDF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C5ABED;
    goto L_2C5ABE7;
L_2C5ABE7:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
L_2C5ABED:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x19Cu));
    esp -= 4; M32(esp) = 0x2C5AC00u; SPILL(); f_2C59190(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x1D9u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(ebx);
    if (f.zf) goto L_2C5AC1C;
    goto L_2C5AC0F;
L_2C5AC0F:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_2C5AC23;
    goto L_2C5AC1C;
L_2C5AC1C:
    M8((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint8_t)((uint8_t)0x0u);
L_2C5AC23:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x188u));
    esp -= 4; M32(esp) = 0x2C5AC36u; SPILL(); f_2C590B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AC43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AC50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5AC57u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5AC70;
    goto L_2C5AC5E;
L_2C5AC5E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA36F8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5AC6Eu; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C5AC72;
L_2C5AC70:
    eax = (uint32_t)(logic32(0, &f));
L_2C5AC72:
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5AC86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5AC94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5ACA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x1B0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C5ACD5;
    goto L_2C5ACAD;
L_2C5ACAD:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x408u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5ACBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x1B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5ACD5;
    goto L_2C5ACC4;
L_2C5ACC4:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5ACD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5ACD5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C5ACD6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C5ACE2u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2C5ACF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5ACF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(edi + 0x1D8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5AD09;
    goto L_2C5AD00;
L_2C5AD00:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5AD09:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C5AD74;
    goto L_2C5AD13;
L_2C5AD13:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5AD28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5AD37u; SPILL(); f_2C25980(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x400u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AD43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5AD4F;
    goto L_2C5AD47;
L_2C5AD47:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1FCu)));
    goto L_2C5AD55;
L_2C5AD4F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1F8u)));
L_2C5AD55:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5AD74;
    goto L_2C5AD5A;
L_2C5AD5A:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5AD74;
    goto L_2C5AD60;
L_2C5AD60:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA970Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5AD70u; SPILL(); f_2C16270(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5AD7E;
    goto L_2C5AD74;
L_2C5AD74:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5AD7E:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA9BC0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5AD94u; SPILL(); f_2C16FB0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA9BC8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5ADA4u; SPILL(); f_2C16270(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5ADB3;
    goto L_2C5ADA8;
L_2C5ADA8:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5ADB3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5ADBCu; SPILL(); f_2C59A40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5ADD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5ADD0:
    eax = (uint32_t)((uint32_t)0x2CAA1ECu);
    esp += 4; SPILL(); return;
}

void f_2C5ADE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5ADE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5ADF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AE01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5AE14;
    goto L_2C5AE05;
L_2C5AE05:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AE12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C5AE33;
L_2C5AE14:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xF0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5AE28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AE32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C5AE33:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = 0x6Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AE42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AE4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = 0x6Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AE5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AE6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = 0x6Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AE7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x400u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AE87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5AEA7;
    goto L_2C5AE8B;
L_2C5AE8B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x64u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AE98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = 0x68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AEA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5AEA7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5AEB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5AEB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5AEC4u; SPILL(); f_2C49FE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x200u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5AED5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x84u)));
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x200u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AEE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA750u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AEFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AF0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA41D0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AF21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA730u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AF38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x208u), (uint32_t)(eax));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xF0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AF50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AF63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x43Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AF76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1D4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x2CAA714u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AF95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x440u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5AFA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x360u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5AFB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x200u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x39Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AFCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5AFD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5AFF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5AFF0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 20; SPILL(); return;
}

void f_2C5B000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B000:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20Cu)));
    esp += 4; SPILL(); return;
}

void f_2C5B010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x20Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5B020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B020:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x204u)));
    esp += 4; SPILL(); return;
}

void f_2C5B030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x1u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if (!f.zf) goto L_2C5B165;
    goto L_2C5B045;
L_2C5B045:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B04Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5B1AF;
    goto L_2C5B055;
L_2C5B055:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x204u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B06Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B071u; SPILL(); f_2C156C0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C5B08D;
    goto L_2C5B07A;
L_2C5B07A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9B8A8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5B088u; SPILL(); f_2C156E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2C5B090;
L_2C5B08D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
L_2C5B090:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5B0A0u; SPILL(); f_2C16620(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x204u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA768u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5B0B3u; SPILL(); f_2C16580(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B0BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C5B146;
    goto L_2C5B0C8;
L_2C5B0C8:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B0D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5B146;
    goto L_2C5B0DD;
L_2C5B0DD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C5B0E0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B0EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B0FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if (f.zf) goto L_2C5B130;
    goto L_2C5B0FF;
L_2C5B0FF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, 0.0);
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B115u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B11Eu; SPILL(); f_2C16640(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B12Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2C5B130:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B142u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_2C5B0E0;
    goto L_2C5B146;
L_2C5B146:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B151u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B161u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2C5B18B;
L_2C5B165:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B16Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5B17D;
    goto L_2C5B16E;
L_2C5B16E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B177u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x204u), (uint32_t)(eax));
L_2C5B17D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B18Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5B18B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B19Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B1A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5B1AFu; SPILL(); f_2C4AC80(c); RELOAD();
L_2C5B1AF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5B1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x400u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B1D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5B1F4;
    goto L_2C5B1D5;
L_2C5B1D5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x208u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B1E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5B1EFu; SPILL(); f_2C4AF90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C5B1F4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x44Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B205u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B212u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5B21Au; SPILL(); f_2C4AF90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5B220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5B230u; SPILL(); f_2C4A7D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x37Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B23Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA780u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5B24Cu; SPILL(); f_2C16140(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA774u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x20Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C5B260u; SPILL(); f_2C16140(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x200u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x204u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x39Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B27Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5B290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5B2A0u; SPILL(); f_2C4B600(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA780u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5B2B3u; SPILL(); f_2C16580(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x480u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B2BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA774u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5B2CCu; SPILL(); f_2C16580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5B2E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B2E0:
    esp -= 4; M32(esp) = 0x2C5B2E5u; SPILL(); f_2C4A900(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAA790u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CCABD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B2FAu; SPILL(); f_2C14B40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)0x2CCABD8u);
    esp += 4; SPILL(); return;
}

void f_2C5B310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x204u)), &f);
    if (!f.zf) goto L_2C5B32A;
    goto L_2C5B31E;
L_2C5B31E:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B32Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5B32A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5B330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B330:
    { SPILL(); f_2C4AF10(c); return; }
}

void f_2C5B340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B340:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3FCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B34Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2C5B350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B36Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C5B476;
    goto L_2C5B377;
L_2C5B377:
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5B381u; SPILL(); f_2C25BB0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5B45D;
    goto L_2C5B389;
L_2C5B389:
    esp = (uint32_t)((uint32_t)(esp));
L_2C5B390:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC3100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CC10F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C5B3A9u; SPILL(); f_2C25BE0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B3AFu; SPILL(); f_2C7C664(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C5B431;
    goto L_2C5B3B8;
L_2C5B3B8:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x480u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B3C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x204u)), &f);
    if (!f.zf) goto L_2C5B431;
    goto L_2C5B3CF;
L_2C5B3CF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x478u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B3DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20Cu)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2C5B449;
    goto L_2C5B3EB;
L_2C5B3EB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x478u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B3F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5B401;
    goto L_2C5B3FB;
L_2C5B3FB:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_2C5B42F;
    goto L_2C5B401;
L_2C5B401:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x478u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B40Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5B42B;
    goto L_2C5B412;
L_2C5B412:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C5B42B;
    goto L_2C5B418;
L_2C5B418:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x478u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B426u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_2C5B431;
L_2C5B42B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C5B431;
    goto L_2C5B42F;
L_2C5B42F:
    edi = (uint32_t)(esi);
L_2C5B431:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5B43Fu; SPILL(); f_2C25BB0(c); RELOAD();
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_2C5B390;
    goto L_2C5B447;
L_2C5B447:
    goto L_2C5B44B;
L_2C5B449:
    edi = (uint32_t)(esi);
L_2C5B44B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C5B45A;
    goto L_2C5B44F;
L_2C5B44F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B45Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5B45A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C5B45D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B46Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B476u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5B476:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5B490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B490:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x484u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C5B490u: goto L_2C5B490; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5B4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B4A0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCAFE0u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5B4C6;
    goto L_2C5B4AD;
L_2C5B4AD:
    TS32((uint32_t)(0x2CCAFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCAFE0u)) | eax), &f)));
    { uint32_t v_ = 0x2CAA1ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B4BDu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCAFDCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5B4C6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCAFDCu)));
    esp += 4; SPILL(); return;
}

void f_2C5B4D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B4D0:
    { uint32_t v_ = 0x2CAA1ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B4DAu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C5B4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B4E0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCAFECu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5B506;
    goto L_2C5B4ED;
L_2C5B4ED:
    TS32((uint32_t)(0x2CCAFECu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCAFECu)) | eax), &f)));
    { uint32_t v_ = 0x2CAA1ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B4FDu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCAFE8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5B506:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCAFE8u)));
    esp += 4; SPILL(); return;
}

void f_2C5B510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x158u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x969696u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA4218u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B53Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x141414u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x158u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA4204u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B565u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x5A5A5Au);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA41F0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B58Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x141414u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA41DCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B5B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2798u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B5CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5B5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B5E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5B5EBu; SPILL(); f_2C79C40(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5B5FA;
    goto L_2C5B5F1;
L_2C5B5F1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B5F7u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5B5FA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5B610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x200u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAA28Cu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C5B62F;
    goto L_2C5B626;
L_2C5B626:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5B62Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5B62F:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5B636u; SPILL(); f_2C4A2B0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5B645;
    goto L_2C5B63C;
L_2C5B63C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B642u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5B645:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5B650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFC0u));
    esi = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x1Bu, &f);
    if ((!f.cf && !f.zf)) goto L_2C5B6D0;
    goto L_2C5B662;
L_2C5B662:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x2C5B6ECu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x2C5B6DCu)); goto L_dispatch; }
L_2C5B670:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x400u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B67Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5B6D0;
    goto L_2C5B680;
L_2C5B680:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B68Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5B692:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B699u; SPILL(); f_2C5B350(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5B6D6;
    goto L_2C5B69D;
L_2C5B69D:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B6ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5B6B1:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B6B8u; SPILL(); f_2C5B350(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5B6D6;
    goto L_2C5B6BC;
L_2C5B6BC:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5B6CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5B6D0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B6D6u; SPILL(); f_2C29420(c); RELOAD();
L_2C5B6D6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C5B650u: goto L_2C5B650; case 0x2C5B662u: goto L_2C5B662; case 0x2C5B670u: goto L_2C5B670; case 0x2C5B680u: goto L_2C5B680; case 0x2C5B692u: goto L_2C5B692; case 0x2C5B69Du: goto L_2C5B69D; case 0x2C5B6B1u: goto L_2C5B6B1; case 0x2C5B6BCu: goto L_2C5B6BC; case 0x2C5B6D0u: goto L_2C5B6D0; case 0x2C5B6D6u: goto L_2C5B6D6; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5B6EC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B6EC:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    SPILL(); rt_int3(c, 0x2C5B708u);
    { SPILL(); rt_call(c, 0x2C5B709u); return; }
}

void f_2C5B710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B710:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCAFF0u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C5B79C;
    goto L_2C5B734;
L_2C5B734:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CAA1ECu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAFF0u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C5B490u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5B74Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2C9B8A8u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2CAA768u));
    esp -= 4; M32(esp) = 0x2C5B79Cu; SPILL(); f_2C04240(c); RELOAD();
L_2C5B79C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5B7B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B7B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5B7CBu; SPILL(); f_2C4A040(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAA28Cu));
    (void)sub8(TL8((uint32_t)(0x2CCAFD8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5B805;
    goto L_2C5B7DB;
L_2C5B7DB:
    { uint32_t v_ = 0x2CAA1ECu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAFD8u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5B7ECu; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3BBCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C5ADD0u));
    esp -= 4; M32(esp) = 0x2C5B7FFu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5B805:
    (void)sub8(TL8((uint32_t)(0x2CCAFE4u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5B837;
    goto L_2C5B80D;
L_2C5B80D:
    { uint32_t v_ = 0x2CAA1ECu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAFE4u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5B81Eu; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3BBCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C5ADD0u));
    esp -= 4; M32(esp) = 0x2C5B831u; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C5B837:
    (void)sub8(TL8((uint32_t)(0x2CCAFE5u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5B869;
    goto L_2C5B83F;
L_2C5B83F:
    { uint32_t v_ = 0x2CAA1ECu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCAFE5u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5B850u; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3BBCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C5ADD0u));
    esp -= 4; M32(esp) = 0x2C5B863u; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5B869:
    esp -= 4; M32(esp) = 0x2C5B86Eu; SPILL(); f_2C5B710(c); RELOAD();
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x208u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C5B87Du; SPILL(); f_2C47EC0(c); RELOAD();
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B884u; SPILL(); f_2C10E00(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C5B8B9;
    goto L_2C5B88D;
L_2C5B88D:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5B894u; SPILL(); f_2C7A090(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2CAA1FCu));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ebx));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C5B8B7u; SPILL(); f_2C79CC0(c); RELOAD();
    goto L_2C5B8BB;
L_2C5B8B9:
    edi = (uint32_t)(logic32(0, &f));
L_2C5B8BB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x200u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x204u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C5B8D6u; SPILL(); f_2C491F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x200u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5B8E6u; SPILL(); f_2C49160(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5B8EFu; SPILL(); f_2C4A2D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C5B900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B900:
    { uint32_t v_ = 0x210u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B90Au; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5B922;
    goto L_2C5B911;
L_2C5B911:
    { uint32_t v_ = 0x2CAA1ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5B921u; SPILL(); f_2C5B7B0(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C5B922:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C5B930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x2CC5A94u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5B942u; SPILL(); f_2C10DD0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2C5B955;
    goto L_2C5B947;
L_2C5B947:
    { uint32_t v_ = 0x2CAA7D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C9814Cu)); esp -= 4; M32(esp) = 0x2C5B952u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5B955:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CCAFF8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B968u; SPILL(); f_2C7C1A0(c); RELOAD();
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCB0F7u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2C5B97Bu; SPILL(); f_2C8040D(c); RELOAD();
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B987u; SPILL(); f_2C8040D(c); RELOAD();
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B993u; SPILL(); f_2C8040D(c); RELOAD();
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5B99Fu; SPILL(); f_2C8040D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    (void)sub32(TL32((uint32_t)(0x2CC7AD8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5B9DC;
    goto L_2C5B9AB;
L_2C5B9AB:
    (void)sub32(TL32((uint32_t)(0x2CC7ACCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5B9DC;
    goto L_2C5B9B4;
L_2C5B9B4:
    (void)sub32(TL32((uint32_t)(0x2CC7AD4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5B9DC;
    goto L_2C5B9BD;
L_2C5B9BD:
    (void)sub32(TL32((uint32_t)(0x2CC7AD0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5B9DC;
    goto L_2C5B9C6;
L_2C5B9C6:
    (void)sub32(TL32((uint32_t)(0x2CC7AE0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5B9DC;
    goto L_2C5B9CF;
L_2C5B9CF:
    (void)sub32(TL32((uint32_t)(0x2CC7AE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5B9DC;
    goto L_2C5B9D8;
L_2C5B9D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C5B9DC:
    { uint32_t v_ = 0x2CAA7A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98160u)); esp -= 4; M32(esp) = 0x2C5B9E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5B9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5B9F0:
    eax = (uint32_t)((uint32_t)0x2CCAFF8u);
    esp += 4; SPILL(); return;
}

void f_2C5BA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BA00:
    eax = (uint32_t)((uint32_t)0x2CAA808u);
    esp += 4; SPILL(); return;
}

void f_2C5BA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BA10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAA81Cu));
    esp -= 4; M32(esp) = 0x2C5BA25u; SPILL(); f_2C10E20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BA31u; SPILL(); f_2C10E20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BA3Du; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C330F0(c); return; }
}

void f_2C5BA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BA50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_2C24FC0(c); return; }
}

void f_2C5BA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BA60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx + 0x150u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5BA73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5BA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BA80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C5BAA6;
    goto L_2C5BA8E;
L_2C5BA8E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5BAA6;
    goto L_2C5BA98;
L_2C5BA98:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BA9Fu; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5BAE4;
    goto L_2C5BAA6;
L_2C5BAA6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BAADu; SPILL(); f_2C14510(c); RELOAD();
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BABCu; SPILL(); f_2C10E20(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BAC2u; SPILL(); f_2C10E00(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x154u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C5BAD0u; SPILL(); f_2C14A60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5BAE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C5BAE4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5BAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BAF0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x150u)));
    esp += 4; SPILL(); return;
}

void f_2C5BB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BB00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x16Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5BB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x16Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5BB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x16Bu)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2C5BB7E;
    goto L_2C5BB42;
L_2C5BB42:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5BB51u; SPILL(); f_2C24BE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x168u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BB65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5BB7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5BB7E:
    (void)sub32(TL32((uint32_t)(esi + 0x150u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5BD72;
    goto L_2C5BB8B;
L_2C5BB8B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x358u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BBA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BBB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BBC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5BBD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x174u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5BBF4;
    goto L_2C5BBE0;
L_2C5BBE0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BBF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5BBF4:
    (void)sub8(TL8((uint32_t)(esi + 0x160u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5BC95;
    goto L_2C5BC01;
L_2C5BC01:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5BC16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x164u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x2C9AAC8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2C5BC4A;
    goto L_2C5BC27;
L_2C5BC27:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    goto L_2C5BC60;
L_2C5BC4A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5BC59u; SPILL(); f_2C24BE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_2C5BC60:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BC6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BC7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5BC8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C5BC95:
    (void)sub8(TL8((uint32_t)(esi + 0x161u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5BCE8;
    goto L_2C5BC9E;
L_2C5BC9E:
    (void)sub8(TL8((uint32_t)(esi + 0x162u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5BCE8;
    goto L_2C5BCA7;
L_2C5BCA7:
    (void)sub8(TL8((uint32_t)(esi + 0x163u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5BCE8;
    goto L_2C5BCB0;
L_2C5BCB0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x358u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BCC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BCD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BCE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C5BCE8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5BCF8u; SPILL(); f_2C24BE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BD0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5BD5D;
    goto L_2C5BD14;
L_2C5BD14:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5BD4C;
    goto L_2C5BD1B;
L_2C5BD1B:
    goto L_2C5BD20;
L_2C5BD20:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BD2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BD3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    (void)sub8(TL8((uint32_t)(esi + 0x162u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5BD4C;
    goto L_2C5BD47;
L_2C5BD47:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_2C5BD20;
    goto L_2C5BD4C;
L_2C5BD4C:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    (void)sub8(TL8((uint32_t)(esi + 0x163u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5BD5D;
    goto L_2C5BD58;
L_2C5BD58:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if ((f.sf != f.of)) goto L_2C5BD14;
    goto L_2C5BD5D;
L_2C5BD5D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BD70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C5BD72:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5BD80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BD80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5BD90u; SPILL(); f_2C2C380(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5BDA7;
    goto L_2C5BD9A;
L_2C5BD9A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA0508u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5BDA7u; SPILL(); f_2C16480(c); RELOAD();
L_2C5BDA7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5BDBE;
    goto L_2C5BDB1;
L_2C5BDB1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAABD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5BDBEu; SPILL(); f_2C16480(c); RELOAD();
L_2C5BDBE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5BDD5;
    goto L_2C5BDC8;
L_2C5BDC8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAABC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5BDD5u; SPILL(); f_2C16480(c); RELOAD();
L_2C5BDD5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x114u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BDE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5BE07;
    goto L_2C5BDE5;
L_2C5BDE5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x114u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BDF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5BDFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA1BB0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5BE07u; SPILL(); f_2C16480(c); RELOAD();
L_2C5BE07:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x160u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAABB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5BE1Fu; SPILL(); f_2C16580(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(esi + 0x164u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x2CAABACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5BE35u; SPILL(); f_2C165F0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x161u)), ((uint8_t)edx), &f);
    ecx = (uint32_t)(edi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAABA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BE4Du; SPILL(); f_2C16580(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x162u)), ((uint8_t)eax), &f);
    ecx = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAB8Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BE65u; SPILL(); f_2C16580(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x163u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAB7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5BE7Du; SPILL(); f_2C16580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5BE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5BE9Fu; SPILL(); f_2C31C70(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C5BEE1;
    goto L_2C5BEA9;
L_2C5BEA9:
    eax = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
L_2C5BEB0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C5BEB0;
    goto L_2C5BEB7;
L_2C5BEB7:
    eax = (uint32_t)(sub32(eax, edi, &f));
    if (f.zf) goto L_2C5BEE0;
    goto L_2C5BEBB;
L_2C5BEBB:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL8((uint32_t)(esi + 0x160u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5BED4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x350u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5BEDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C5BEE0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C5BEE1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5BEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BEF0:
    esp -= 4; M32(esp) = 0x2C5BEF5u; SPILL(); f_2C266C0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAABE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CCB138u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BF0Au; SPILL(); f_2C7C2C4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)0x2CCB138u);
    esp += 4; SPILL(); return;
}

void f_2C5BF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BF20:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCB540u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5BF46;
    goto L_2C5BF2D;
L_2C5BF2D:
    TS32((uint32_t)(0x2CCB540u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCB540u)) | eax), &f)));
    { uint32_t v_ = 0x2CAA808u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BF3Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCB53Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5BF46:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCB53Cu)));
    esp += 4; SPILL(); return;
}

void f_2C5BF50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BF50:
    { uint32_t v_ = 0x2CAA808u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BF5Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C5BF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BF60:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCB54Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5BF86;
    goto L_2C5BF6D;
L_2C5BF6D:
    TS32((uint32_t)(0x2CCB54Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCB54Cu)) | eax), &f)));
    { uint32_t v_ = 0x2CAA808u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BF7Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCB548u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5BF86:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCB548u)));
    esp += 4; SPILL(); return;
}

void f_2C5BF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAA81Cu));
    esp -= 4; M32(esp) = 0x2C5BFA8u; SPILL(); f_2C10E20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BFB4u; SPILL(); f_2C10E20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BFC0u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5BFCAu; SPILL(); f_2C330F0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5BFD9;
    goto L_2C5BFD0;
L_2C5BFD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BFD6u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5BFD9:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5BFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5BFE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5BFF7u; SPILL(); f_2C10E20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C003u; SPILL(); f_2C10E20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C00Fu; SPILL(); f_2C10E20(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAABB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C5C036u; SPILL(); f_2C16140(c); RELOAD();
    fpush(c, 0.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = 0x2CAABACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(esi + 0x160u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x2C5C053u; SPILL(); f_2C162A0(c); RELOAD();
    MF32((uint32_t)(esi + 0x164u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAABA0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5C066u; SPILL(); f_2C16140(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x161u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAB8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5C085u; SPILL(); f_2C16140(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x161u)), ((uint8_t)ebx), &f);
    TS8((uint32_t)(esi + 0x162u), (uint8_t)(((uint8_t)edx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAB7Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5C0A8u; SPILL(); f_2C16140(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = 0x2CA0508u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(esi + 0x163u), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x2C5C0C4u; SPILL(); f_2C16FB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C5C0D5;
    goto L_2C5C0C8;
L_2C5C0C8:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C0D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5C0D5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAC30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5C0E2u; SPILL(); f_2C15F70(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5C106;
    goto L_2C5C0E6;
L_2C5C0E6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x178u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAC30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5C0F9u; SPILL(); f_2C16140(c); RELOAD();
    TS32((uint32_t)(esi + 0x178u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x174u), (uint8_t)((uint8_t)0x1u));
L_2C5C106:
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAABD0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5C117u; SPILL(); f_2C16FB0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C5C1D8;
    goto L_2C5C121;
L_2C5C121:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xFFu);
    esp -= 4; M32(esp) = 0x2C5C137u; SPILL(); f_2C14510(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5C141u; SPILL(); f_2C10E00(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C5C152u; SPILL(); f_2C14A60(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAC24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C16Du; SPILL(); f_2C7E23C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2C5C19A;
    goto L_2C5C175;
L_2C5C175:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x168u), (uint32_t)(edx));
    goto L_2C5C1D8;
L_2C5C19A:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C1B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C1BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C1D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x168u), (uint32_t)(eax));
L_2C5C1D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAABC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C1EAu; SPILL(); f_2C16FB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C5C2A5;
    goto L_2C5C1F5;
L_2C5C1F5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xFFu);
    esp -= 4; M32(esp) = 0x2C5C20Bu; SPILL(); f_2C14510(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C214u; SPILL(); f_2C10E00(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C5C225u; SPILL(); f_2C14A60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAC24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C240u; SPILL(); f_2C7E23C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x2Cu, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2C5C267;
    goto L_2C5C248;
L_2C5C248:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_2C5C29F;
L_2C5C267:
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C27Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C286u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C29Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_2C5C29F:
    TS32((uint32_t)(esi + 0x16Cu), (uint32_t)(eax));
L_2C5C2A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA1BB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C2B7u; SPILL(); f_2C16FB0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C5C2F3;
    goto L_2C5C2BD;
L_2C5C2BD:
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C2D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C2DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C2E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x110u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C2F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5C2F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5C2FEu; SPILL(); f_2C33850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5C310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5C327u; SPILL(); f_2C35D30(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAA81Cu));
    (void)sub8(TL8((uint32_t)(0x2CCB538u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5C361;
    goto L_2C5C337;
L_2C5C337:
    { uint32_t v_ = 0x2CAA808u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCB538u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5C348u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C5BA00u));
    esp -= 4; M32(esp) = 0x2C5C35Bu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5C361:
    (void)sub8(TL8((uint32_t)(0x2CCB544u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5C393;
    goto L_2C5C369;
L_2C5C369:
    { uint32_t v_ = 0x2CAA808u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCB544u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5C37Au; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C5BA00u));
    esp -= 4; M32(esp) = 0x2C5C38Du; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C5C393:
    (void)sub8(TL8((uint32_t)(0x2CCB545u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5C3C5;
    goto L_2C5C39B;
L_2C5C39B:
    { uint32_t v_ = 0x2CAA808u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCB545u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5C3ACu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C5BA00u));
    esp -= 4; M32(esp) = 0x2C5C3BFu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5C3C5:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x150u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x160u), (uint32_t)(ebx));
    M32((uint32_t)(esi + 0x164u)) = c->xmm[0].u[0];
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x168u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x16Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x174u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x178u), (uint32_t)(ebx));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C424u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x78u));
    esp -= 4; M32(esp) = 0x2C5C433u; SPILL(); f_2C2EC50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(edx + eax*8), (uint32_t)((uint32_t)0x2CAAC4Cu));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x168u));
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    TS8((uint32_t)(ecx + eax*8 + 0xEu), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x78u));
    esp -= 4; M32(esp) = 0x2C5C462u; SPILL(); f_2C2EC50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(ecx + eax*8), (uint32_t)((uint32_t)0x2CAAC38u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x16Cu));
    TS32((uint32_t)(edx + eax*8 + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    TS8((uint32_t)(ecx + eax*8 + 0xEu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5C490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C490:
    { uint32_t v_ = 0x17Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C49Au; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5C4AD;
    goto L_2C5C4A1;
L_2C5C4A1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5C4ACu; SPILL(); f_2C5C310(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C5C4AD:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C5C4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C4B0:
    eax = (uint32_t)((uint32_t)0x2CAAC60u);
    esp += 4; SPILL(); return;
}

void f_2C5C4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C4C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5C4C8u; SPILL(); f_2C26150(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C5C4C0u: goto L_2C5C4C0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5C4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C4E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5C4F0u; SPILL(); f_2C2C380(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C5C507;
    goto L_2C5C4FA;
L_2C5C4FA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA0508u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5C507u; SPILL(); f_2C16480(c); RELOAD();
L_2C5C507:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5C510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5C521u; SPILL(); f_2C33850(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA0508u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C5C52Fu; SPILL(); f_2C16FB0(c); RELOAD();
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C5C5A3;
    goto L_2C5C538;
L_2C5C538:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAABB8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C5C546u; SPILL(); f_2C16140(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x176u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x2C5C55Eu; SPILL(); f_2C10E20(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C564u; SPILL(); f_2C14510(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C56Du; SPILL(); f_2C10E00(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C5C57Eu; SPILL(); f_2C14A60(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAC84u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C5C591u; SPILL(); f_2C16140(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x350u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C5A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5C5A3:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAC74u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C5C5B1u; SPILL(); f_2C16140(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5C5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C5C0:
    esp -= 4; M32(esp) = 0x2C5C5C5u; SPILL(); f_2C266C0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAAC8Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CCB580u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C5DAu; SPILL(); f_2C14B40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)0x2CCB580u);
    esp += 4; SPILL(); return;
}

void f_2C5C5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C5F0:
    TS8((uint32_t)(ecx + 0x174u), (uint8_t)((uint8_t)0x1u));
    esp += 4; SPILL(); return;
}

void f_2C5C600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C600:
    TS8((uint32_t)(ecx + 0x174u), (uint8_t)((uint8_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_2C5C610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C610:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x174u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5C674;
    goto L_2C5C61C;
L_2C5C61C:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C629u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, TL32((uint32_t)(esi + 0x154u)), &f);
    if ((f.sf != f.of)) goto L_2C5C674;
    goto L_2C5C631;
L_2C5C631:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C63Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x158u)), &f));
    TS32((uint32_t)(esi + 0x150u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x150u)), &f)));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    if (f.sf) goto L_2C5C660;
    goto L_2C5C658;
L_2C5C658:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x168u)), &f);
    if ((f.sf != f.of)) goto L_2C5C66A;
    goto L_2C5C660;
L_2C5C660:
    TS32((uint32_t)(esi + 0x150u), (uint32_t)((uint32_t)0x0u));
L_2C5C66A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_2C5C674:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C5C610u: goto L_2C5C610; case 0x2C5C61Cu: goto L_2C5C61C; case 0x2C5C631u: goto L_2C5C631; case 0x2C5C658u: goto L_2C5C658; case 0x2C5C660u: goto L_2C5C660; case 0x2C5C66Au: goto L_2C5C66A; case 0x2C5C674u: goto L_2C5C674; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5C680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5C6A3;
    goto L_2C5C68A;
L_2C5C68A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x168u)), &f);
    if ((f.sf == f.of)) goto L_2C5C6A3;
    goto L_2C5C692;
L_2C5C692:
    TS32((uint32_t)(ecx + 0x150u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C69Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5C6A3:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(ecx + 0x150u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C6B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5C6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C6C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x150u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5C793;
    goto L_2C5C6D7;
L_2C5C6D7:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x168u)), &f);
    if ((f.sf == f.of)) goto L_2C5C793;
    goto L_2C5C6E3;
L_2C5C6E3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x15Cu)));
    (void)sub32(TL32((uint32_t)(ecx + eax*4)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    if (f.zf) goto L_2C5C793;
    goto L_2C5C6F6;
L_2C5C6F6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    ebx = (uint32_t)((uint32_t)0xFFu);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C710u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C71Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(edi + 0x176u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    if (f.zf) goto L_2C5C78B;
    goto L_2C5C728;
L_2C5C728:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C737u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5C746u; SPILL(); f_2C24BE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C757u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C76Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C773u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C784u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C5C78B:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C791u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C5C793:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5C7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C7A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x208u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x168u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2C5C826;
    goto L_2C5C7D4;
L_2C5C7D4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2C5C7D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9F658u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C7F3u; SPILL(); f_2C14B40(c); RELOAD();
    edx = (uint32_t)(TL8((uint32_t)(edi + 0x175u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5C814u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x34Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C81Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5C7D5;
    goto L_2C5C825;
L_2C5C825:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C5C826:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C5C832u; SPILL(); f_2C7C370(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5C840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5C857u; SPILL(); f_2C35D30(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAACA4u));
    (void)sub8(TL8((uint32_t)(0x2CCB980u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5C891;
    goto L_2C5C867;
L_2C5C867:
    { uint32_t v_ = 0x2CAAC60u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCB980u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5C878u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C5C4B0u));
    esp -= 4; M32(esp) = 0x2C5C88Bu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5C891:
    (void)sub8(TL8((uint32_t)(0x2CCB981u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5C8C3;
    goto L_2C5C899;
L_2C5C899:
    { uint32_t v_ = 0x2CAAC60u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCB981u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5C8AAu; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C5C4B0u));
    esp -= 4; M32(esp) = 0x2C5C8BDu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C5C8C3:
    (void)sub8(TL8((uint32_t)(0x2CCB982u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5C8F5;
    goto L_2C5C8CB;
L_2C5C8CB:
    { uint32_t v_ = 0x2CAAC60u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCB982u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5C8DCu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C5C4B0u));
    esp -= 4; M32(esp) = 0x2C5C8EFu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5C8F5:
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x160u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x164u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x168u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x16Cu), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    TS32((uint32_t)(esi + 0x150u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)((uint32_t)0x64u));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(ebx));
    TS16((uint32_t)(esi + 0x175u), (uint16_t)(((uint16_t)ebx)));
    TS8((uint32_t)(esi + 0x174u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5C94Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5C960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C960:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCB988u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5C986;
    goto L_2C5C96D;
L_2C5C96D:
    TS32((uint32_t)(0x2CCB988u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCB988u)) | eax), &f)));
    { uint32_t v_ = 0x2CAAC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C97Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCB984u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5C986:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCB984u)));
    esp += 4; SPILL(); return;
}

void f_2C5C990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C990:
    { uint32_t v_ = 0x2CAAC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C99Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C5C9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C9A0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCB990u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5C9C6;
    goto L_2C5C9AD;
L_2C5C9AD:
    TS32((uint32_t)(0x2CCB990u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCB990u)) | eax), &f)));
    { uint32_t v_ = 0x2CAAC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C9BDu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCB98Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5C9C6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCB98Cu)));
    esp += 4; SPILL(); return;
}

void f_2C5C9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C9D0:
    { uint32_t v_ = 0x178u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5C9DAu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5C9ED;
    goto L_2C5C9E1;
L_2C5C9E1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5C9ECu; SPILL(); f_2C5C840(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C5C9ED:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C5C9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5C9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x15Cu));
    esp -= 4; M32(esp) = 0x2C5CA01u; SPILL(); f_2C36DF0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5CA08u; SPILL(); f_2C330F0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5CA17;
    goto L_2C5CA0E;
L_2C5CA0E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5CA14u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5CA17:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5CA20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5CA20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x160u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x168u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5CA4D;
    goto L_2C5CA3C;
L_2C5CA3C:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x15Cu));
    esp -= 4; M32(esp) = 0x2C5CA4Du; SPILL(); f_2C36D50(c); RELOAD();
L_2C5CA4D:
    TS32((uint32_t)(ebx + 0x168u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x168u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x168u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x16Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5CA81;
    goto L_2C5CA6C;
L_2C5CA6C:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5CA7Eu; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C5CA81:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5CA93;
    goto L_2C5CA91;
L_2C5CA91:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2C5CA93:
    (void)sub8(TL8((uint32_t)(ebx + 0x176u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5CABE;
    goto L_2C5CA9C;
L_2C5CA9C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C5CABE;
    goto L_2C5CAA0;
L_2C5CAA0:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5CAAFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C5CABEu; SPILL(); f_2C24BB0(c); RELOAD();
L_2C5CABE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5CAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5CAD0:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2C5CAD5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C5CAD5;
    goto L_2C5CADC;
L_2C5CADC:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5CAE6u; SPILL(); f_2C10E00(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
L_2C5CAF0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2C5CAF0;
    goto L_2C5CAFA;
L_2C5CAFA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5CB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5CB00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x154u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C5CB3D;
    goto L_2C5CB12;
L_2C5CB12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2C5CB3D:
    (void)sub8(TL8((uint32_t)(edi + 0x150u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5CB6E;
    goto L_2C5CB46;
L_2C5CB46:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x2C5CB67u; SPILL(); f_2C24BE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2C5CB6E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5CB7Cu; SPILL(); f_2C24BE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5CB91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5CCF7;
    goto L_2C5CB9F;
L_2C5CB9F:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5CCF7;
    goto L_2C5CBA7;
L_2C5CBA7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5CCF7;
    goto L_2C5CBB2;
L_2C5CBB2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5CCF7;
    goto L_2C5CBBD;
L_2C5CBBD:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)esi;
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[3].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[3].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2C5CBE9;
    goto L_2C5CBE6;
L_2C5CBE6:
    c->xmm[0] = c->xmm[1];
L_2C5CBE9:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    esi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS32((uint32_t)(edx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    ebx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[3].f[0])));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x14Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edi, (uint32_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2C5CCDD;
    goto L_2C5CC14;
L_2C5CC14:
    { jt_ = TL32((uint32_t)(edi*4 + 0x2C5CD1Cu)); goto L_dispatch; }
L_2C5CC1B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2C5CC35:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2C5CC52:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2C5CC6A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2C5CC89:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    goto L_2C5CCAC;
L_2C5CC92:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2C5CCAA:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
L_2C5CCAC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2C5CCC7:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2C5CCDD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_2C5CCF7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C5CB00u: goto L_2C5CB00; case 0x2C5CB12u: goto L_2C5CB12; case 0x2C5CB3Du: goto L_2C5CB3D; case 0x2C5CB46u: goto L_2C5CB46; case 0x2C5CB6Eu: goto L_2C5CB6E; case 0x2C5CB9Fu: goto L_2C5CB9F; case 0x2C5CBA7u: goto L_2C5CBA7; case 0x2C5CBB2u: goto L_2C5CBB2; case 0x2C5CBBDu: goto L_2C5CBBD; case 0x2C5CBE6u: goto L_2C5CBE6; case 0x2C5CBE9u: goto L_2C5CBE9; case 0x2C5CC14u: goto L_2C5CC14; case 0x2C5CC1Bu: goto L_2C5CC1B; case 0x2C5CC35u: goto L_2C5CC35; case 0x2C5CC52u: goto L_2C5CC52; case 0x2C5CC6Au: goto L_2C5CC6A; case 0x2C5CC89u: goto L_2C5CC89; case 0x2C5CC92u: goto L_2C5CC92; case 0x2C5CCAAu: goto L_2C5CCAA; case 0x2C5CCACu: goto L_2C5CCAC; case 0x2C5CCC7u: goto L_2C5CCC7; case 0x2C5CCDDu: goto L_2C5CCDD; case 0x2C5CCF7u: goto L_2C5CCF7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5CD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5CD40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x354u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5CD65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x114u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5CD71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5CD9A;
    goto L_2C5CD75;
L_2C5CD75:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(add32(edi, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5CD99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C5CD9A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5CDA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5CDA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x154u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5CE2C;
    goto L_2C5CDB2;
L_2C5CDB2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x354u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5CDCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5CDE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5CDF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5CE0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5CE20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5CE2Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5CE2C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5CE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5CE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x151u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5CE6D;
    goto L_2C5CE5A;
L_2C5CE5A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5CE60u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)((uint32_t)0x0u));
L_2C5CE6D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C5CEA6;
    goto L_2C5CE74;
L_2C5CE74:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5CEA6;
    goto L_2C5CE79;
L_2C5CE79:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x151u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5CE8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C5CE9Au; SPILL(); f_2C5CAD0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C5CEA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x154u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5CEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5CEC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ecx + 0x14Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5CED3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5CEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5CEE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5CEF0u; SPILL(); f_2C2C380(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5CF07;
    goto L_2C5CEFA;
L_2C5CEFA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA0508u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5CF07u; SPILL(); f_2C16480(c); RELOAD();
L_2C5CF07:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5CF1E;
    goto L_2C5CF11;
L_2C5CF11:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB394u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5CF1Eu; SPILL(); f_2C16480(c); RELOAD();
L_2C5CF1E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14Cu)));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2C5CF61;
    goto L_2C5CF29;
L_2C5CF29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x2C5CFA4u)); goto L_dispatch; }
L_2C5CF30:
    eax = (uint32_t)((uint32_t)0x2CA4C7Cu);
    goto L_2C5CF66;
L_2C5CF37:
    eax = (uint32_t)((uint32_t)0x2CA2D40u);
    goto L_2C5CF66;
L_2C5CF3E:
    eax = (uint32_t)((uint32_t)0x2CA4C70u);
    goto L_2C5CF66;
L_2C5CF45:
    eax = (uint32_t)((uint32_t)0x2CA2D1Cu);
    goto L_2C5CF66;
L_2C5CF4C:
    eax = (uint32_t)((uint32_t)0x2CA4C64u);
    goto L_2C5CF66;
L_2C5CF53:
    eax = (uint32_t)((uint32_t)0x2CA2D08u);
    goto L_2C5CF66;
L_2C5CF5A:
    eax = (uint32_t)((uint32_t)0x2CA4C58u);
    goto L_2C5CF66;
L_2C5CF61:
    eax = (uint32_t)((uint32_t)0x2CA2D24u);
L_2C5CF66:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB384u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5CF73u; SPILL(); f_2C16480(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x150u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB370u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5CF87u; SPILL(); f_2C16580(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x151u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB364u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5CF9Bu; SPILL(); f_2C16580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C5CEE0u: goto L_2C5CEE0; case 0x2C5CEFAu: goto L_2C5CEFA; case 0x2C5CF07u: goto L_2C5CF07; case 0x2C5CF11u: goto L_2C5CF11; case 0x2C5CF1Eu: goto L_2C5CF1E; case 0x2C5CF29u: goto L_2C5CF29; case 0x2C5CF30u: goto L_2C5CF30; case 0x2C5CF37u: goto L_2C5CF37; case 0x2C5CF3Eu: goto L_2C5CF3E; case 0x2C5CF45u: goto L_2C5CF45; case 0x2C5CF4Cu: goto L_2C5CF4C; case 0x2C5CF53u: goto L_2C5CF53; case 0x2C5CF5Au: goto L_2C5CF5A; case 0x2C5CF61u: goto L_2C5CF61; case 0x2C5CF66u: goto L_2C5CF66; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5CFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5CFD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C5CFF2;
    goto L_2C5CFE3;
L_2C5CFE3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5CFE9u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x15Cu), (uint32_t)(esi));
L_2C5CFF2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x160u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C5D00B;
    goto L_2C5CFFC;
L_2C5CFFC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D002u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x160u), (uint32_t)(esi));
L_2C5D00B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA0508u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D01Fu; SPILL(); f_2C16FB0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5D033;
    goto L_2C5D024;
L_2C5D024:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5D033u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5D033:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB394u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D045u; SPILL(); f_2C16FB0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5D093;
    goto L_2C5D04C;
L_2C5D04C:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_2C5D050:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_2C5D050;
    goto L_2C5D057;
L_2C5D057:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D060u; SPILL(); f_2C10E00(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_2C5D070:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2C5D070;
    goto L_2C5D07A;
L_2C5D07A:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0x160u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5D090u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C5D093:
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB384u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D0A4u; SPILL(); f_2C16FB0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C5D1A7;
    goto L_2C5D0AF;
L_2C5D0AF:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5D1A7;
    goto L_2C5D0B8;
L_2C5D0B8:
    { uint32_t v_ = 0x2CA4C7Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D0C3u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5D19A;
    goto L_2C5D0CE;
L_2C5D0CE:
    { uint32_t v_ = 0x2CA2D40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D0D9u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5D0EA;
    goto L_2C5D0E0;
L_2C5D0E0:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_2C5D19A;
L_2C5D0EA:
    { uint32_t v_ = 0x2CA4C70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D0F5u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5D106;
    goto L_2C5D0FC;
L_2C5D0FC:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_2C5D19A;
L_2C5D106:
    { uint32_t v_ = 0x2CA2D2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D111u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5D11F;
    goto L_2C5D118;
L_2C5D118:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_2C5D19A;
L_2C5D11F:
    { uint32_t v_ = 0x2CA2D24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D12Au; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5D138;
    goto L_2C5D131;
L_2C5D131:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_2C5D19A;
L_2C5D138:
    { uint32_t v_ = 0x2CA2D1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D143u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5D151;
    goto L_2C5D14A;
L_2C5D14A:
    eax = (uint32_t)((uint32_t)0x5u);
    goto L_2C5D19A;
L_2C5D151:
    { uint32_t v_ = 0x2CA4C64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D15Cu; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5D16A;
    goto L_2C5D163;
L_2C5D163:
    eax = (uint32_t)((uint32_t)0x6u);
    goto L_2C5D19A;
L_2C5D16A:
    { uint32_t v_ = 0x2CA2D08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D175u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5D183;
    goto L_2C5D17C;
L_2C5D17C:
    eax = (uint32_t)((uint32_t)0x7u);
    goto L_2C5D19A;
L_2C5D183:
    { uint32_t v_ = 0x2CA4C58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D18Eu; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5D1A7;
    goto L_2C5D195;
L_2C5D195:
    eax = (uint32_t)((uint32_t)0x8u);
L_2C5D19A:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5D1A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5D1A7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB370u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D1BBu; SPILL(); f_2C16FB0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5D1D8;
    goto L_2C5D1BF;
L_2C5D1BF:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5D1D8;
    goto L_2C5D1C4;
L_2C5D1C4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D1CAu; SPILL(); f_2C7C3C1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(ebx + 0x150u), (uint8_t)(((uint8_t)ecx)));
L_2C5D1D8:
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB364u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D1E9u; SPILL(); f_2C16FB0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5D206;
    goto L_2C5D1ED;
L_2C5D1ED:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5D206;
    goto L_2C5D1F2;
L_2C5D1F2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D1F8u; SPILL(); f_2C7C3C1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(ebx + 0x151u), (uint8_t)(((uint8_t)edx)));
L_2C5D206:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C5D20Eu; SPILL(); f_2C33850(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5D220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5D230u; SPILL(); f_2C31C70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5D257;
    goto L_2C5D23A;
L_2C5D23A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5D24Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(eax));
L_2C5D257:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5D260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D260:
    esp -= 4; M32(esp) = 0x2C5D265u; SPILL(); f_2C266C0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB3A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CCB9C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D27Au; SPILL(); f_2C7C2C4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)0x2CCB9C8u);
    esp += 4; SPILL(); return;
}

void f_2C5D290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D2A7u; SPILL(); f_2C35D30(c); RELOAD();
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAB00Cu));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C5D2C8u; SPILL(); f_2C24C10(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x160u), (uint32_t)(ebx));
    TS16((uint32_t)(esi + 0x150u), (uint16_t)(((uint16_t)ebx)));
    TS32((uint32_t)(esi + 0x14Cu), (uint32_t)((uint32_t)0x4u));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C5D310;
    goto L_2C5D2EC;
L_2C5D2EC:
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C5D310;
    goto L_2C5D2F0;
L_2C5D2F0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5D2FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C5D30Au; SPILL(); f_2C5CAD0(c); RELOAD();
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(eax));
L_2C5D310:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C5D330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAB00Cu));
    esp -= 4; M32(esp) = 0x2C5D348u; SPILL(); f_2C10E20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D354u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D35Eu; SPILL(); f_2C330F0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5D36D;
    goto L_2C5D364;
L_2C5D364:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D36Au; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5D36D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5D380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D380:
    { uint32_t v_ = 0x164u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D38Au; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5D3A2;
    goto L_2C5D391;
L_2C5D391:
    { uint32_t v_ = 0x2CAB408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5D3A1u; SPILL(); f_2C5D290(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C5D3A2:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C5D3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D3B0:
    eax = (uint32_t)((uint32_t)0x2CAB430u);
    esp += 4; SPILL(); return;
}

void f_2C5D3C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D3C0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x484u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C5D3C0u: goto L_2C5D3C0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5D3D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D3D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x488u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C5D3D0u: goto L_2C5D3D0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5D3E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D3E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCBDFBu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C5D462;
    goto L_2C5D404;
L_2C5D404:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CAB430u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBDFBu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C5D3C0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5D41Fu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CA3704u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5D462u; SPILL(); f_2C04240(c); RELOAD();
L_2C5D462:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5D470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D470:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCBDFCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C5D4F2;
    goto L_2C5D494;
L_2C5D494:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CAB430u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBDFCu), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C5D3D0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5D4AFu; SPILL(); f_2C34BE0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CA4108u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5D4F2u; SPILL(); f_2C04240(c); RELOAD();
L_2C5D4F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5D500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D51Bu; SPILL(); f_2C40500(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAB44Cu));
    (void)sub8(TL8((uint32_t)(0x2CCBDF8u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)0x2C5D3B0u);
    if (!f.zf) goto L_2C5D555;
    goto L_2C5D52F;
L_2C5D52F:
    { uint32_t v_ = 0x2CAB430u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBDF8u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5D540u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3BB0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C5D54Fu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5D555:
    (void)sub8(TL8((uint32_t)(0x2CCBDF9u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5D584;
    goto L_2C5D55E;
L_2C5D55E:
    { uint32_t v_ = 0x2CAB430u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBDF9u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5D56Fu; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3BB0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C5D57Eu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C5D584:
    (void)sub8(TL8((uint32_t)(0x2CCBDFAu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5D5B3;
    goto L_2C5D58D;
L_2C5D58D:
    { uint32_t v_ = 0x2CAB430u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBDFAu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5D59Eu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3BB0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C5D5ADu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5D5B3:
    esp -= 4; M32(esp) = 0x2C5D5B8u; SPILL(); f_2C5D3E0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C5D5BDu; SPILL(); f_2C5D470(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5D5CB;
    goto L_2C5D5C7;
L_2C5D5C7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_2C5D5D2;
L_2C5D5CB:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)0x2C985CDu);
L_2C5D5D2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x220u));
    esp -= 4; M32(esp) = 0x2C5D5DFu; SPILL(); f_2C1A5C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x220u));
    TS8((uint32_t)(esi + 0x229u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x2C5D5F0u; SPILL(); f_2C1A230(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5D623;
    goto L_2C5D5F4;
L_2C5D5F4:
    ecx = (uint32_t)((uint32_t)(esi + 0x220u));
    esp -= 4; M32(esp) = 0x2C5D5FFu; SPILL(); f_2C1A230(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5D623;
    goto L_2C5D603;
L_2C5D603:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x224u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x228u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5D623u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5D623:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D62Bu; SPILL(); f_2C333E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_2C5D640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C5D640;
L_2C3FFA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x200u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C3FFF0;
    goto L_2C3FFAF;
L_2C3FFAF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C3FFB7u; SPILL(); f_2C156C0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C3FFD8;
    goto L_2C3FFC1;
L_2C3FFC1:
    ecx = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98CB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA4108u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C3FFD6u; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C3FFDA;
L_2C3FFD8:
    eax = (uint32_t)(logic32(0, &f));
L_2C3FFDA:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C3FFE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C3FFEFu; SPILL(); f_2C4AC80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C3FFF0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5D640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_2C3FFA0;
}

void f_2C5D650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAB44Cu));
    esp -= 4; M32(esp) = 0x2C5D661u; SPILL(); f_2C3FF50(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5D670;
    goto L_2C5D667;
L_2C5D667:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D66Du; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5D670:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5D680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D680:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCBE04u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5D6A6;
    goto L_2C5D68D;
L_2C5D68D:
    TS32((uint32_t)(0x2CCBE04u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCBE04u)) | eax), &f)));
    { uint32_t v_ = 0x2CAB430u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D69Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCBE00u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5D6A6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBE00u)));
    esp += 4; SPILL(); return;
}

void f_2C5D6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D6B0:
    { uint32_t v_ = 0x2CAB430u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D6BAu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C5D6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D6C0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCBE0Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5D6E6;
    goto L_2C5D6CD;
L_2C5D6CD:
    TS32((uint32_t)(0x2CCBE0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCBE0Cu)) | eax), &f)));
    { uint32_t v_ = 0x2CAB430u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D6DDu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCBE08u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5D6E6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBE08u)));
    esp += 4; SPILL(); return;
}

void f_2C5D6F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D6F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x220u));
    esp -= 4; M32(esp) = 0x2C5D702u; SPILL(); f_2C1A230(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5D712;
    goto L_2C5D706;
L_2C5D706:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D70Du; SPILL(); f_2C4AF10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C5D712:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x224u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi + 0x228u)), &f);
    if (f.zf) goto L_2C5D741;
    goto L_2C5D72B;
L_2C5D72B:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5D73Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x228u), (uint8_t)(((uint8_t)ebx)));
L_2C5D741:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D748u; SPILL(); f_2C4AF10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5D750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5D761u; SPILL(); f_2C4A7D0(c); RELOAD();
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB8E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5D772u; SPILL(); f_2C16FB0(c); RELOAD();
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB8D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5D785u; SPILL(); f_2C16FB0(c); RELOAD();
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5D792u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5D7F2;
    goto L_2C5D799;
L_2C5D799:
    { uint32_t v_ = 0x2C98D70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D7A4u; SPILL(); f_2C145E0(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x229u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x220u));
    TS8((uint32_t)(esi + 0x228u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x2C5D7C6u; SPILL(); f_2C1A540(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x220u));
    esp -= 4; M32(esp) = 0x2C5D7D1u; SPILL(); f_2C1A230(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5D7F2;
    goto L_2C5D7D5;
L_2C5D7D5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x224u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3FCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5D7F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5D7F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5D800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D800:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x220u));
    esp -= 4; M32(esp) = 0x2C5D80Fu; SPILL(); f_2C1A230(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5D83C;
    goto L_2C5D813;
L_2C5D813:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x400u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5D820u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(esi + 0x228u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x220u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5D83Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C5D83C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5D840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D840:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x400u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5D84Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x228u)), &f);
    if (f.zf) goto L_2C5D891;
    goto L_2C5D855;
L_2C5D855:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D85Cu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5D882;
    goto L_2C5D863;
L_2C5D863:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAB8F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5D873u; SPILL(); f_2C156E0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5D880u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C5D882:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5D891u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5D891:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5D8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D8A0:
    { uint32_t v_ = 0x22Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D8AAu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5D8C6;
    goto L_2C5D8B1;
L_2C5D8B1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5D8C5u; SPILL(); f_2C5D500(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C5D8C6:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C5D8D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D8D0:
    eax = (uint32_t)((uint32_t)0x2CAB900u);
    esp += 4; SPILL(); return;
}

void f_2C5D8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D8E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x2CA0378u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5D8FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x110u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5D906u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5D90Eu; SPILL(); f_2C31C70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5D920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D920:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCBE48u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5D946;
    goto L_2C5D92D;
L_2C5D92D:
    TS32((uint32_t)(0x2CCBE48u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCBE48u)) | eax), &f)));
    { uint32_t v_ = 0x2CAB900u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D93Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCBE44u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5D946:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBE44u)));
    esp += 4; SPILL(); return;
}

void f_2C5D950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D950:
    { uint32_t v_ = 0x2CAB900u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D95Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C5D960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D960:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCBE54u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5D986;
    goto L_2C5D96D;
L_2C5D96D:
    TS32((uint32_t)(0x2CCBE54u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCBE54u)) | eax), &f)));
    { uint32_t v_ = 0x2CAB900u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5D97Du; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCBE50u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5D986:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBE50u)));
    esp += 4; SPILL(); return;
}

void f_2C5D990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5D990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5D9A6u; SPILL(); f_2C35D30(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2CAB90Cu));
    (void)sub8(TL8((uint32_t)(0x2CCBE40u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5D9DF;
    goto L_2C5D9B5;
L_2C5D9B5:
    { uint32_t v_ = 0x2CAB900u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBE40u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5D9C6u; SPILL(); f_2C34BE0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x2C5D8D0u));
    esp -= 4; M32(esp) = 0x2C5D9D9u; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_2C5D9DF:
    (void)sub8(TL8((uint32_t)(0x2CCBE4Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5DA12;
    goto L_2C5D9E8;
L_2C5D9E8:
    { uint32_t v_ = 0x2CAB900u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBE4Cu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5D9F9u; SPILL(); f_2C3D7D0(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x2C5D8D0u));
    esp -= 4; M32(esp) = 0x2C5DA0Cu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
L_2C5DA12:
    (void)sub8(TL8((uint32_t)(0x2CCBE4Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5DA45;
    goto L_2C5DA1B;
L_2C5DA1B:
    { uint32_t v_ = 0x2CAB900u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBE4Du), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5DA2Cu; SPILL(); f_2C34C00(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x2C5D8D0u));
    esp -= 4; M32(esp) = 0x2C5DA3Fu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_2C5DA45:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C5DA53u; SPILL(); f_2C24BB0(c); RELOAD();
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5DA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DA60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAB90Cu));
    esp -= 4; M32(esp) = 0x2C5DA71u; SPILL(); f_2C330F0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5DA80;
    goto L_2C5DA77;
L_2C5DA77:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5DA7Du; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5DA80:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5DA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DA90:
    { uint32_t v_ = 0x150u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5DA9Au; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5DAAD;
    goto L_2C5DAA1;
L_2C5DAA1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5DAACu; SPILL(); f_2C5D990(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C5DAAD:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C5DAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DAB0:
    eax = (uint32_t)((uint32_t)0x2CABC58u);
    esp += 4; SPILL(); return;
}

void f_2C5DAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5DAD1u; SPILL(); f_2C49FE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAC0E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DAE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x208u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5DAFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA2798u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DB0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x204u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x11Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DB1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5DB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DB30:
    eax = (uint32_t)(logic32(0, &f));
    esp += 20; SPILL(); return;
}

void f_2C5DB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DB40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x200u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5DB9E;
    goto L_2C5DB4F;
L_2C5DB4F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x400u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DB5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(((uint8_t)ebx), ((uint8_t)eax), &f);
    if (f.zf) goto L_2C5DB9D;
    goto L_2C5DB61;
L_2C5DB61:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5DB68u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5DB86;
    goto L_2C5DB6F;
L_2C5DB6F:
    ecx = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98CB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAC0FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5DB84u; SPILL(); f_2C16CE0(c); RELOAD();
    goto L_2C5DB88;
L_2C5DB86:
    eax = (uint32_t)(logic32(0, &f));
L_2C5DB88:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5DB95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5DB9Du; SPILL(); f_2C4AC80(c); RELOAD();
L_2C5DB9D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C5DB9E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5DBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DBB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x204u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5DBCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x400u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5DBDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)edx));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0x34u));
    edi = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    esp -= 4; M32(esp) = 0x2C5DC01u; SPILL(); f_2C24BE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x204u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DC24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x208u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5DC38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DC5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DC6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5DC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DC80:
    esp += 8; SPILL(); return;
}

void f_2C5DC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DC90:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x478u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C5DC90u: goto L_2C5DC90; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5DCA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DCA0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCBE90u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5DCC6;
    goto L_2C5DCAD;
L_2C5DCAD:
    TS32((uint32_t)(0x2CCBE90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCBE90u)) | eax), &f)));
    { uint32_t v_ = 0x2CABC58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5DCBDu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCBE8Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5DCC6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBE8Cu)));
    esp += 4; SPILL(); return;
}

void f_2C5DCD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DCD0:
    { uint32_t v_ = 0x2CABC58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5DCDAu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C5DCE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DCE0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCBE9Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5DD06;
    goto L_2C5DCED;
L_2C5DCED:
    TS32((uint32_t)(0x2CCBE9Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCBE9Cu)) | eax), &f)));
    { uint32_t v_ = 0x2CABC58u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5DCFDu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCBE98u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5DD06:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBE98u)));
    esp += 4; SPILL(); return;
}

void f_2C5DD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CABC6Cu));
    esp -= 4; M32(esp) = 0x2C5DD21u; SPILL(); f_2C4A2B0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5DD30;
    goto L_2C5DD27;
L_2C5DD27:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5DD2Du; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5DD30:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5DD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DD40:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    (void)sub8(TL8((uint32_t)(0x2CCBEA0u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C5DDCC;
    goto L_2C5DD64;
L_2C5DD64:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CABC58u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBEA0u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C5DC90u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C5DD7Fu; SPILL(); f_2C34BE0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CAC0FCu));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2C98C9Cu));
    esp -= 4; M32(esp) = 0x2C5DDCCu; SPILL(); f_2C04240(c); RELOAD();
L_2C5DDCC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5DDE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DDE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5DDFCu; SPILL(); f_2C4A040(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CABC6Cu));
    (void)sub8(TL8((uint32_t)(0x2CCBE88u)), (uint8_t)0x0u, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_2C5DE36;
    goto L_2C5DE0D;
L_2C5DE0D:
    { uint32_t v_ = 0x2CABC58u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBE88u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x2C5DE1Du; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3BBCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C5DAB0u));
    esp -= 4; M32(esp) = 0x2C5DE30u; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5DE36:
    (void)sub8(TL8((uint32_t)(0x2CCBE94u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5DE68;
    goto L_2C5DE3F;
L_2C5DE3F:
    { uint32_t v_ = 0x2CABC58u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBE94u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x2C5DE4Fu; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3BBCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C5DAB0u));
    esp -= 4; M32(esp) = 0x2C5DE62u; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C5DE68:
    (void)sub8(TL8((uint32_t)(0x2CCBE95u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5DE9A;
    goto L_2C5DE71;
L_2C5DE71:
    { uint32_t v_ = 0x2CABC58u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBE95u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x2C5DE81u; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA3BBCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C5DAB0u));
    esp -= 4; M32(esp) = 0x2C5DE94u; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5DE9A:
    esp -= 4; M32(esp) = 0x2C5DE9Fu; SPILL(); f_2C5DD40(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x208u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x204u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x200u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5DEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DEC0:
    { uint32_t v_ = 0x20Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5DECAu; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5DEDD;
    goto L_2C5DED1;
L_2C5DED1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5DEDCu; SPILL(); f_2C5DDE0(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C5DEDD:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C5DEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DEE0:
    eax = (uint32_t)((uint32_t)0x2CAC108u);
    esp += 4; SPILL(); return;
}

void f_2C5DEF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DEF0:
    { SPILL(); f_2C26150(c); return; }
}

void f_2C5DF00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DF00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5DF11u; SPILL(); f_2C31C70(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAC128u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DF27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DF34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAC114u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DF4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DF57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x2CA0378u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5DF67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x110u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5DF72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5DF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DF80:
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C5DFD6;
    goto L_2C5DF86;
L_2C5DF86:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C5DFB6;
    goto L_2C5DF8E;
L_2C5DF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2C5DF90:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C5DFA9;
    goto L_2C5DFA4;
L_2C5DFA4:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    goto L_2C5DFAB;
L_2C5DFA9:
    edx = (uint32_t)(eax);
L_2C5DFAB:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C5DF90;
    goto L_2C5DFB5;
L_2C5DFB5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C5DFB6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C5DFC1;
    goto L_2C5DFBE;
L_2C5DFBE:
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
L_2C5DFC1:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
L_2C5DFD6:
    esp += 4; SPILL(); return;
}

void f_2C5DFE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5DFE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x168u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5E26F;
    goto L_2C5DFF6;
L_2C5DFF6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    esp -= 4; M32(esp) = 0x2C5E003u; SPILL(); f_2C25FB0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(esi + 0x1ACu)), &f));
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(esi + 0x1A8u)), &f));
    esp -= 4; M32(esp) = 0x2C5E018u; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x1A8u)), &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x178u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[1].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx*8)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x2C5E062u; SPILL(); f_2C8059A(c); RELOAD();
    ST(0) = (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)) - ST(0);
    ecx = (uint32_t)(esi);
    MF32((uint32_t)(ebp + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2C5E06Fu; SPILL(); f_2C25FE0(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x18Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(esi + 0x188u));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xF4u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E0AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E0BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*8 + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3] = c->xmm[0];
    c->xmm[1] = c->xmm[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5E21E;
    goto L_2C5E0E8;
L_2C5E0E8:
    goto L_2C5E0F5;
L_2C5E0F0:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_2C5E0F5:
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2C5E21E;
    goto L_2C5E102;
L_2C5E102:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x154u)), &f);
    if ((f.sf == f.of)) goto L_2C5E21E;
    goto L_2C5E10E;
L_2C5E10E:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x170u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5E21E;
    goto L_2C5E11A;
L_2C5E11A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x8u)), edi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2C5E21E;
    goto L_2C5E133;
L_2C5E133:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x1A8u)), &f));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
L_2C5E156:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2C5E1BC;
    goto L_2C5E15A;
L_2C5E15A:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x154u)), &f);
    if ((f.sf == f.of)) goto L_2C5E1BC;
    goto L_2C5E162;
L_2C5E162:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x170u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5E1BC;
    goto L_2C5E16A;
L_2C5E16A:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(ebx + eax*8 + 0x8u)), ecx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C5E1BC;
    goto L_2C5E179;
L_2C5E179:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(ebx + edx*8 + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    edx = (uint32_t)((uint32_t)(ebx + edx*8 + 0x4u));
    if ((f.cf || f.zf)) goto L_2C5E18C;
    goto L_2C5E188;
L_2C5E188:
    c->xmm[3].u[0] = M32((uint32_t)(edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_2C5E18C:
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2C5E198;
    goto L_2C5E195;
L_2C5E195:
    c->xmm[1] = c->xmm[0];
L_2C5E198:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2C5E1A0;
    goto L_2C5E19D;
L_2C5E19D:
    c->xmm[2] = c->xmm[0];
L_2C5E1A0:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + eax*8)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2C5E1B2;
    goto L_2C5E1AA;
L_2C5E1AA:
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x8u)));
    goto L_2C5E156;
L_2C5E1B2:
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
L_2C5E1BC:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5E1DFu; SPILL(); f_2C25FE0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E1F1u; SPILL(); f_2C25FE0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E211u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5E0F0;
    goto L_2C5E21E;
L_2C5E21E:
    (void)sub8(TL8((uint32_t)(esi + 0x190u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_2C5E26F;
    goto L_2C5E229;
L_2C5E229:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1A0u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5E25C;
    goto L_2C5E233;
L_2C5E233:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    ecx = (uint32_t)(edx);
    goto L_2C5E240;
L_2C5E240:
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_2C5E257;
    goto L_2C5E249;
L_2C5E249:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1A0u)), &f);
    if ((f.sf != f.of)) goto L_2C5E240;
    goto L_2C5E255;
L_2C5E255:
    goto L_2C5E25C;
L_2C5E257:
    c->xmm[1].u[0] = M32((uint32_t)(edx + eax*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_2C5E25C:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esi + 0x188u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x18Cu)) = c->xmm[1].u[0];
L_2C5E26F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5E280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E280:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_2C5E2B3;
    goto L_2C5E290;
L_2C5E290:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5E2AC;
    goto L_2C5E296;
L_2C5E296:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E2A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C5E2AC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C5E2B3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_2C5E2DF;
    goto L_2C5E2BE;
L_2C5E2BE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5E2D8;
    goto L_2C5E2C2;
L_2C5E2C2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E2D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_2C5E2D8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_2C5E2DF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5E2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5E307u; SPILL(); f_2C35D30(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAC144u));
    (void)sub8(TL8((uint32_t)(0x2CCBED4u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5E341;
    goto L_2C5E317;
L_2C5E317:
    { uint32_t v_ = 0x2CAC108u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBED4u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5E328u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C5DEE0u));
    esp -= 4; M32(esp) = 0x2C5E33Bu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5E341:
    (void)sub8(TL8((uint32_t)(0x2CCBED5u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5E373;
    goto L_2C5E349;
L_2C5E349:
    { uint32_t v_ = 0x2CAC108u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBED5u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5E35Au; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C5DEE0u));
    esp -= 4; M32(esp) = 0x2C5E36Du; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C5E373:
    (void)sub8(TL8((uint32_t)(0x2CCBED6u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5E3A5;
    goto L_2C5E37B;
L_2C5E37B:
    { uint32_t v_ = 0x2CAC108u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBED6u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5E38Cu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C5DEE0u));
    esp -= 4; M32(esp) = 0x2C5E39Fu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5E3A5:
    c->xmm[0].u[0] = M32((uint32_t)(0x2CAC13Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x2C9CEC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(esi + 0x150u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x160u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x164u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x168u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x16Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x174u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x194u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x198u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x19Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1A0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(ebx));
    eax = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(esi + 0x178u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x184u), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(esi + 0x188u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x18Cu)) = c->xmm[1].u[0];
    TS8((uint32_t)(esi + 0x190u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(esi + 0x180u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x17Cu)) = c->xmm[0].u[0];
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5E470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E470:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCBEDCu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5E496;
    goto L_2C5E47D;
L_2C5E47D:
    TS32((uint32_t)(0x2CCBEDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCBEDCu)) | eax), &f)));
    { uint32_t v_ = 0x2CAC108u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E48Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCBED8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5E496:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBED8u)));
    esp += 4; SPILL(); return;
}

void f_2C5E4A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E4A0:
    { uint32_t v_ = 0x2CAC108u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E4AAu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C5E4B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E4B0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCBEE4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5E4D6;
    goto L_2C5E4BD;
L_2C5E4BD:
    TS32((uint32_t)(0x2CCBEE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCBEE4u)) | eax), &f)));
    { uint32_t v_ = 0x2CAC108u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E4CDu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCBEE0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5E4D6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBEE0u)));
    esp += 4; SPILL(); return;
}

void f_2C5E4E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E4E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x194u));
    esp -= 4; M32(esp) = 0x2C5E4EFu; SPILL(); f_2C5E280(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x150u));
    esp -= 4; M32(esp) = 0x2C5E4FAu; SPILL(); f_2C5DF80(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x158u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2C5E531;
    goto L_2C5E503;
L_2C5E503:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x150u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5E527;
    goto L_2C5E50D;
L_2C5E50D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E51Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x150u), (uint32_t)((uint32_t)0x0u));
L_2C5E527:
    TS32((uint32_t)(edi + 0x154u), (uint32_t)((uint32_t)0x0u));
L_2C5E531:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C330F0(c); return; }
}

void f_2C5E540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E540:
    { uint32_t v_ = 0x1B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E54Au; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5E55D;
    goto L_2C5E551;
L_2C5E551:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5E55Cu; SPILL(); f_2C5E2F0(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C5E55D:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C5E560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5E56Bu; SPILL(); f_2C5E4E0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5E57A;
    goto L_2C5E571;
L_2C5E571:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E577u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5E57A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5E590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E590:
    eax = (uint32_t)((uint32_t)0x2CAC490u);
    esp += 4; SPILL(); return;
}

void f_2C5E5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E5A0:
    eax = (uint32_t)((uint32_t)0x2CAC4A0u);
    esp += 4; SPILL(); return;
}

void f_2C5E5B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E5B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x1C4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5E67A;
    goto L_2C5E5C6;
L_2C5E5C6:
    (void)sub8(TL8((uint32_t)(esi + 0x1C8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2C5E5E8;
    goto L_2C5E5D0;
L_2C5E5D0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA04F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E5E2u; SPILL(); f_2C16140(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C5E5FC;
    goto L_2C5E5E8;
L_2C5E5E8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA0508u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E5FAu; SPILL(); f_2C16140(c); RELOAD();
    edi = (uint32_t)(eax);
L_2C5E5FC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1C4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E60Eu; SPILL(); f_2C36D30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5E639;
    goto L_2C5E612;
L_2C5E612:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1C4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E629u; SPILL(); f_2C36DE0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x39Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E636u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_2C5E65D;
L_2C5E639:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1C4u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E650u; SPILL(); f_2C36DE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x39Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E65Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5E65D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E669u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E679u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C5E67A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5E680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C94u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E696u; SPILL(); f_2C16FB0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C94u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5E6AAu; SPILL(); f_2C16FB0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E6B1u; SPILL(); f_2C145E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5E6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E6C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5E6DA;
    goto L_2C5E6CA;
L_2C5E6CA:
    TS32((uint32_t)(ecx + 0x190u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x378u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E6DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5E6DA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5E6E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E6E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E6F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x390u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E700u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5E710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x350u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E726u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E73Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5E740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5E755u; SPILL(); f_2C24FC0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E765u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E76Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5E780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E780:
    { SPILL(); f_2C24EA0(c); return; }
}

void f_2C5E790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5E7A1u; SPILL(); f_2C31C70(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA0390u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E7B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E7C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x2CA0378u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E7D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x110u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E7DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA0364u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E7F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x19Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x158u)));
    { uint32_t v_ = 0x2CA032Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E814u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x1A0u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E827u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA02DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E837u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x198u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x380u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E84Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5E860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, (uint32_t)0x6Bu, &f);
    if (f.zf) goto L_2C5E874;
    goto L_2C5E86F;
L_2C5E86F:
    (void)sub32(edi, (uint32_t)0x6Cu, &f);
    if (!f.zf) goto L_2C5E8D1;
    goto L_2C5E874;
L_2C5E874:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E87Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E889u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, (uint32_t)0x6Cu, &f);
    if (!f.zf) goto L_2C5E8D1;
    goto L_2C5E88E;
L_2C5E88E:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5E895u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5E8C2;
    goto L_2C5E89C;
L_2C5E89C:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C4B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C9C4C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5E8AFu; SPILL(); f_2C16CE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E8BCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5E8C2:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E8D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5E8D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5E8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E8E0:
    esp += 8; SPILL(); return;
}

void f_2C5E8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E8F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5E901u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C5E8F0u: goto L_2C5E8F0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5E910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5E928u; SPILL(); f_2C24BE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5E938u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C5E94A;
    goto L_2C5E93C;
L_2C5E93C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    esp -= 4; M32(esp) = 0x2C5E947u; SPILL(); f_2C25FE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
L_2C5E94A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(esi + 0x194u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5E960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E960:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x398u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C5E960u: goto L_2C5E960; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C5E970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5E970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5E989u; SPILL(); f_2C49B20(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAC4B4u));
    (void)sub8(TL8((uint32_t)(0x2CCBF1Bu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5E9C1;
    goto L_2C5E997;
L_2C5E997:
    { uint32_t v_ = 0x2CAC4A0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBF1Bu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5E9A8u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA4B74u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C5E5A0u));
    esp -= 4; M32(esp) = 0x2C5E9BBu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5E9C1:
    (void)sub8(TL8((uint32_t)(0x2CCBF1Cu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5E9F3;
    goto L_2C5E9C9;
L_2C5E9C9:
    { uint32_t v_ = 0x2CAC4A0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBF1Cu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5E9DAu; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA4B74u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C5E5A0u));
    esp -= 4; M32(esp) = 0x2C5E9EDu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C5E9F3:
    (void)sub8(TL8((uint32_t)(0x2CCBF1Du)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C5EA25;
    goto L_2C5E9FB;
L_2C5E9FB:
    { uint32_t v_ = 0x2CAC4A0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCBF1Du), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C5EA0Cu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2CA4B74u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C5E5A0u));
    esp -= 4; M32(esp) = 0x2C5EA1Fu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C5EA25:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x1A7u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1ABu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1AFu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B3u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B7u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1BBu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1C4u), (uint32_t)(ecx));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x1C8u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x2C5EA67u; SPILL(); f_2C29620(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5EA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EA70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3B8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EA85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x1C8u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_2C5EAFB;
    goto L_2C5EA90;
L_2C5EA90:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EA9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x104u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EAAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5EAED;
    goto L_2C5EAB2;
L_2C5EAB2:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C5EAE0;
    goto L_2C5EAB6;
L_2C5EAB6:
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5EACDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5EADCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5EAED;
    goto L_2C5EAE0;
L_2C5EAE0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ABu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    goto L_2C5EB12;
L_2C5EAED:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B3u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_2C5EB13;
L_2C5EAFB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EB0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
L_2C5EB12:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2C5EB13:
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EB17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5EB1Eu; SPILL(); f_2C49510(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EB27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5EB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5EB4Au; SPILL(); f_2C24BE0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x1C8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5EBC6;
    goto L_2C5EB53;
L_2C5EB53:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5EB60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x104u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5EB6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5EBB0;
    goto L_2C5EB72;
L_2C5EB72:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C5EB9D;
    goto L_2C5EB76;
L_2C5EB76:
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5EB8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5EB99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5EBB0;
    goto L_2C5EB9D;
L_2C5EB9D:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1BBu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    goto L_2C5EBE5;
L_2C5EBB0:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1B7u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5EBC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C5EBE8;
L_2C5EBC6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xF0u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EBDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(edi);
L_2C5EBE5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EBE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5EBE8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5EC01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5EC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EC10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CAC4B4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C5EC35;
    goto L_2C5EC26;
L_2C5EC26:
    esp -= 4; M32(esp) = 0x2C5EC2Bu; SPILL(); f_2C168A0(c); RELOAD();
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)((uint32_t)0x0u));
L_2C5EC35:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5EC3Cu; SPILL(); f_2C49760(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C5EC4B;
    goto L_2C5EC42;
L_2C5EC42:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5EC48u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5EC4B:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5EC60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EC60:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCBF24u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5EC86;
    goto L_2C5EC6D;
L_2C5EC6D:
    TS32((uint32_t)(0x2CCBF24u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCBF24u)) | eax), &f)));
    { uint32_t v_ = 0x2CAC4A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5EC7Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCBF20u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5EC86:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBF20u)));
    esp += 4; SPILL(); return;
}

void f_2C5EC90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EC90:
    { uint32_t v_ = 0x2CAC4A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5EC9Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C5ECA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5ECA0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCBF2Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C5ECC6;
    goto L_2C5ECAD;
L_2C5ECAD:
    TS32((uint32_t)(0x2CCBF2Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCBF2Cu)) | eax), &f)));
    { uint32_t v_ = 0x2CAC4A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5ECBDu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCBF28u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C5ECC6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCBF28u)));
    esp += 4; SPILL(); return;
}

void f_2C5ECD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5ECD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x6Bu, &f);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1C4u)));
    if (!f.zf) goto L_2C5ECEB;
    goto L_2C5ECDF;
L_2C5ECDF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1E8u)));
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5ECEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5ECEB:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5ECF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5ECF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C5ED02u; SPILL(); f_2C492D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA032Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5ED18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1B3u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t v_ = 0x2CA0478u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5ED36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1B7u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t v_ = 0x2CA0364u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5ED54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1A7u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t v_ = 0x2CA032Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5ED72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x1ABu), (uint32_t)(eax));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xF0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5ED8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA0390u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EDA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1AFu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x158u)));
    { uint32_t v_ = 0x2CAC89Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EDC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x1AFu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x2CA0494u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x15Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EDDEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x1BBu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1AFu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EDF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1A7u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EE0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5EE13u; SPILL(); f_2C5E5B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5EE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EE20:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x16Cu)));
    esp += 4; SPILL(); return;
}

void f_2C5EE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EE30:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1B0u)));
    esp += 4; SPILL(); return;
}

void f_2C5EE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C5EECD;
    goto L_2C5EE4E;
L_2C5EE4E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C5EE66;
    goto L_2C5EE5A;
L_2C5EE5A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C5EE79;
L_2C5EE66:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5EE6F;
    goto L_2C5EE6A;
L_2C5EE6A:
    eax = (uint32_t)((uint32_t)0x3u);
L_2C5EE6F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C5EE9B;
    goto L_2C5EE73;
L_2C5EE73:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C5EE73;
    goto L_2C5EE79;
L_2C5EE79:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C5EE9B;
    goto L_2C5EE7D;
L_2C5EE7D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C5EE90;
    goto L_2C5EE81;
L_2C5EE81:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5EE90;
    goto L_2C5EE86;
L_2C5EE86:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C5EE9B;
L_2C5EE90:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C5EE90;
    goto L_2C5EE9B;
L_2C5EE9B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C5EEC4;
    goto L_2C5EEB4;
L_2C5EEB4:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EEBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5EEC4:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5EECBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C5EECD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5EEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EEE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5EF14;
    goto L_2C5EEEB;
L_2C5EEEB:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x158u)), &f);
    if ((f.sf == f.of)) goto L_2C5EF14;
    goto L_2C5EEF3;
L_2C5EEF3:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x174u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5EF14;
    goto L_2C5EEFB;
L_2C5EEFB:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x154u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub32(TL32((uint32_t)(esi + edx + 0x4u)), eax, &f);
    if (!f.zf) goto L_2C5EF1B;
    goto L_2C5EF0E;
L_2C5EF0E:
    (void)sub32(TL32((uint32_t)(esi + edx + 0x8u)), eax, &f);
    if (f.zf) goto L_2C5EF1B;
    goto L_2C5EF14;
L_2C5EF14:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5EF1B:
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1C0u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5EF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EF30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5EF4F;
    goto L_2C5EF3A;
L_2C5EF3A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x188u)), &f);
    if ((f.sf == f.of)) goto L_2C5EF4F;
    goto L_2C5EF42;
L_2C5EF42:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x17Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5EF4F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5EF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5EF60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2C5F01C;
    goto L_2C5EF6E;
L_2C5EF6E:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x158u)), &f);
    if ((f.sf == f.of)) goto L_2C5F01C;
    goto L_2C5EF7A;
L_2C5EF7A:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x174u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5F01C;
    goto L_2C5EF86;
L_2C5EF86:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x154u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + eax + 0x4u)), edx, &f);
    if (!f.zf) goto L_2C5EFA0;
    goto L_2C5EF9A;
L_2C5EF9A:
    (void)sub32(TL32((uint32_t)(esi + eax + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C5F01B;
    goto L_2C5EFA0;
L_2C5EFA0:
    esi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x2C985CDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C94u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5EFBBu; SPILL(); f_2C16FB0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x350u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EFC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3BCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EFD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3A0u)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EFE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3B8u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5EFF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5EFF7u; SPILL(); f_2C70820(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5EFFEu; SPILL(); f_2C5E5B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3C0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F00Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F01Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C5F01B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C5F01C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5F020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5F020:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp += 4; SPILL(); return;
}

void f_2C5F030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5F030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5F061;
    goto L_2C5F03A;
L_2C5F03A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x158u)), &f);
    if ((f.sf == f.of)) goto L_2C5F061;
    goto L_2C5F042;
L_2C5F042:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x174u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5F061;
    goto L_2C5F04A;
L_2C5F04A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x154u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub32(TL32((uint32_t)(ecx + edx*4 + 0x4u)), eax, &f);
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    if (!f.zf) goto L_2C5F067;
    goto L_2C5F05C;
L_2C5F05C:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    if (f.zf) goto L_2C5F067;
    goto L_2C5F061;
L_2C5F061:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5F067:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5F070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5F070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5F08F;
    goto L_2C5F07A;
L_2C5F07A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x1B0u)), &f);
    if ((f.sf == f.of)) goto L_2C5F08F;
    goto L_2C5F082;
L_2C5F082:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1A4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5F08F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5F0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5F0A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C5F186;
    goto L_2C5F0B3;
L_2C5F0B3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5F0CD;
    goto L_2C5F0BA;
L_2C5F0BA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C5F0CD;
    goto L_2C5F0C1;
L_2C5F0C1:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2C5F0C8;
    goto L_2C5F0C4;
L_2C5F0C4:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C5F0D8;
    goto L_2C5F0C8;
L_2C5F0C8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C5F0D8;
L_2C5F0CD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2C5F0D8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5F0E8;
    goto L_2C5F0E4;
L_2C5F0E4:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C5F152;
    goto L_2C5F0E8;
L_2C5F0E8:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5F0F1u; SPILL(); f_2C5EE40(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5F110;
    goto L_2C5F0FD;
L_2C5F0FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C5F110;
    goto L_2C5F104;
L_2C5F104:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2C5F10B;
    goto L_2C5F107;
L_2C5F107:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C5F11B;
    goto L_2C5F10B;
L_2C5F10B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C5F11B;
L_2C5F110:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2C5F11B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5F12B;
    goto L_2C5F127;
L_2C5F127:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C5F152;
    goto L_2C5F12B;
L_2C5F12B:
    (void)sub32(TL32((uint32_t)(0x2CCBF34u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2C5F148;
    goto L_2C5F134;
L_2C5F134:
    TS32((uint32_t)(0x2CCBF34u), (uint32_t)(inc32(TL32((uint32_t)(0x2CCBF34u)), &f)));
    { uint32_t v_ = 0x2CA0440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98160u)); esp -= 4; M32(esp) = 0x2C5F145u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C5F148:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5F152:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C5F17E;
    goto L_2C5F157;
L_2C5F157:
    (void)sub32(TL32((uint32_t)(0x2CCBF30u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2C5F148;
    goto L_2C5F160;
L_2C5F160:
    TS32((uint32_t)(0x2CCBF30u), (uint32_t)(inc32(TL32((uint32_t)(0x2CCBF30u)), &f)));
    { uint32_t v_ = 0x2CA040Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98160u)); esp -= 4; M32(esp) = 0x2C5F171u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5F17E:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1Cu)), &f)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    goto L_2C5F192;
L_2C5F186:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
L_2C5F192:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C5F1B2;
    goto L_2C5F1A1;
L_2C5F1A1:
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C5F1B2:
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + edx + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5F1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5F1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1C4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C5F204;
    goto L_2C5F1E1;
L_2C5F1E1:
    (void)sub8(TL8((uint32_t)(edi + 0x1C1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5F204;
    goto L_2C5F1EA;
L_2C5F1EA:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5F1F1u; SPILL(); f_2C36E60(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5F1F7u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x1C4u), (uint32_t)((uint32_t)0x0u));
L_2C5F204:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x160u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(edi + 0x1C1u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(edi + 0x1C4u), (uint32_t)(ecx));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C5F245;
    goto L_2C5F221;
L_2C5F221:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
L_2C5F227:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    esp -= 4; M32(esp) = 0x2C5F236u; SPILL(); f_2C5E5B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + esi + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C5F227;
    goto L_2C5F245;
L_2C5F245:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C5F250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5F250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C5F2EB;
    goto L_2C5F261;
L_2C5F261:
    TS32((uint32_t)(edi + 0x198u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F279u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x160u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(edi + 0x194u), (uint32_t)(eax));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C5F2EA;
    goto L_2C5F28B;
L_2C5F28B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
L_2C5F291:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x198u)));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x380u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F2AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3B8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F2C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C5F2C8u; SPILL(); f_2C70820(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x3C0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F2DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + esi + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C5F291;
    goto L_2C5F2EA;
L_2C5F2EA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C5F2EB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C5F2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5F2F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x1B0u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5F384;
    goto L_2C5F302;
L_2C5F302:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2C5F303:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1A4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C5F36D;
    goto L_2C5F310;
L_2C5F310:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x158u)), &f);
    if ((f.sf == f.of)) goto L_2C5F36D;
    goto L_2C5F318;
L_2C5F318:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x174u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5F36D;
    goto L_2C5F320;
L_2C5F320:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub32(TL32((uint32_t)(ecx + edx*4 + 0x4u)), eax, &f);
    edx = (uint32_t)((uint32_t)(ecx + edx*4));
    if (!f.zf) goto L_2C5F337;
    goto L_2C5F332;
L_2C5F332:
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), eax, &f);
    if (!f.zf) goto L_2C5F36D;
    goto L_2C5F337;
L_2C5F337:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub8(TL8((uint32_t)(esi + 0x1C8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5F36D;
    goto L_2C5F346;
L_2C5F346:
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x1C8u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2C5F354u; SPILL(); f_2C5E5B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F364u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F36Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5F36D:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x1B0u)), &f);
    if ((f.sf != f.of)) goto L_2C5F303;
    goto L_2C5F376;
L_2C5F376:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0x1B0u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C5F384:
    TS32((uint32_t)(edi + 0x1B0u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5F390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5F390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x160u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C5F3E6;
    goto L_2C5F3A8;
L_2C5F3A8:
    goto L_2C5F3B0;
L_2C5F3B0:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esi = (uint32_t)(add32(esi, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + edx)));
    esp -= 4; M32(esp) = 0x2C5F3CDu; SPILL(); f_2C24BE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5F3D7;
    goto L_2C5F3D4;
L_2C5F3D4:
    ebx = (uint32_t)((uint32_t)(eax + 0x19u));
L_2C5F3D7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + eax + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C5F3B0;
    goto L_2C5F3E6;
L_2C5F3E6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C5F3F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C5F3F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x1C0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C5F40C;
    goto L_2C5F402;
L_2C5F402:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x378u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F40Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5F40C:
    (void)sub32(TL32((uint32_t)(esi + 0x16Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C5F669;
    goto L_2C5F419;
L_2C5F419:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5F428u; SPILL(); f_2C24BE0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C5F42Fu; SPILL(); f_2C5F390(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x18u, &f);
    if ((f.sf == f.of)) goto L_2C5F443;
    goto L_2C5F439;
L_2C5F439:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x18u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_2C5F443:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F462u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x39Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F46Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_2C5F47A;
    goto L_2C5F475;
L_2C5F475:
    edi = (uint32_t)((uint32_t)0x1u);
L_2C5F47A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F48Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(eax + edi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5F595;
    goto L_2C5F4A2;
L_2C5F4A2:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F4AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x39Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F4BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5F4C7;
    goto L_2C5F4C2;
L_2C5F4C2:
    ebx = (uint32_t)((uint32_t)0x1u);
L_2C5F4C7:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F4D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(eax + edi + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F4EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x35Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x354u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F515u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x37Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F527u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    esp -= 4; M32(esp) = 0x2C5F532u; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5F548u; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    esp -= 4; M32(esp) = 0x2C5F553u; SPILL(); f_2C25FE0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFCu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C5F566u; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F57Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x350u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F58Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_2C5F5A1;
L_2C5F595:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F5A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5F5A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ebx + eax + 0xFFFFFFFFu));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(esi + 0x188u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C5F667;
    goto L_2C5F5C6;
L_2C5F5C6:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_2C5F639;
    goto L_2C5F5CB;
L_2C5F5CB:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C5F639;
    goto L_2C5F5D0;
L_2C5F5D0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x17Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ebx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C5F5F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x17Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    esp -= 4; M32(esp) = 0x2C5F613u; SPILL(); f_2C24B30(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C5F62E;
    goto L_2C5F61E;
L_2C5F61E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    goto L_2C5F65A;
L_2C5F62E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edx, &f));
    goto L_2C5F65A;
L_2C5F639:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x17Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C5F65Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C5F65A:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x188u)), &f);
    if ((f.sf != f.of)) goto L_2C5F5C6;
    goto L_2C5F667;
L_2C5F667:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C5F669:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


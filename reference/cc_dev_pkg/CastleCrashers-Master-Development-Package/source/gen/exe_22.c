#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_4916DA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4916DA:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4916E5u; SPILL(); f_426F40(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4916EEu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4916EEu);
    { SPILL(); rt_call(c, 0x4916EFu); return; }
}

void f_4916F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4916F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5967C3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(esi, TL32((uint32_t)(ebx)), &f);
    if (f.zf) goto L_49176B;
    goto L_49172E;
L_49172E:
L_491730:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_49175C;
    goto L_491752;
L_491752:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491759u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49175C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491762u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_491730;
    goto L_49176B;
L_49176B:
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

void f_491780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xF74E3u, &f);
    if ((!f.cf && !f.zf)) goto L_4917C4;
    goto L_491790;
L_491790:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1090u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.cf) goto L_4917B7;
    goto L_49179D;
L_49179D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f);
    if (!f.zf) goto L_4917C9;
    goto L_4917A2;
L_4917A2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_4917CE;
    goto L_4917A9;
L_4917A9:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4917D3;
    goto L_4917B0;
L_4917B0:
    (void)sub32(ecx, (uint32_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_4917D8;
    goto L_4917B5;
L_4917B5:
    ecx = (uint32_t)(eax);
L_4917B7:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4917BDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4917C4:
    esp -= 4; M32(esp) = 0x4917C9u; SPILL(); f_56B9CB(c); RELOAD();
L_4917C9:
    esp -= 4; M32(esp) = 0x4917CEu; SPILL(); f_56B9CB(c); RELOAD();
L_4917CE:
    esp -= 4; M32(esp) = 0x4917D3u; SPILL(); f_56B9CB(c); RELOAD();
L_4917D3:
    esp -= 4; M32(esp) = 0x4917D8u; SPILL(); f_56B9CB(c); RELOAD();
L_4917D8:
    esp -= 4; M32(esp) = 0x4917DDu; SPILL(); f_56B9CB(c); RELOAD();
    SPILL(); rt_int3(c, 0x4917DDu);
    { SPILL(); rt_call(c, 0x4917DEu); return; }
}

void f_4917E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4917E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4917F4;
    goto L_4917EF;
L_4917EF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_4917FF;
L_4917F4:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4917FD;
    goto L_4917F9;
L_4917F9:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_4917FF;
L_4917FD:
    eax = (uint32_t)(edi);
L_4917FF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_49182A;
    goto L_491806;
L_491806:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49181A;
    goto L_49180D;
L_49180D:
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_49181A;
    goto L_491812;
L_491812:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub16(TL16((uint32_t)(ebx + esi*2)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_491812;
    goto L_49181A;
L_49181A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491820u; SPILL(); f_43F140(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x491829u; SPILL(); f_492730(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_49182A:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_491840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491840:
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
    esp -= 4; M32(esp) = 0x49187Fu; SPILL(); f_42CBC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4918A7;
    goto L_491896;
L_491896:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f);
    if (f.zf) goto L_4918A7;
    goto L_49189A;
L_49189A:
L_4918A0:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4918A0;
    goto L_4918A7;
L_4918A7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4918B0u; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4918D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4918D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D805u; esp -= 4; M32(esp) = v_; }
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
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(esi)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_49191B;
    goto L_491915;
L_491915:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49191Bu; SPILL(); f_4924C0(c); RELOAD();
L_49191B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_491931;
    goto L_491929;
L_491929:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491931u; SPILL(); f_492FA0(c); RELOAD();
L_491931:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1090u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x1090u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFEF70u));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_49196A;
    goto L_491956;
L_491956:
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_49196A;
    goto L_49195A;
L_49195A:
    M8((uint32_t)(ebp + 0x10u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491967u; SPILL(); f_492C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_49196A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_491990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596828u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x4919D2u; SPILL(); f_42AF90(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4919ECu; SPILL(); f_4623E0(c); RELOAD();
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
    esp += 12; SPILL(); return;
}

void f_491A09(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491A09:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491A1Au; SPILL(); f_4269F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491A23u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x491A23u);
    { SPILL(); rt_call(c, 0x491A24u); return; }
}

void f_491A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491A30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_491A51;
    goto L_491A3A;
L_491A3A:
L_491A40:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x491A47u; SPILL(); f_4833E0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x1090u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_491A40;
    goto L_491A51;
L_491A51:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_491A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596850u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491A9Du; SPILL(); f_472490(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(TL32((uint32_t)(edi + ebx*8)), esi, &f);
    if (f.zf) goto L_491ABC;
    goto L_491AB3;
L_491AB3:
    esi = (uint32_t)(TL32((uint32_t)(edi + ebx*8 + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_491ABC:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_491AC0:
    (void)sub32(esi, TL32((uint32_t)(edi + ebx*8)), &f);
    if (f.zf) goto L_491B03;
    goto L_491AC5;
L_491AC5:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491AD7u; SPILL(); f_4722D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_491AC0;
    goto L_491ADB;
L_491ADB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x491AE6u; SPILL(); f_491FC0(c); RELOAD();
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
    esp += 16; SPILL(); return;
L_491B03:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_491B37;
    goto L_491B16;
L_491B16:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_491B37:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx*8)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    if (!f.zf) goto L_491B51;
    goto L_491B45;
L_491B45:
    TS32((uint32_t)(ecx + ebx*8), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    TS32((uint32_t)(eax + ebx*8 + 0x4u), (uint32_t)(edi));
    goto L_491B76;
L_491B51:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_491B5A;
    goto L_491B55;
L_491B55:
    TS32((uint32_t)(ecx + ebx*8), (uint32_t)(edi));
    goto L_491B76;
L_491B5A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx*8 + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + ebx*8 + 0x4u), (uint32_t)(eax));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_491B76;
    goto L_491B68;
L_491B68:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + ebx*8 + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + ebx*8 + 0x4u), (uint32_t)(eax));
L_491B76:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(edx)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_491BEB;
    goto L_491BBE;
L_491BBE:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.cf) goto L_491BCE;
    goto L_491BC9;
L_491BC9:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x3u, &f));
    goto L_491BD8;
L_491BCE:
    (void)sub32(ecx, (uint32_t)0x1FFFFFFFu, &f);
    if (!f.cf) goto L_491BDB;
    goto L_491BD6;
L_491BD6:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_491BD8:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
L_491BDB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x491BE3u; SPILL(); f_42EA30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x491BEBu; SPILL(); f_4914F0(c); RELOAD();
L_491BEB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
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

void f_491C0F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491C0F:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x491C1Eu; SPILL(); f_492040(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491C27u; SPILL(); f_5675A9(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x491C32u; SPILL(); f_491FC0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491C3Bu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x491C3Bu);
    { SPILL(); rt_call(c, 0x491C3Cu); return; }
}

void f_491C27(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491C27:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x491C32u; SPILL(); f_491FC0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491C3Bu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x491C3Bu);
    { SPILL(); rt_call(c, 0x491C3Cu); return; }
}

void f_491C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596870u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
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
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491C7Fu; SPILL(); f_472490(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x491C96u; SPILL(); f_4913F0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_491CA0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(eax + edi*8)), &f);
    if (f.zf) goto L_491CE5;
    goto L_491CA8;
L_491CA8:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491CBAu; SPILL(); f_4722D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_491CA0;
    goto L_491CBE;
L_491CBE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x491CC8u; SPILL(); f_492110(c); RELOAD();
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
    esp += 16; SPILL(); return;
L_491CE5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_491D19;
    goto L_491CF8;
L_491CF8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_491D19:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*8)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.zf) goto L_491D33;
    goto L_491D27;
L_491D27:
    TS32((uint32_t)(ecx + edx*8), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(edi));
    goto L_491D58;
L_491D33:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_491D3C;
    goto L_491D37;
L_491D37:
    TS32((uint32_t)(ecx + edx*8), (uint32_t)(edi));
    goto L_491D58;
L_491D3C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + edx*8 + 0x4u), (uint32_t)(eax));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_491D58;
    goto L_491D4A;
L_491D4A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + edx*8 + 0x4u), (uint32_t)(eax));
L_491D58:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(ebx)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_491DCC;
    goto L_491DA0;
L_491DA0:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.cf) goto L_491DB0;
    goto L_491DAB;
L_491DAB:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x3u, &f));
    goto L_491DBA;
L_491DB0:
    (void)sub32(ecx, (uint32_t)0x1FFFFFFFu, &f);
    if (!f.cf) goto L_491DBD;
    goto L_491DB8;
L_491DB8:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_491DBA:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_491DBD:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x491DC5u; SPILL(); f_42EA30(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x491DCCu; SPILL(); f_491530(c); RELOAD();
L_491DCC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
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

void f_491DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491DF0:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x491DFFu; SPILL(); f_491570(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491E08u; SPILL(); f_5675A9(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x491E13u; SPILL(); f_492110(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491E1Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x491E1Cu);
    { SPILL(); rt_call(c, 0x491E1Du); return; }
}

void f_491E08(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491E08:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x491E13u; SPILL(); f_492110(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491E1Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x491E1Cu);
    { SPILL(); rt_call(c, 0x491E1Du); return; }
}

void f_491E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491E20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5968FDu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    edi = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    TS8((uint32_t)(ecx + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x2u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x491E70u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x491EABu; SPILL(); f_42AF90(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)((uint32_t)(edi + 0x34u));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x30u)));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491EDEu; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)((uint32_t)(ebx + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x48u));
    esp -= 4; M32(esp) = 0x491EEEu; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)((uint32_t)(edi + 0x5Cu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)(ebx + 0x5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x491F29u; SPILL(); f_4306A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    TS32((uint32_t)(edi + 0xB0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB4u)));
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB8u)));
    TS32((uint32_t)(edi + 0xB8u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xBCu)));
    TS8((uint32_t)(edi + 0xBCu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)((uint32_t)(ebx + 0xD0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC0u)));
    ecx = (uint32_t)((uint32_t)0x19u);
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC8u)));
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCCu)));
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0xD0u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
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

void f_491FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_491FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59693Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x8u)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_492023;
    goto L_492019;
L_492019:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492020u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_492023:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492029u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_492040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59697Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492074u; SPILL(); f_472490(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + edx*8 + 0x4u)), edi, &f);
    ecx = (uint32_t)((uint32_t)(eax + edx*8));
    if (!f.zf) goto L_4920A2;
    goto L_492085;
L_492085:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (!f.zf) goto L_49209A;
    goto L_492089;
L_492089:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ecx + edx*8 + 0x4u), (uint32_t)(eax));
    goto L_4920AA;
L_49209A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_4920AA;
L_4920A2:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (!f.zf) goto L_4920AD;
    goto L_4920A6;
L_4920A6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4920AA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4920AD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x8u)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4920E9;
    goto L_4920DF;
L_4920DF:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4920E6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4920E9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4920EFu; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax), (uint32_t)(esi));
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

void f_492110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5969ABu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x8u)), &f)));
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x49215Eu; SPILL(); f_43D780(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492164u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_492180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4921DA;
    goto L_492198;
L_492198:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
L_4921A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(esi, TL32((uint32_t)(edx + 0x4u)), &f);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    if ((!f.cf && !f.zf)) goto L_4921B9;
    goto L_4921AE;
L_4921AE:
    if (f.cf) goto L_4921B4;
    goto L_4921B0;
L_4921B0:
    (void)sub32(edx, ebx, &f);
    if (!f.cf) goto L_4921B9;
    goto L_4921B4;
L_4921B4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_4921D3;
L_4921B9:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4921CF;
    goto L_4921BF;
L_4921BF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), esi, &f);
    if ((!f.cf && !f.zf)) goto L_4921CF;
    goto L_4921C7;
L_4921C7:
    if (f.cf) goto L_4921CD;
    goto L_4921C9;
L_4921C9:
    (void)sub32(ebx, edx, &f);
    if (!f.cf) goto L_4921CF;
    goto L_4921CD;
L_4921CD:
    ecx = (uint32_t)(eax);
L_4921CF:
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4921D3:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4921A0;
    goto L_4921D9;
L_4921D9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_4921DA:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(ecx);
    if (!f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu))); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_49220F;
    goto L_4921EC;
L_4921EC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
L_4921F4:
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_492206;
    goto L_4921F9;
L_4921F9:
    if (f.cf) goto L_492200;
    goto L_4921FB;
L_4921FB:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x10u)), &f);
    if (!f.cf) goto L_492206;
    goto L_492200;
L_492200:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_492209;
L_492206:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_492209:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4921F4;
    goto L_49220F;
L_49220F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_492220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5969D0u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)(((uint8_t)eax));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_492267:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4922A1;
    goto L_49226D;
L_49226D:
    ebx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_492284;
    goto L_492276;
L_492276:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49227Du; SPILL(); f_481350(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    goto L_49228B;
L_492284:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49228Bu; SPILL(); f_481350(c); RELOAD();
L_49228B:
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_492299;
    goto L_492292;
L_492292:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    goto L_492267;
L_492299:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    goto L_492267;
L_4922A1:
    esi = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4922ED;
    goto L_4922AA;
L_4922AA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(ebx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_4922E2;
    goto L_4922B3;
L_4922B3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_4922BA:
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4922C3u; SPILL(); f_492800(c); RELOAD();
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
L_4922E2:
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    esp -= 4; M32(esp) = 0x4922EAu; SPILL(); f_427410(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4922ED:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4922F7u; SPILL(); f_481350(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_492308;
    goto L_4922FB;
L_4922FB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFEBu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_4922BA;
L_492308:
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

void f_492325(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492325:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49232Eu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x49232Eu);
    { SPILL(); rt_call(c, 0x49232Fu); return; }
}

void f_492330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49234Bu; SPILL(); f_492EF0(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0xC7CE0Bu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_49238C;
    goto L_49235C;
L_49235C:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49237Du; SPILL(); f_491C40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_49238C:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492396u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x492396u);
    { SPILL(); rt_call(c, 0x492397u); return; }
}

void f_4923A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4923A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x4923B4u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_492411;
    goto L_4923BC;
L_4923BC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5BDCDBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4923D7u; SPILL(); f_493150(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x5555554u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_492422;
    goto L_4923E8;
L_4923E8:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492409u; SPILL(); f_492A70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_492411:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_492422:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49242Cu; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x49242Cu);
    { SPILL(); rt_call(c, 0x49242Du); return; }
}

void f_492430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x492444u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_49249D;
    goto L_49244C;
L_49244C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492463u; SPILL(); f_4931F0(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x2762761u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_4924AE;
    goto L_492474;
L_492474:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492495u; SPILL(); f_491A60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_49249D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4924AE:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4924B8u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x4924B8u);
    { SPILL(); rt_call(c, 0x4924B9u); return; }
}

void f_4924C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4924C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_49253A;
    goto L_4924E4;
L_4924E4:
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)((uint32_t)0xF74E3u);
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_49253F;
    goto L_492504;
L_492504:
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edx = (uint32_t)((uint32_t)0xF74E3u);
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
    esp -= 4; M32(esp) = 0x492539u; SPILL(); f_4912E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_49253A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_49253F:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492549u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x492549u);
    { SPILL(); rt_call(c, 0x49254Au); return; }
}

void f_492550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5969F0u; esp -= 4; M32(esp) = v_; }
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
    edx = (uint32_t)((uint32_t)0x30u);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFD1u));
    esp -= 4; M32(esp) = 0x492589u; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_49259C;
    goto L_492596;
L_492596:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    goto L_49259F;
L_49259C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_49259F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4925AC;
    goto L_4925AA;
L_4925AA:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_4925AC:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4925B5;
    goto L_4925B3;
L_4925B3:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_4925B5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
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

void f_4925D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4925D0:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4925D8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4925E4u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4925E4u);
    { SPILL(); rt_call(c, 0x4925E5u); return; }
}

void f_4925F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4925F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596A10u; esp -= 4; M32(esp) = v_; }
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
    edx = (uint32_t)((uint32_t)0x68u);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFF99u));
    esp -= 4; M32(esp) = 0x492629u; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_49263C;
    goto L_492636;
L_492636:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    goto L_49263F;
L_49263C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_49263F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49264C;
    goto L_49264A;
L_49264A:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_49264C:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_492655;
    goto L_492653;
L_492653:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_492655:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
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

void f_492670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492670:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492678u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492684u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x492684u);
    { SPILL(); rt_call(c, 0x492685u); return; }
}

void f_492690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596A30u; esp -= 4; M32(esp) = v_; }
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
    edx = (uint32_t)((uint32_t)0x148u);
    ecx = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x4926CBu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4926DE;
    goto L_4926D8;
L_4926D8:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    goto L_4926E1;
L_4926DE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4926E1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4926EE;
    goto L_4926EC;
L_4926EC:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_4926EE:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4926F7;
    goto L_4926F5;
L_4926F5:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_4926F7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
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

void f_492712(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492712:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49271Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492726u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x492726u);
    { SPILL(); rt_call(c, 0x492727u); return; }
}

void f_492730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_492747;
    goto L_492742;
L_492742:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    goto L_492752;
L_492747:
    (void)sub32(eax, TL32((uint32_t)(edx + 0xCu)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_492750;
    goto L_49274C;
L_49274C:
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    goto L_492752;
L_492750:
    edi = (uint32_t)(edx);
L_492752:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_492775;
    goto L_492756;
L_492756:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), edi, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_492761:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2u));
    TS16((uint32_t)(ecx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_492761;
    goto L_492771;
L_492771:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_492775:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + ebx*2), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_492790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492790:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_4927F2;
    goto L_4927A1;
L_4927A1:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
L_4927A3:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), edx, &f);
    if (f.zf) goto L_4927F2;
    goto L_4927A8;
L_4927A8:
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4927EE;
    goto L_4927AE;
L_4927AE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4927CD;
    goto L_4927B7;
L_4927B7:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4927EB;
    goto L_4927C1;
L_4927C1:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4927C1;
    goto L_4927CB;
L_4927CB:
    goto L_4927EB;
L_4927CD:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4927E9;
    goto L_4927D6;
L_4927D6:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4927E9;
    goto L_4927DB;
L_4927DB:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4927D6;
    goto L_4927E9;
L_4927E9:
    eax = (uint32_t)(ecx);
L_4927EB:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_4927EE:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_4927A3;
    goto L_4927F2;
L_4927F2:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_492800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0xAAAAAA9u, &f);
    if (!f.cf) goto L_4929F6;
    goto L_492814;
L_492814:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49281Cu; SPILL(); f_480FB0(c); RELOAD();
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_492838;
    goto L_49282D;
L_49282D:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_492854;
L_492838:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_49284A;
    goto L_49283E;
L_49283E:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_492857;
    goto L_492846;
L_492846:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    goto L_492857;
L_49284A:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_492857;
    goto L_492854;
L_492854:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
L_492857:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4929E2;
    goto L_492866;
L_492866:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_492867:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_492922;
    goto L_492877;
L_492877:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_492928;
    goto L_492884;
L_492884:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_4928C3;
    goto L_492889;
L_492889:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_49289E;
    goto L_49289B;
L_49289B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_49289E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4928B0;
    goto L_4928AB;
L_4928AB:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_4928BE;
L_4928B0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4928BB;
    goto L_4928B7;
L_4928B7:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_4928BE;
L_4928BB:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
L_4928BE:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4928C3:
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
    if (!f.zf) goto L_4928ED;
    goto L_4928EA;
L_4928EA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4928ED:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_492905;
    goto L_4928FA;
L_4928FA:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4929D1;
L_492905:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_492918;
    goto L_49290D;
L_49290D:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4929D1;
L_492918:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4929D1;
L_492922:
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_492945;
    goto L_492928;
L_492928:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4929D4;
L_492945:
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_492985;
    goto L_492949;
L_492949:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_49295E;
    goto L_49295B;
L_49295B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_49295E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_492970;
    goto L_49296B;
L_49296B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_49297F;
L_492970:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_49297D;
    goto L_492978;
L_492978:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    goto L_49297F;
L_49297D:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_49297F:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_492985:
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
    if (!f.zf) goto L_4929AF;
    goto L_4929AC;
L_4929AC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4929AF:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4929C1;
    goto L_4929BC;
L_4929BC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    goto L_4929CF;
L_4929C1:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4929CC;
    goto L_4929C8;
L_4929C8:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    goto L_4929CF;
L_4929CC:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
L_4929CF:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_4929D1:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
L_4929D4:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_492867;
    goto L_4929E1;
L_4929E1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_4929E2:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_4929F6:
    { uint32_t v_ = 0x5C5F34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492A00u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x492A00u);
    { SPILL(); rt_call(c, 0x492A01u); return; }
}

void f_492A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596A80u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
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
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492AAFu; SPILL(); f_472490(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x492AC6u; SPILL(); f_4913F0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_492AD0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(eax + edi*8)), &f);
    if (f.zf) goto L_492B15;
    goto L_492AD8;
L_492AD8:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492AEAu; SPILL(); f_4722D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_492AD0;
    goto L_492AEE;
L_492AEE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x492AF8u; SPILL(); f_492E70(c); RELOAD();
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
    esp += 16; SPILL(); return;
L_492B15:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_492B49;
    goto L_492B28;
L_492B28:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
L_492B49:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*8)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (!f.zf) goto L_492B63;
    goto L_492B57;
L_492B57:
    TS32((uint32_t)(ecx + edx*8), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(eax + edx*8 + 0x4u), (uint32_t)(edi));
    goto L_492B88;
L_492B63:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_492B6C;
    goto L_492B67;
L_492B67:
    TS32((uint32_t)(ecx + edx*8), (uint32_t)(edi));
    goto L_492B88;
L_492B6C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx + edx*8 + 0x4u), (uint32_t)(eax));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_492B88;
    goto L_492B7A;
L_492B7A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*8 + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + edx*8 + 0x4u), (uint32_t)(eax));
L_492B88:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(ebx)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_492C1C;
    goto L_492BD0;
L_492BD0:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.cf) goto L_492BE0;
    goto L_492BDB;
L_492BDB:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x3u, &f));
    goto L_492BEA;
L_492BE0:
    (void)sub32(ecx, (uint32_t)0x1FFFFFFFu, &f);
    if (!f.cf) goto L_492BED;
    goto L_492BE8;
L_492BE8:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_492BEA:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_492BED:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x492BF5u; SPILL(); f_42EA30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(TL32((uint32_t)(eax)), eax, &f);
    if (f.zf) goto L_492C1C;
    goto L_492BFC;
L_492BFC:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_492C02:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x492C17u; SPILL(); f_492A70(c); RELOAD();
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_492C02;
    goto L_492C1C;
L_492C1C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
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

void f_492C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492C40:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x492C4Fu; SPILL(); f_491420(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492C58u; SPILL(); f_5675A9(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x492C63u; SPILL(); f_492E70(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492C6Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x492C6Cu);
    { SPILL(); rt_call(c, 0x492C6Du); return; }
}

void f_492C58(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492C58:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x492C63u; SPILL(); f_492E70(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492C6Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x492C6Cu);
    { SPILL(); rt_call(c, 0x492C6Du); return; }
}

void f_492C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_492CB0;
    goto L_492C89;
L_492C89:
L_492C90:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1090u, &f));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_492CAD;
    goto L_492C9A;
L_492C9A:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x492CA3u; SPILL(); f_4932D0(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x1090u, &f));
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_492C90;
    goto L_492CAD;
L_492CAD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_492CB0:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(eax);
    esi = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_492CDD;
    goto L_492CBB;
L_492CBB:
L_492CC0:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1090u, &f));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_492CDD;
    goto L_492CCA;
L_492CCA:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x492CD3u; SPILL(); f_4932D0(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x1090u, &f));
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_492CC0;
    goto L_492CDD;
L_492CDD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(ebx);
    edi = (uint32_t)(ecx);
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_492D10;
    goto L_492CE8;
L_492CE8:
L_492CF0:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1090u, &f));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_492D0D;
    goto L_492CFA;
L_492CFA:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x492D03u; SPILL(); f_4932D0(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x1090u, &f));
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_492CF0;
    goto L_492D0D;
L_492D0D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_492D10:
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1090u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ecx, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_492D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596AA5u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_492D80:
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_492DAF;
    goto L_492D84;
L_492D84:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_492D97;
    goto L_492D8F;
L_492D8F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x492D97u; SPILL(); f_492FA0(c); RELOAD();
L_492D97:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    edi = (uint32_t)(add32(edi, (uint32_t)0x1090u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1090u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    goto L_492D80;
L_492DAF:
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

void f_492DCA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492DCA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x492DD6u; SPILL(); f_491A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492DE2u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x492DE2u);
    { SPILL(); rt_call(c, 0x492DE3u); return; }
}

void f_492DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596AC0u; esp -= 4; M32(esp) = v_; }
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
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_492E25:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_492E41;
    goto L_492E29;
L_492E29:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_492E33;
    goto L_492E2D;
L_492E2D:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
L_492E33:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    goto L_492E25;
L_492E41:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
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

void f_492E5A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492E5A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492E63u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x492E63u);
    { SPILL(); rt_call(c, 0x492E64u); return; }
}

void f_492E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596AF3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x8u)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_492ED3;
    goto L_492EC9;
L_492EC9:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492ED0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_492ED3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492ED9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_492EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596B20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492F24u; SPILL(); f_492690(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_492F5F;
    goto L_492F3E;
L_492F3E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    esp -= 4; M32(esp) = 0x492F57u; SPILL(); f_491E20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
L_492F5F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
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
    esp += 16; SPILL(); return;
}

void f_492F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492F80:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492F88u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x492F94u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x492F94u);
    { SPILL(); rt_call(c, 0x492F95u); return; }
}

void f_492FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_492FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596B5Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    edi = (uint32_t)((uint32_t)(ebx + 0x8u));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x492FE1u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebx + 0x28u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x28u, &f));
    esp -= 4; M32(esp) = 0x493010u; SPILL(); f_493050(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esi = (uint32_t)((uint32_t)(ebx + 0xF0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)((uint32_t)0x3E8u);
    edi = (uint32_t)((uint32_t)(eax + 0xF0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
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

void f_493050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596B93u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x493084u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4930A3u; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    edx = (uint32_t)(esi);
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x34u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x38u));
    ecx = (uint32_t)((uint32_t)0x19u);
    TS8((uint32_t)(edx + 0x34u), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)((uint32_t)(edx + 0x38u));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x35u)));
    TS8((uint32_t)(edx + 0x35u), (uint8_t)(((uint8_t)eax)));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x9Cu)));
    memcpy(MEM + (uint32_t)(edx + 0x9Cu), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xACu)));
    TS32((uint32_t)(edx + 0xACu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    TS32((uint32_t)(edx + 0xB0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB8u)));
    TS32((uint32_t)(edx + 0xB8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC0u)));
    TS32((uint32_t)(edx + 0xC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xC4u)));
    TS8((uint32_t)(edx + 0xC4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xC5u)));
    TS8((uint32_t)(edx + 0xC5u), (uint8_t)(((uint8_t)eax)));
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
    esp += 8; SPILL(); return;
}

void f_493150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596BB5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x493184u; SPILL(); f_492550(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4931B8;
    goto L_49319E;
L_49319E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4931B8u; SPILL(); f_4933E0(c); RELOAD();
L_4931B8:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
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
    esp += 24; SPILL(); return;
}

void f_4931D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4931D9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4931E1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4931EDu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4931EDu);
    { SPILL(); rt_call(c, 0x4931EEu); return; }
}

void f_4931F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4931F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596BF8u; esp -= 4; M32(esp) = v_; }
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
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x493226u; SPILL(); f_4925F0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_493290;
    goto L_493240;
L_493240:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
L_493290:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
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
    esp += 24; SPILL(); return;
}

void f_4932B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4932B1:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4932B9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4932C5u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4932C5u);
    { SPILL(); rt_call(c, 0x4932C6u); return; }
}

void f_4932D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4932D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596C2Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x109Cu);
    esp -= 4; M32(esp) = 0x4932EBu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFEF5Cu)) = (uint32_t)(ebx);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEF60u));
    esp -= 4; M32(esp) = 0x493318u; SPILL(); f_492FA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49332Fu; SPILL(); f_440950(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    esp -= 4; M32(esp) = 0x49333Bu; SPILL(); f_487590(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0xF0u));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    edx = (uint32_t)((uint32_t)0x28u);
L_493350:
    esi = (uint32_t)((uint32_t)(ebx + eax));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x19u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x64u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_493350;
    goto L_493364;
L_493364:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEF5Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFEF60u)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEF68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x493381u; SPILL(); f_440950(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEF88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x493390u; SPILL(); f_487590(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0xF0u, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFF050u));
    ecx = (uint32_t)((uint32_t)0x3E8u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEF60u));
    esp -= 4; M32(esp) = 0x4933B5u; SPILL(); f_4833E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4933CDu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4933E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4933E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596C7Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_493480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493480:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS16((uint32_t)(ecx + 0x60u), (uint16_t)((uint16_t)0xFF01u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4Cu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x50u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x54u), (uint32_t)((uint32_t)0x0u));
    M64((uint32_t)(ecx + 0x58u)) = c->xmm[0].q[0];
    esp += 4; SPILL(); return;
}

void f_493510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BB60u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x493537u; SPILL(); f_493BA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_493550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596CAFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(0x7610F0u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_4936FF;
    goto L_49358C;
L_49358C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6344u)); esp -= 4; M32(esp) = 0x493597u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4936FF;
    goto L_49359F;
L_49359F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS8((uint32_t)(esi + 0x61u), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (f.zf) goto L_4935C2;
    goto L_4935AD;
L_4935AD:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFEBu, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_4936FF;
    goto L_4935B9;
L_4935B9:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1u));
    goto L_4935C9;
L_4935C2:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_4935C9:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.sf) goto L_4935D6;
    goto L_4935CD;
L_4935CD:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3u, &f);
    if (f.zf) goto L_4935D6;
    goto L_4935D2;
L_4935D2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4935D8;
L_4935D6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4935D8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4936FF;
    goto L_4935E0;
L_4935E0:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_4936FF;
    goto L_4935EA;
L_4935EA:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xB0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6340u)); esp -= 4; M32(esp) = 0x49361Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4936FF;
    goto L_493625;
L_493625:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4936FF;
    goto L_493630;
L_493630:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x49363Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)((uint32_t)0x40u);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x493666u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_493683;
    goto L_493674;
L_493674:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x49367Fu; SPILL(); f_431650(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_493685;
L_493683:
    ecx = (uint32_t)(logic32(0, &f));
L_493685:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    TS8((uint32_t)(esi + 0x60u), (uint8_t)((uint8_t)0x1u));
    goto L_493701;
L_4936FF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_493701:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x493718u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_493720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596CEFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4938EA;
    goto L_493758;
L_493758:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(ecx + 0x61u), (uint8_t)((uint8_t)0xFFu));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xB0u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(0x5A6348u)); esp -= 4; M32(esp) = 0x49378Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4938EA;
    goto L_493792;
L_493792:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4938EA;
    goto L_49379D;
L_49379D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x4937ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4938EA;
    goto L_4937B5;
L_4937B5:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49380D;
    goto L_4937BB;
L_4937BB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4937C1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4937FC;
    goto L_4937D0;
L_4937D0:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    TS8((uint32_t)(ecx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)((uint32_t)(edx + 0x4u));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFDu)));
    TS8((uint32_t)(ecx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4937D0;
    goto L_4937F6;
L_4937F6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_4937FC:
    ecx = (uint32_t)((uint32_t)(esi*4));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_4937C1;
    goto L_49380A;
L_49380A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_49380D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(ecx + 0x50u)); esp -= 4; M32(esp) = 0x493818u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)0x40u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x49383Fu; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49385C;
    goto L_49384D;
L_49384D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x493858u; SPILL(); f_431650(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_49385E;
L_49385C:
    ecx = (uint32_t)(logic32(0, &f));
L_49385E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(ecx));
    TS8((uint32_t)(edi + 0x60u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4938EA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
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

void f_493900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x596D1Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(0x7610F0u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_493ABD;
    goto L_49393C;
L_49393C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_493ABD;
    goto L_493944;
L_493944:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6350u)); esp -= 4; M32(esp) = 0x493952u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_493ABD;
    goto L_49395A;
L_49395A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS8((uint32_t)(esi + 0x61u), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (f.zf) goto L_49397D;
    goto L_493968;
L_493968:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFEBu, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_493ABD;
    goto L_493974;
L_493974:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1u));
    goto L_493984;
L_49397D:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_493984:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.sf) goto L_493991;
    goto L_493988;
L_493988:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3u, &f);
    if (f.zf) goto L_493991;
    goto L_49398D;
L_49398D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_493993;
L_493991:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_493993:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_493ABD;
    goto L_49399B;
L_49399B:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_493ABD;
    goto L_4939A5;
L_4939A5:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xB0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A634Cu)); esp -= 4; M32(esp) = 0x4939DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_493ABD;
    goto L_4939E3;
L_4939E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_493ABD;
    goto L_4939EE;
L_4939EE:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x4939FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)((uint32_t)0x40u);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x493A24u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_493A41;
    goto L_493A32;
L_493A32:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x493A3Du; SPILL(); f_431650(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_493A43;
L_493A41:
    ecx = (uint32_t)(logic32(0, &f));
L_493A43:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
    TS8((uint32_t)(esi + 0x60u), (uint8_t)((uint8_t)0x1u));
    goto L_493ABF;
L_493ABD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_493ABF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x493AD6u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_493AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_493AF0;
    goto L_493AEA;
L_493AEA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_493AF0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x50u)));
    TS16((uint32_t)(ecx + 0x60u), (uint16_t)((uint16_t)0xFF00u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x50u), &c->xmm[5], 16);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_493B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_493B40;
    goto L_493B3A;
L_493B3A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_493B40:
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_493B3A;
    goto L_493B46;
L_493B46:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), edx, &f);
    if (f.zf) { eax = (uint32_t)(edx); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_493B3A;
    goto L_493B52;
L_493B52:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x50u)));
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x50u), &c->xmm[5], 16);
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS16((uint32_t)(ecx + 0x60u), (uint16_t)((uint16_t)0xFF01u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_493BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493BA0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    TS8((uint32_t)(esi + 0x61u), (uint8_t)((uint8_t)0xFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_493BC1;
    goto L_493BAF;
L_493BAF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x493BB7u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_493BC1:
    (void)sub8(TL8((uint32_t)(esi + 0x60u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_493BD5;
    goto L_493BC7;
L_493BC7:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_493BD5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_493BE9;
    goto L_493BDC;
L_493BDC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x493BE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
L_493BE9:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_493C1C;
    goto L_493BF0;
L_493BF0:
    (void)sub8(TL8((uint32_t)(edi + 0x3Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_493C0A;
    goto L_493BF6;
L_493BF6:
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x493C00u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_493C0A:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x493C12u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
L_493C1C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_493C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493C20:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), edx, &f);
    if (f.zf) { eax = (uint32_t)(edx); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_493C35;
    goto L_493C2E;
L_493C2E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_493C37;
    goto L_493C35;
L_493C35:
    eax = (uint32_t)(logic32(0, &f));
L_493C37:
    esp += 4; SPILL(); return;
}

void f_493C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493C40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x61u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_493C4B;
    goto L_493C47;
L_493C47:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_493C54;
    goto L_493C4B;
L_493C4B:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_493C54;
    goto L_493C51;
L_493C51:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_493C54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_493C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_493E8B;
    goto L_493C93;
L_493C93:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_493CB2;
    goto L_493CA0;
L_493CA0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x493CACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_493CB2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    c->xmm[3] = c->xmm[6];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFFA4u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] < s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    { Xmm s_ = ({ Xmm t_ = {0}; t_.f[0] = MF32((uint32_t)(ebp + 0xFFFFFFA4u)); t_; }); for (int k_ = 0; k_ < 1; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] > s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    c->xmm[2] = c->xmm[4];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) c->xmm[5].f[k_] = c->xmm[5].f[k_] > s_.f[k_] ? c->xmm[5].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] < s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 1; k_++) c->xmm[3].f[k_] = c->xmm[3].f[k_] > s_.f[k_] ? c->xmm[3].f[k_] : s_.f[k_]; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    c->xmm[6] = c->xmm[2];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 1; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] > s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[2].u[0];
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[4].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_493DB3;
    goto L_493D64;
L_493D64:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_493DB3;
    goto L_493D6D;
L_493D6D:
    c->xmm[0].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_493DB3;
    goto L_493D7E;
L_493D7E:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_493DB3;
    goto L_493D87;
L_493D87:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x493DADu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_493DB3:
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(edx*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x493DE7u; SPILL(); f_586B30(c); RELOAD();
    c->xmm[0].u[0] = edi; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    M16((uint32_t)(ebp + 0xFFFFFFD6u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(edi*8 + 0x633FC0u));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFB8u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M64((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFD6u));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD0u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x493E36u; SPILL(); f_586B30(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    M16((uint32_t)(ebp + 0xFFFFFFD6u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFD0u));
    M64((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFD6u));
    esp -= 4; M32(esp) = 0x493E68u; SPILL(); f_443F40(c); RELOAD();
    esp -= 4; M32(esp) = 0x493E6Du; SPILL(); f_5888A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x493E81u; SPILL(); f_443F40(c); RELOAD();
    esp -= 4; M32(esp) = 0x493E86u; SPILL(); f_5888A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_493E8B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x493E98u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_493EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_493EED;
    goto L_493EC5;
L_493EC5:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x493ED1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x493EE7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_493EED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x493EFDu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_493F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_493F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_494004;
    goto L_493F27;
L_493F27:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x493F37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_494004;
    goto L_493F3F;
L_493F3F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_493FFC;
    goto L_493F4D;
L_493F4D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ecx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(eax*4));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xFFFFFFFCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi*4));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
L_493F84:
    eax = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if (!f.cf) goto L_493FDC;
    goto L_493F8B;
L_493F8B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0x1Cu)), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_493FA6:
    (void)sub32(esi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_493FD3;
    goto L_493FAA;
L_493FAA:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFEu)));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xFFFFFFFFu)));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_493FA6;
    goto L_493FD3;
L_493FD3:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_493FDC:
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), eax, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    if (!f.zf) goto L_493F84;
    goto L_493FF9;
L_493FF9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_493FFC:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x494004u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_494004:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_494010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_49410F;
    goto L_494033;
L_494033:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x494043u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_49410F;
    goto L_49404B;
L_49404B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49407D;
    goto L_494065;
L_494065:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x494071u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
L_49407D:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), edi, &f);
    if ((f.cf || f.zf)) goto L_494107;
    goto L_494088;
L_494088:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
L_494093:
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_494104;
    goto L_494097;
L_494097:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) { eax = (uint32_t)(edx); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4940EC;
    goto L_4940AD;
L_4940AD:
L_4940B0:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f);
    if (!f.cf) goto L_4940EC;
    goto L_4940B5;
L_4940B5:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4940BE;
    goto L_4940B9;
L_4940B9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    goto L_4940C4;
L_4940BE:
    (void)sub8(TL8((uint32_t)(eax + 0x3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4940E1;
    goto L_4940C4;
L_4940C4:
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_4940E1:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_4940B0;
    goto L_4940EC;
L_4940EC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)((uint32_t)(ebx*4));
    edx = (uint32_t)(add32(edx, eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edx);
    (void)sub32(edi, M32((uint32_t)(ebp + 0x18u)), &f);
    if (f.cf) goto L_494093;
    goto L_494104;
L_494104:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_494107:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x49410Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_49410F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x49411Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_494130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_494209;
    goto L_49414E;
L_49414E:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_494209;
    goto L_494158;
L_494158:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x494164u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x494174u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_494209;
    goto L_49417C;
L_49417C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494201;
    goto L_494185;
L_494185:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x6339ECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_494190:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4941FC;
    goto L_49419D;
L_49419D:
    esi = (uint32_t)(edi);
L_4941A0:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = eax; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(ecx + 0xFFFFFFFCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(ecx + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = (float)s_.i[k_]; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS8((uint32_t)(ecx + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4941A0;
    goto L_4941F9;
L_4941F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_4941FC:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_494190;
    goto L_494201;
L_494201:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x494209u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_494209:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x494216u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_494220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(edx);
    (void)sub32(edi, (uint32_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_4942A4;
    goto L_49422F;
L_49422F:
    edi = (uint32_t)((uint32_t)0x8u);
L_494234:
    (void)sub32(ebx, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_4942A9;
    goto L_494239;
L_494239:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x8u);
    eax = (uint32_t)((uint32_t)(ebx + edi));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edx = (uint32_t)((uint32_t)(ebx + 0x5C2DE0u));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.cf || f.zf)) { esi = (uint32_t)(edi); }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    if (f.cf) goto L_494268;
    goto L_494257;
L_494257:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_49426D;
    goto L_49425D;
L_49425D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    if (!f.cf) goto L_494257;
    goto L_494268;
L_494268:
    (void)sub32(esi, (uint32_t)0xFFFFFFFCu, &f);
    if (f.zf) goto L_4942B0;
    goto L_49426D;
L_49426D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_49429A;
    goto L_494273;
L_494273:
    (void)sub32(esi, (uint32_t)0xFFFFFFFDu, &f);
    if (f.zf) goto L_4942B0;
    goto L_494278;
L_494278:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_49429A;
    goto L_494280;
L_494280:
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_4942B0;
    goto L_494285;
L_494285:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x2u)), &f);
    if (!f.zf) goto L_49429A;
    goto L_49428D;
L_49428D:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4942B0;
    goto L_494292;
L_494292:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x3u)), &f);
    if (f.zf) goto L_4942B0;
    goto L_49429A;
L_49429A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4942A4:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_494234;
    goto L_4942A9;
L_4942A9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4942B0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4942C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4942C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49431A;
    goto L_4942CB;
L_4942CB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_4942EB;
    goto L_4942DA;
L_4942DA:
    edx = (uint32_t)((uint32_t)0x5C8288u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4942E6u; SPILL(); f_497000(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4942EB:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x10u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494302;
    goto L_4942FA;
L_4942FA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4942FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49430A;
L_494302:
    esp -= 4; M32(esp) = 0x494307u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49430A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49431C;
    goto L_49430E;
L_49430E:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49431Au; SPILL(); f_497000(c); RELOAD();
L_49431A:
    eax = (uint32_t)(logic32(0, &f));
L_49431C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_494320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49434D;
    goto L_49432A;
L_49432A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49434D;
    goto L_494331;
L_494331:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x290u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_494344;
    goto L_49433B;
L_49433B:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_494344:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49434Au; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49434D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x494320u: goto L_494320; case 0x49432Au: goto L_49432A; case 0x494331u: goto L_494331; case 0x49433Bu: goto L_49433B; case 0x494344u: goto L_494344; case 0x49434Du: goto L_49434D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_494350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x120u)) & (uint32_t)0x20000000u), &f);
    if (f.zf) goto L_494380;
    goto L_494368;
L_494368:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x300u), &f));
    (void)sub32(eax, (uint32_t)0x300u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4943CA;
    goto L_49437E;
L_49437E:
    goto L_494389;
L_494380:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x78u)) & (uint32_t)0x800u), &f);
    if (!f.zf) goto L_4943CA;
    goto L_494389;
L_494389:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4943C9;
    goto L_494391;
L_494391:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x13Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_4943A0:
    (void)logic32((uint32_t)(edi & edi), &f);
    esi = (uint32_t)(edi);
    edx = (uint32_t)(ebx);
    if (f.zf) { esi = (uint32_t)(ecx); }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4943B1u; SPILL(); f_4FE0E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(sub32(edi, esi, &f));
    if (!f.zf) goto L_4943A0;
    goto L_4943BF;
L_4943BF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x13Cu), (uint32_t)(eax));
L_4943C9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4943CA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4943D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4943D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_494434;
    goto L_4943EC;
L_4943EC:
    eax = (uint32_t)((uint32_t)0x5C79D4u);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
L_494400:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(eax + ecx))) << 8);
    (void)sub8(((uint8_t)ebx), ((uint8_t)(ebx >> 8)), &f);
    if (f.zf) goto L_494414;
    goto L_49440D;
L_49440D:
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) | (uint32_t)0x20000u), &f)));
L_494414:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x2Eu, &f);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    if (!f.zf) { eax = (uint32_t)(esi); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((f.sf == f.of)) goto L_49443B;
    goto L_494424;
L_494424:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_49443B;
    goto L_494428;
L_494428:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (!f.zf) goto L_494400;
    goto L_494432;
L_494432:
    goto L_49443B;
L_494434:
    TS32((uint32_t)(edi + 0x78u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) | (uint32_t)0x20000u), &f)));
L_49443B:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x78u)) & (uint32_t)0x20000u), &f);
    if (f.zf) goto L_49452E;
    goto L_494448;
L_494448:
    eax = (uint32_t)(logic32(0, &f));
L_494450:
    (void)sub32(eax, (uint32_t)0x7Fu, &f);
    if (!f.cf) goto L_49446C;
    goto L_494455;
L_494455:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5C82ACu)));
    M8((uint32_t)(ebp + eax + 0xFFFFFF7Cu)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5C82ACu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_494450;
    goto L_49446C;
L_49446C:
    M8((uint32_t)(ebp + eax + 0xFFFFFF7Cu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if (!f.cf) goto L_49450E;
    goto L_49447F;
L_49447F:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4944A6;
    goto L_494483;
L_494483:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4944A6;
    goto L_494488;
L_494488:
    edx = (uint32_t)(sub32(edx, eax, &f));
L_494490:
    (void)sub32(eax, (uint32_t)0x7Fu, &f);
    if (!f.cf) goto L_4944A6;
    goto L_494495;
L_494495:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    M8((uint32_t)(ebp + eax + 0xFFFFFF7Cu)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(edx + eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_494490;
    goto L_4944A6;
L_4944A6:
    M8((uint32_t)(ebp + eax + 0xFFFFFF7Cu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if (!f.cf) goto L_49450E;
    goto L_4944B5;
L_4944B5:
    edx = (uint32_t)((uint32_t)0x5C82E8u);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_4944C0:
    (void)sub32(eax, (uint32_t)0x7Fu, &f);
    if (!f.cf) goto L_4944D6;
    goto L_4944C5;
L_4944C5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    M8((uint32_t)(ebp + eax + 0xFFFFFF7Cu)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(edx + eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4944C0;
    goto L_4944D6;
L_4944D6:
    M8((uint32_t)(ebp + eax + 0xFFFFFF7Cu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if (!f.cf) goto L_49450E;
    goto L_4944E5;
L_4944E5:
    edx = (uint32_t)((uint32_t)0x5C79D4u);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_4944F0:
    (void)sub32(eax, (uint32_t)0x7Fu, &f);
    if (!f.cf) goto L_494506;
    goto L_4944F5;
L_4944F5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax)));
    M8((uint32_t)(ebp + eax + 0xFFFFFF7Cu)) = (uint8_t)(((uint8_t)ecx));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(edx + eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4944F0;
    goto L_494506;
L_494506:
    M8((uint32_t)(ebp + eax + 0xFFFFFF7Cu)) = (uint8_t)((uint8_t)0x0u);
L_49450E:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x49451Bu; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49452Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49452E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x494540u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_494550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x33Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2F4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    M32((uint32_t)(ebp + 0xFFFFFCC4u)) = (uint32_t)((uint32_t)0x5C79D4u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x494582u; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)((uint32_t)0xF4240u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)((uint32_t)0xF4240u);
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)((uint32_t)0x3E8u);
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)((uint32_t)0x7A1200u);
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD14u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4945F1u; SPILL(); f_588FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_494663;
    goto L_4945F8;
L_4945F8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCC4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)((uint32_t)0x5673C3u);
    esp -= 4; M32(esp) = 0x494626u; SPILL(); f_4943D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494663;
    goto L_49462A;
L_49462A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    { uint32_t v_ = 0x2F4u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494647;
    goto L_494639;
L_494639:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x494642u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49464F;
L_494647:
    esp -= 4; M32(esp) = 0x49464Cu; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49464F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_494675;
    goto L_494653;
L_494653:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    esp -= 4; M32(esp) = 0x494663u; SPILL(); f_497000(c); RELOAD();
L_494663:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x494671u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_494675:
    ecx = (uint32_t)((uint32_t)0xBDu);
    M32((uint32_t)(ebp + 0xFFFFFD6Cu)) = (uint32_t)((uint32_t)0x4942C0u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    M32((uint32_t)(ebp + 0xFFFFFD70u)) = (uint32_t)((uint32_t)0x494320u);
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD74u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)((uint32_t)0x0u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4946C8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4946D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4946D0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_494723;
    goto L_4946D7;
L_4946D7:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_494723;
    goto L_4946DB;
L_4946DB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_494722;
    goto L_4946E2;
L_4946E2:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(esi);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4946F6u; SPILL(); f_494730(c); RELOAD();
    { uint32_t v_ = 0x114u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x494703u; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x290u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49471A;
    goto L_494711;
L_494711:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x494714u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49471A:
    esp -= 4; M32(esp) = 0x49471Fu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494722:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_494723:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_494730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_494DD0;
    goto L_494742;
L_494742:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_494DD0;
    goto L_49474A;
L_49474A:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_49480F;
    goto L_494759;
L_494759:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_49480F;
    goto L_49476C;
L_49476C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_494793;
    goto L_494774;
L_494774:
    esi = (uint32_t)((uint32_t)(eax*8));
    esi = (uint32_t)(sub32(esi, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*4 + 0x4u)));
    esp -= 4; M32(esp) = 0x494786u; SPILL(); f_497630(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    TS32((uint32_t)(eax + esi*4 + 0x4u), (uint32_t)((uint32_t)0x0u));
    goto L_49480C;
L_494793:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x58u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_4947D5;
    goto L_49479A;
L_49479A:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_4947A0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4947C9;
    goto L_4947AB;
L_4947AB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4947BE;
    goto L_4947B6;
L_4947B6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4947B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4947C6;
L_4947BE:
    esp -= 4; M32(esp) = 0x4947C3u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4947C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4947C9:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(esi, TL32((uint32_t)(edi + 0x58u)), &f);
    if ((f.sf != f.of)) goto L_4947A0;
    goto L_4947D5;
L_4947D5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4947F7;
    goto L_4947DC;
L_4947DC:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4947EF;
    goto L_4947E7;
L_4947E7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4947EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4947F7;
L_4947EF:
    esp -= 4; M32(esp) = 0x4947F4u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4947F7:
    TS32((uint32_t)(edi + 0x60u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x58u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
L_49480C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_49480F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x2000u), &f);
    if (f.zf) goto L_494851;
    goto L_49481E;
L_49481E:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0xFFFFFFEFu), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x74u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494844;
    goto L_494829;
L_494829:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49483C;
    goto L_494834;
L_494834:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494837u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494844;
L_49483C:
    esp -= 4; M32(esp) = 0x494841u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494844:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x74u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0x16u), (uint16_t)(((uint16_t)eax)));
L_494851:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_4948C5;
    goto L_494860;
L_494860:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xE0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494885;
    goto L_49486A;
L_49486A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49487D;
    goto L_494875;
L_494875:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494878u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494885;
L_49487D:
    esp -= 4; M32(esp) = 0x494882u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494885:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4948AA;
    goto L_49488F;
L_49488F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4948A2;
    goto L_49489A;
L_49489A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x49489Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4948AA;
L_4948A2:
    esp -= 4; M32(esp) = 0x4948A7u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4948AA:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0xFFFFBFFFu), &f)));
    TS32((uint32_t)(edi + 0xE0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xE4u), (uint32_t)((uint32_t)0x0u));
L_4948C5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_4949BD;
    goto L_4948D5;
L_4948D5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4948FA;
    goto L_4948DF;
L_4948DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4948F2;
    goto L_4948EA;
L_4948EA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4948EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4948FA;
L_4948F2:
    esp -= 4; M32(esp) = 0x4948F7u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4948FA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49491F;
    goto L_494904;
L_494904:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494917;
    goto L_49490F;
L_49490F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494912u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49491F;
L_494917:
    esp -= 4; M32(esp) = 0x49491Cu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49491F:
    (void)sub32(TL32((uint32_t)(edi + 0xC0u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xB0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xBCu), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_4949B6;
    goto L_49493C;
L_49493C:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edi + 0xC5u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_494984;
    goto L_494947;
L_494947:
L_494950:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494978;
    goto L_49495D;
L_49495D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494970;
    goto L_494968;
L_494968:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x49496Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494978;
L_494970:
    esp -= 4; M32(esp) = 0x494975u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494978:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0xC5u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_494950;
    goto L_494984;
L_494984:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4949A9;
    goto L_49498E;
L_49498E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4949A1;
    goto L_494999;
L_494999:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x49499Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4949A9;
L_4949A1:
    esp -= 4; M32(esp) = 0x4949A6u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4949A9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0x0u));
L_4949B6:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0xFFFFFBFFu), &f)));
L_4949BD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_494A22;
    goto L_4949C9;
L_4949C9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4949EB;
    goto L_4949D0;
L_4949D0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4949E3;
    goto L_4949DB;
L_4949DB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4949DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4949EB;
L_4949E3:
    esp -= 4; M32(esp) = 0x4949E8u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4949EB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494A0D;
    goto L_4949F2;
L_4949F2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494A05;
    goto L_4949FD;
L_4949FD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494A00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494A0D;
L_494A05:
    esp -= 4; M32(esp) = 0x494A0Au; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494A0D:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0xFFFFEFFFu), &f)));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)((uint32_t)0x0u));
L_494A22:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494B66;
    goto L_494A30;
L_494A30:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_494B66;
    goto L_494A40;
L_494A40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_494AB1;
    goto L_494A48;
L_494A48:
    esi = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi*8)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494A6E;
    goto L_494A53;
L_494A53:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494A66;
    goto L_494A5E;
L_494A5E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494A61u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494A6E;
L_494A66:
    esp -= 4; M32(esp) = 0x494A6Bu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494A6E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494A97;
    goto L_494A7C;
L_494A7C:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494A8F;
    goto L_494A87;
L_494A87:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494A8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494A97;
L_494A8F:
    esp -= 4; M32(esp) = 0x494A94u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494A97:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    TS32((uint32_t)(eax + esi*8), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + esi*8 + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_494B66;
L_494AB1:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0xD8u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_494B26;
    goto L_494ABE;
L_494ABE:
    esi = (uint32_t)(logic32(0, &f));
L_494AC0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494AEB;
    goto L_494ACD;
L_494ACD:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494AE0;
    goto L_494AD8;
L_494AD8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494ADBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494AE8;
L_494AE0:
    esp -= 4; M32(esp) = 0x494AE5u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494AE8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_494AEB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494B17;
    goto L_494AF9;
L_494AF9:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494B0C;
    goto L_494B04;
L_494B04:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494B07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494B14;
L_494B0C:
    esp -= 4; M32(esp) = 0x494B11u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494B14:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_494B17:
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(edi + 0xD8u)), &f);
    if ((f.sf != f.of)) goto L_494AC0;
    goto L_494B26;
L_494B26:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494B4B;
    goto L_494B30;
L_494B30:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494B43;
    goto L_494B3B;
L_494B3B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494B3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494B4B;
L_494B43:
    esp -= 4; M32(esp) = 0x494B48u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494B4B:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0xFFFFDFFFu), &f)));
    TS32((uint32_t)(edi + 0xD4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xD8u), (uint32_t)((uint32_t)0x0u));
L_494B66:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494C64;
    goto L_494B74;
L_494B74:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x8u))), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_494C64;
    goto L_494B88;
L_494B88:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_494BDA;
    goto L_494B90;
L_494B90:
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(TL32((uint32_t)(ecx + esi*4 + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494BC7;
    goto L_494B9B;
L_494B9B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494BBF;
    goto L_494BA6;
L_494BA6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494BA9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(eax + esi*4 + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_494C64;
L_494BBF:
    esp -= 4; M32(esp) = 0x494BC4u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494BC7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    TS32((uint32_t)(eax + esi*4 + 0x8u), (uint32_t)((uint32_t)0x0u));
    goto L_494C64;
L_494BDA:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0xD0u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_494C2B;
    goto L_494BE4;
L_494BE4:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_494BF0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494C1C;
    goto L_494BFE;
L_494BFE:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494C11;
    goto L_494C09;
L_494C09:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494C0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494C19;
L_494C11:
    esp -= 4; M32(esp) = 0x494C16u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494C19:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_494C1C:
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(esi, TL32((uint32_t)(edi + 0xD0u)), &f);
    if ((f.sf != f.of)) goto L_494BF0;
    goto L_494C2B;
L_494C2B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494C50;
    goto L_494C35;
L_494C35:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494C48;
    goto L_494C40;
L_494C40:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494C43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494C50;
L_494C48:
    esp -= 4; M32(esp) = 0x494C4Du; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494C50:
    TS32((uint32_t)(edi + 0xCCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)((uint32_t)0x0u));
L_494C64:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_494CAF;
    goto L_494C76;
L_494C76:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494CA8;
    goto L_494C80;
L_494C80:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494C93;
    goto L_494C8B;
L_494C8B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494C8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494C9B;
L_494C93:
    esp -= 4; M32(esp) = 0x494C98u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494C9B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0xA8u), (uint32_t)((uint32_t)0x0u));
L_494CA8:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0xFFFEFFFFu), &f)));
L_494CAF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_494CF1;
    goto L_494CBB;
L_494CBB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494CE3;
    goto L_494CC5;
L_494CC5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494CD8;
    goto L_494CD0;
L_494CD0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494CD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494CE0;
L_494CD8:
    esp -= 4; M32(esp) = 0x494CDDu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494CE0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_494CE3:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    TS32((uint32_t)(edi + 0xACu), (uint32_t)((uint32_t)0x0u));
L_494CF1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_494D36;
    goto L_494D00;
L_494D00:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494D25;
    goto L_494D07;
L_494D07:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494D1A;
    goto L_494D12;
L_494D12:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494D15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494D22;
L_494D1A:
    esp -= 4; M32(esp) = 0x494D1Fu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494D22:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_494D25:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0xFFFFFFF7u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0x14u), (uint16_t)(((uint16_t)eax)));
L_494D36:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_494DB9;
    goto L_494D42;
L_494D42:
    (void)sub32(TL32((uint32_t)(edi + 0xE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_494DB2;
    goto L_494D4B;
L_494D4B:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), esi, &f);
    if ((f.cf || f.zf)) goto L_494D80;
    goto L_494D52;
L_494D52:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494D7A;
    goto L_494D5F;
L_494D5F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494D72;
    goto L_494D6A;
L_494D6A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494D6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494D7A;
L_494D72:
    esp -= 4; M32(esp) = 0x494D77u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494D7A:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x4u)), &f);
    if (f.cf) goto L_494D52;
    goto L_494D80;
L_494D80:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494DA5;
    goto L_494D8A;
L_494D8A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494D9D;
    goto L_494D95;
L_494D95:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x494D98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_494DA5;
L_494D9D:
    esp -= 4; M32(esp) = 0x494DA2u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_494DA5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0xE8u), (uint32_t)((uint32_t)0x0u));
L_494DB2:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0xFFFF7FFFu), &f)));
L_494DB9:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFBDDFu), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) { eax = (uint32_t)(ecx); }
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0xC8u)) & eax), &f)));
L_494DD0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_494C4C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494C4C:
    TS8((uint32_t)(ebx + 0x87C704C4u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x87C704C4u)), ((uint8_t)eax), &f)));
    SPILL(); rt_int3(c, 0x494C52u);
    { SPILL(); rt_call(c, 0x494C53u); return; }
}

void f_494DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(((uint8_t)edx));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_494E38;
    goto L_494E13;
L_494E13:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x26Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_494E38;
    goto L_494E1D;
L_494E1D:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x270u)));
    ecx = (uint32_t)((uint32_t)(edx + eax*4));
    ecx = (uint32_t)(add32(ecx, eax, &f));
L_494E28:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (f.zf) goto L_494E48;
    goto L_494E34;
L_494E34:
    (void)sub32(ecx, edx, &f);
    if ((!f.cf && !f.zf)) goto L_494E28;
    goto L_494E38;
L_494E38:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x494E44u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_494E48:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x494E56u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_494E60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494E60:
    (void)sub32(TL32((uint32_t)(ecx + 0x9Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_494EE5;
    goto L_494E69;
L_494E69:
    eax = (uint32_t)((uint32_t)(edx + 0x7u));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_494EDB;
    goto L_494E71;
L_494E71:
    { jt_ = TL32((uint32_t)(eax*4 + 0x494EE8u)); goto L_dispatch; }
L_494E78:
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x5C8318u));
    esp += 4; SPILL(); return;
L_494E83:
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x5C8360u));
    esp += 4; SPILL(); return;
L_494E8E:
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x5C8378u));
    esp += 4; SPILL(); return;
L_494E99:
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x5C8334u));
    esp += 4; SPILL(); return;
L_494EA4:
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x5C834Cu));
    esp += 4; SPILL(); return;
L_494EAF:
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x5C83BCu));
    esp += 4; SPILL(); return;
L_494EBA:
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x5C83D0u));
    esp += 4; SPILL(); return;
L_494EC5:
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x5C8388u));
    esp += 4; SPILL(); return;
L_494ED0:
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x5C83A4u));
    esp += 4; SPILL(); return;
L_494EDB:
    TS32((uint32_t)(ecx + 0x9Cu), (uint32_t)((uint32_t)0x5C82FCu));
L_494EE5:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x494E60u: goto L_494E60; case 0x494E69u: goto L_494E69; case 0x494E71u: goto L_494E71; case 0x494E78u: goto L_494E78; case 0x494E83u: goto L_494E83; case 0x494E8Eu: goto L_494E8E; case 0x494E99u: goto L_494E99; case 0x494EA4u: goto L_494EA4; case 0x494EAFu: goto L_494EAF; case 0x494EBAu: goto L_494EBA; case 0x494EC5u: goto L_494EC5; case 0x494ED0u: goto L_494ED0; case 0x494EDBu: goto L_494EDB; case 0x494EE5u: goto L_494EE5; default: SPILL(); rt_call(c, jt_); return; }
}

void f_494EE8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494EE8:
    TS8((uint32_t)(esi + 0x49u), (uint8_t)(ror8(TL8((uint32_t)(esi + 0x49u)), (uint8_t)0x1u, &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)eax), &f)) << 8);
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(edx + 0xAF00494Eu), (uint8_t)(add8(TL8((uint32_t)(edx + 0xAF00494Eu)), ((uint8_t)(ebx >> 8)), &f)));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(esi + ecx*2 + 0x4E990049u), (uint8_t)(add8(TL8((uint32_t)(esi + ecx*2 + 0x4E990049u)), ((uint8_t)(eax >> 8)), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(esi + 0xDB00494Eu), (uint8_t)(add8(TL8((uint32_t)(esi + 0xDB00494Eu)), ((uint8_t)ecx), &f)));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax + 0x4Eu), (uint8_t)(add8(TL8((uint32_t)(eax + 0x4Eu)), ((uint8_t)(ebx >> 8)), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(ebx + 0x5500494Eu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x5500494Eu)), ((uint8_t)eax), &f)));
    ebp = (uint32_t)(esp);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_494F27;
    goto L_494F17;
L_494F17:
    eax = (uint32_t)((uint32_t)(edx + 0x80000001u));
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_494F33;
    goto L_494F21;
L_494F21:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_494F23:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_494F27:
    if (!f.sf) goto L_494F23;
    goto L_494F29;
L_494F29:
    eax = (uint32_t)((uint32_t)(edx + 0x7FFFFFFFu));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_494F21;
    goto L_494F33;
L_494F33:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)((uint32_t)0xC350u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_494F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_494F27;
    goto L_494F17;
L_494F17:
    eax = (uint32_t)((uint32_t)(edx + 0x80000001u));
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_494F33;
    goto L_494F21;
L_494F21:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_494F23:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_494F27:
    if (!f.sf) goto L_494F23;
    goto L_494F29;
L_494F29:
    eax = (uint32_t)((uint32_t)(edx + 0x7FFFFFFFu));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_494F21;
    goto L_494F33;
L_494F33:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)((uint32_t)0xC350u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_494F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_494F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_4952BD;
    goto L_494F67;
L_494F67:
    (void)sub32(esi, (uint32_t)0x1ADB0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4952BD;
    goto L_494F73;
L_494F73:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_4952BD;
    goto L_494F7E;
L_494F7E:
    ecx = (uint32_t)((uint32_t)0x1ADB0u);
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    (void)sub32(edx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4952BD;
    goto L_494F8F;
L_494F8F:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_4952BD;
    goto L_494F9A;
L_494F9A:
    (void)sub32(esi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4952BD;
    goto L_494FA2;
L_494FA2:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_4952BD;
    goto L_494FAD;
L_494FAD:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    (void)sub32(edx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4952BD;
    goto L_494FB9;
L_494FB9:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_4952BD;
    goto L_494FC4;
L_494FC4:
    (void)sub32(edx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4952BD;
    goto L_494FCC;
L_494FCC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4952BD;
    goto L_494FDA;
L_494FDA:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4952BD;
    goto L_494FE7;
L_494FE7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_4952BD;
    goto L_494FF2;
L_494FF2:
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4952BD;
    goto L_494FFA;
L_494FFA:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_4952BD;
    goto L_495006;
L_495006:
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi + 0x18u)), &f));
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_4952BD;
    goto L_495011;
L_495011:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x495030u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_49503B;
L_49503B:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi + 0x10u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x495059u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_495064;
L_495064:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495073u; SPILL(); f_494F10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4952BD;
    goto L_495083;
L_495083:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi + 0x14u)), &f));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x495099u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_4950A4;
L_4950A4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4950BBu; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_4950C6;
L_4950C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4950D5u; SPILL(); f_494F10(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4950E6u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_4950F1;
L_4950F1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4952BD;
    goto L_4950FB;
L_4950FB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_4952BD;
    goto L_495104;
L_495104:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495114u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_49511F;
L_49511F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49512Fu; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_49513A;
L_49513A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495149u; SPILL(); f_494F10(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x495157u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_495162;
L_495162:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4952BD;
    goto L_49516C;
L_49516C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_4952BD;
    goto L_495177;
L_495177:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x495182u; SPILL(); f_4960D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495190u; SPILL(); f_4960D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    edx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x49519Au; SPILL(); f_4960D0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4951A1u; SPILL(); f_494F10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4951ADu; SPILL(); f_494F10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_4952BD;
    goto L_4951BD;
L_4951BD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4952BD;
    goto L_4951C5;
L_4951C5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x186A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4951D7u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_4951E2;
L_4951E2:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x186A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4951F3u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_4951FE;
L_4951FE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x186A0u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(edi)), &f));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(edi + 0x4u)), &f));
    { uint32_t v_ = 0x186A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495218u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_495223;
L_495223:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495232u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_49523D;
L_49523D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49524Cu; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_495253;
L_495253:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(ebx + 0x14u));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(edi + 0xCu)), &f));
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(edi + 0x8u)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495267u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_49526E;
L_49526E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49527Du; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_495284;
L_495284:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495293u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4952BD;
    goto L_49529A;
L_49529A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(edi + 0x14u)), &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x20u));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4952AEu; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4952BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4952D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4952D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)0x3Fu);
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFE0u));
    (void)sub32(esi, (uint32_t)0x5Eu, &f);
    if ((f.cf || f.zf)) { ecx = (uint32_t)(eax); }
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x27u));
    eax = (uint32_t)(ebx);
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(edi + 0x5u), (uint8_t)((uint8_t)0x27u));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFE0u));
    (void)sub32(ecx, (uint32_t)0x5Eu, &f);
    if ((f.cf || f.zf)) { edx = (uint32_t)(eax); }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)((uint32_t)0x3Fu);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFE0u));
    (void)sub32(ecx, (uint32_t)0x5Eu, &f);
    if ((f.cf || f.zf)) { edx = (uint32_t)(eax); }
    eax = (uint32_t)(((uint8_t)ebx));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFE0u));
    (void)sub32(ecx, (uint32_t)0x5Eu, &f);
    ecx = (uint32_t)((uint32_t)0x3Fu);
    if ((f.cf || f.zf)) { ecx = (uint32_t)(eax); }
    TS8((uint32_t)(edi + 0x4u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_495340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495340:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.zf) goto L_495366;
    goto L_495345;
L_495345:
    (void)sub32(ecx, (uint32_t)0x30u, &f);
    if (f.cf) goto L_49534F;
    goto L_49534A;
L_49534A:
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_495366;
    goto L_49534F;
L_49534F:
    (void)sub32(ecx, (uint32_t)0x41u, &f);
    if (f.cf) goto L_495359;
    goto L_495354;
L_495354:
    (void)sub32(ecx, (uint32_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_495366;
    goto L_495359;
L_495359:
    (void)sub32(ecx, (uint32_t)0x61u, &f);
    if (f.cf) goto L_495363;
    goto L_49535E;
L_49535E:
    (void)sub32(ecx, (uint32_t)0x7Au, &f);
    if ((f.cf || f.zf)) goto L_495366;
    goto L_495363;
L_495363:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_495366:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_49534E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_49534E:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    (void)sub32(ecx, (uint32_t)0x41u, &f);
    if (f.cf) goto L_495359;
    goto L_495354;
L_495354:
    (void)sub32(ecx, (uint32_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_495366;
    goto L_495359;
L_495359:
    (void)sub32(ecx, (uint32_t)0x61u, &f);
    if (f.cf) goto L_495363;
    goto L_49535E;
L_49535E:
    (void)sub32(ecx, (uint32_t)0x7Au, &f);
    if ((f.cf || f.zf)) goto L_495366;
    goto L_495363;
L_495363:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_495366:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_495370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495370:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (f.zf) goto L_495398;
    goto L_49537A;
L_49537A:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (f.cf) goto L_495384;
    goto L_49537F;
L_49537F:
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_495398;
    goto L_495384;
L_495384:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_49538E;
    goto L_495389;
L_495389:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_495398;
    goto L_49538E;
L_49538E:
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (f.cf) goto L_495400;
    goto L_495393;
L_495393:
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if ((!f.cf && !f.zf)) goto L_495400;
    goto L_495398;
L_495398:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (f.zf) goto L_4953C3;
    goto L_4953A5;
L_4953A5:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (f.cf) goto L_4953AF;
    goto L_4953AA;
L_4953AA:
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_4953C3;
    goto L_4953AF;
L_4953AF:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_4953B9;
    goto L_4953B4;
L_4953B4:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_4953C3;
    goto L_4953B9;
L_4953B9:
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (f.cf) goto L_495400;
    goto L_4953BE;
L_4953BE:
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if ((!f.cf && !f.zf)) goto L_495400;
    goto L_4953C3;
L_4953C3:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(((uint8_t)eax));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (f.zf) goto L_4953EE;
    goto L_4953D0;
L_4953D0:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (f.cf) goto L_4953DA;
    goto L_4953D5;
L_4953D5:
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((f.cf || f.zf)) goto L_4953EE;
    goto L_4953DA;
L_4953DA:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.cf) goto L_4953E4;
    goto L_4953DF;
L_4953DF:
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_4953EE;
    goto L_4953E4;
L_4953E4:
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (f.cf) goto L_495400;
    goto L_4953E9;
L_4953E9:
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if ((!f.cf && !f.zf)) goto L_495400;
    goto L_4953EE;
L_4953EE:
    ecx = (uint32_t)(((uint8_t)ecx));
    esp -= 4; M32(esp) = 0x4953F6u; SPILL(); f_495340(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_495400;
    goto L_4953FA;
L_4953FA:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_495400:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_495410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1B8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
L_495430:
    (void)sub32(esi, (uint32_t)0xC3u, &f);
    if (!f.cf) goto L_49544F;
    goto L_495438;
L_495438:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x5C83ECu)));
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)(((uint8_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x5C83ECu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_495430;
    goto L_49544F;
L_49544F:
    ecx = (uint32_t)((uint32_t)(esi + 0x4Fu));
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_49548D;
    goto L_49545E;
L_49545E:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_495485;
    goto L_495462;
L_495462:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_495485;
    goto L_495467;
L_495467:
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
L_495470:
    (void)sub32(esi, ecx, &f);
    if (!f.cf) goto L_495485;
    goto L_495474;
L_495474:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + esi)));
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)(((uint8_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(edx + esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_495470;
    goto L_495485;
L_495485:
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)((uint8_t)0x0u);
L_49548D:
    (void)sub32(esi, (uint32_t)0xC4u, &f);
    if (!f.cf) goto L_4954C1;
    goto L_495495;
L_495495:
    ecx = (uint32_t)((uint32_t)0x5C83F8u);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_4954A0:
    (void)sub32(esi, (uint32_t)0xC3u, &f);
    if (!f.cf) goto L_4954B9;
    goto L_4954A8;
L_4954A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + esi)));
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)(((uint8_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(ecx + esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4954A0;
    goto L_4954B9;
L_4954B9:
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)((uint8_t)0x0u);
L_4954C1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4954CBu; SPILL(); f_495370(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4954EE;
    goto L_4954CF;
L_4954CF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    esp -= 4; M32(esp) = 0x4954DCu; SPILL(); f_4952D0(c); RELOAD();
    M16((uint32_t)(ebp + esi + 0xFFFFFF26u)) = (uint16_t)((uint16_t)0x203Au);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    goto L_495581;
L_4954EE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFBu));
L_4954F8:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_495501;
    goto L_4954FC;
L_4954FC:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_49551A;
    goto L_495501;
L_495501:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x5C3030u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_4954F8;
    goto L_49551A;
L_49551A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(esi, (uint32_t)0xC4u, &f);
    if (!f.cf) goto L_4955B8;
    goto L_495527;
L_495527:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_495549;
    goto L_49552C;
L_49552C:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_495530:
    (void)sub32(esi, (uint32_t)0xC3u, &f);
    if (!f.cf) goto L_495549;
    goto L_495538;
L_495538:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + esi)));
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)(((uint8_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(ecx + esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_495530;
    goto L_495549;
L_495549:
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(esi, (uint32_t)0xC4u, &f);
    if (!f.cf) goto L_4955B8;
    goto L_495559;
L_495559:
    ecx = (uint32_t)((uint32_t)0x5C83DCu);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_495560:
    (void)sub32(esi, (uint32_t)0xC3u, &f);
    if (!f.cf) goto L_495579;
    goto L_495568;
L_495568:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + esi)));
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)(((uint8_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(ecx + esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_495560;
    goto L_495579;
L_495579:
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)((uint8_t)0x0u);
L_495581:
    (void)sub32(esi, (uint32_t)0xC4u, &f);
    if (!f.cf) goto L_4955B8;
    goto L_495589;
L_495589:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4955B0;
    goto L_495590;
L_495590:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4955B0;
    goto L_495595;
L_495595:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_495597:
    (void)sub32(esi, (uint32_t)0xC3u, &f);
    if (!f.cf) goto L_4955B0;
    goto L_49559F;
L_49559F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + esi)));
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)(((uint8_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(ecx + esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_495597;
    goto L_4955B0;
L_4955B0:
    M8((uint32_t)(ebp + esi + 0xFFFFFF20u)) = (uint8_t)((uint8_t)0x0u);
L_4955B8:
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(ebx);
    if (f.zf) goto L_4955F7;
    goto L_4955C3;
L_4955C3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE48u));
    esp -= 4; M32(esp) = 0x4955D5u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE48u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4955E5u; SPILL(); f_497000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4955F3u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4955F7:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esp -= 4; M32(esp) = 0x495602u; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x495602u);
    { SPILL(); rt_call(c, 0x495603u); return; }
}

void f_495610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0x84u, &f);
    if (!f.cf) goto L_49563C;
    goto L_495625;
L_495625:
    { uint32_t v_ = 0x5C83E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495630u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_49563C;
    goto L_495637;
L_495637:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49563C:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x2B4u)), &f);
    if ((f.cf || f.zf)) goto L_49565B;
    goto L_495644;
L_495644:
    { uint32_t v_ = 0x5C8420u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x495653u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49565B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_495670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_4956B9;
    goto L_4956A2;
L_4956A2:
    { uint32_t v_ = 0x5C8434u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4956B1u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4956B9:
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x3u, &f);
    if ((f.cf || f.zf)) goto L_4956DB;
    goto L_4956BF;
L_4956BF:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x3u), &f);
    if (f.zf) goto L_4956DB;
    goto L_4956C4;
L_4956C4:
    { uint32_t v_ = 0x5C83FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4956D3u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4956DB:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x80u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x81u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x82u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x83u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1555554Au, &f);
    if ((!f.cf && !f.zf)) goto L_49596F;
    goto L_495712;
L_495712:
    eax = (uint32_t)((uint32_t)(ecx + 0xBu));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_49596F;
    goto L_495723;
L_495723:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x41u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x42u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x43u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if (f.cf) goto L_495761;
    goto L_49574A;
L_49574A:
    { uint32_t v_ = 0x5C8484u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x495759u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_495761:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_495778;
    goto L_495766;
L_495766:
    { uint32_t v_ = 0x5C84A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x495775u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_495778:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x26u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x27u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x61637370u, &f);
    if (f.zf) goto L_4957B6;
    goto L_49579F;
L_49579F:
    { uint32_t v_ = 0x5C8454u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4957AEu; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4957B6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(eax, TL32((uint32_t)(0x5C3018u)), &f);
    if (!f.zf) goto L_4957D7;
    goto L_4957C1;
L_4957C1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, TL32((uint32_t)(0x5C301Cu)), &f);
    if (!f.zf) goto L_4957D7;
    goto L_4957CC;
L_4957CC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x5C3020u)), &f);
    if (f.zf) goto L_4957EA;
    goto L_4957D7;
L_4957D7:
    { uint32_t v_ = 0x5C8468u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4957E7u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4957EA:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x11u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x12u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x13u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x47524159u, &f);
    if (f.zf) goto L_495851;
    goto L_495811;
L_495811:
    (void)sub32(ecx, (uint32_t)0x52474220u, &f);
    if (f.zf) goto L_495830;
    goto L_495819;
L_495819:
    { uint32_t v_ = 0x5C84C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x495828u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_495830:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_495872;
    goto L_495836;
L_495836:
    { uint32_t v_ = 0x5C8508u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52474220u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x495849u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_495851:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_495872;
    goto L_495857;
L_495857:
    { uint32_t v_ = 0x5C8538u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x47524159u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49586Au; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_495872:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xDu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xEu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x6E6D636Cu, &f);
    if ((!f.cf && !f.zf)) goto L_4958F5;
    goto L_495899;
L_495899:
    if (f.zf) goto L_4958E9;
    goto L_49589B;
L_49589B:
    (void)sub32(ecx, (uint32_t)0x61627374u, &f);
    if (f.zf) goto L_4958CE;
    goto L_4958A3;
L_4958A3:
    (void)sub32(ecx, (uint32_t)0x6C696E6Bu, &f);
    if (f.zf) goto L_4958B3;
    goto L_4958AB;
L_4958AB:
    (void)sub32(ecx, (uint32_t)0x6D6E7472u, &f);
    goto L_49590B;
L_4958B3:
    { uint32_t v_ = 0x5C85A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6C696E6Bu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4958C6u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4958CE:
    { uint32_t v_ = 0x5C84E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x61627374u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4958E1u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4958E9:
    { uint32_t v_ = 0x5C85C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6E6D636Cu; esp -= 4; M32(esp) = v_; }
    goto L_495913;
L_4958F5:
    (void)sub32(ecx, (uint32_t)0x70727472u, &f);
    if (f.zf) goto L_49591F;
    goto L_4958FD;
L_4958FD:
    (void)sub32(ecx, (uint32_t)0x73636E72u, &f);
    if (f.zf) goto L_49591F;
    goto L_495905;
L_495905:
    (void)sub32(ecx, (uint32_t)0x73706163u, &f);
L_49590B:
    if (f.zf) goto L_49591F;
    goto L_49590D;
L_49590D:
    { uint32_t v_ = 0x5C8564u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_495913:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49591Cu; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_49591F:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x15u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x16u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x17u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x4C616220u, &f);
    if (f.zf) goto L_495965;
    goto L_495946;
L_495946:
    (void)sub32(ecx, (uint32_t)0x58595A20u, &f);
    if (f.zf) goto L_495965;
    goto L_49594E;
L_49594E:
    { uint32_t v_ = 0x5C8584u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49595Du; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_495965:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49596F:
    { uint32_t v_ = 0x5C840Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x49597Eu; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_495990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x80u)));
    esi = (uint32_t)((uint32_t)(esi + 0x84u));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFDu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFEu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_495A70;
    goto L_4959D8;
L_4959D8:
L_4959E0:
    edi = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x5u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x6u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x7u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((!f.cf && !f.zf)) goto L_495A7C;
    goto L_495A22;
L_495A22:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x9u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xAu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xBu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_495A7C;
    goto L_495A4A;
L_495A4A:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x3u), &f);
    if (f.zf) goto L_495A63;
    goto L_495A4F;
L_495A4F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x5C8658u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495A60u; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_495A63:
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_4959E0;
    goto L_495A70;
L_495A70:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_495A7C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x5C8638u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495A8Du; SPILL(); f_495410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_495AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(esi + 0x275u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_495C08;
    goto L_495AB8;
L_495AB8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x100u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10000u), &f);
    if (!f.zf) goto L_495AD8;
    goto L_495AC5;
L_495AC5:
    (void)logic32((uint32_t)(eax & (uint32_t)0x800000u), &f);
    if (!f.zf) goto L_495BFE;
    goto L_495AD0;
L_495AD0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_495BFE;
    goto L_495AD8;
L_495AD8:
    edx = (uint32_t)((uint32_t)(esi + 0x184u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x495AE6u; SPILL(); f_494F50(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_495BFE;
    goto L_495AEE;
L_495AEE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ecx + eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_495C08;
    goto L_495B10;
L_495B10:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_495C08;
    goto L_495B18;
L_495B18:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esp -= 4; M32(esp) = 0x495B26u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_495C08;
    goto L_495B31;
L_495B31:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ebx, (uint32_t)0x8000u, &f);
    if ((!f.cf && !f.zf)) goto L_495C08;
    goto L_495B40;
L_495B40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_495C08;
    goto L_495B4B;
L_495B4B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esp -= 4; M32(esp) = 0x495B5Bu; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_495C08;
    goto L_495B66;
L_495B66:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, (uint32_t)0x8000u, &f);
    if ((!f.cf && !f.zf)) goto L_495C08;
    goto L_495B75;
L_495B75:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_495C08;
    goto L_495B80;
L_495B80:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x8000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x495B92u; SPILL(); f_495FF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_495C08;
    goto L_495B99;
L_495B99:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(ecx, (uint32_t)0x8000u, &f);
    if ((!f.cf && !f.zf)) goto L_495C08;
    goto L_495BA4;
L_495BA4:
    eax = (uint32_t)((uint32_t)(ecx + edi));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(eax, (uint32_t)0x8001u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_495C08;
    goto L_495BB0;
L_495BB0:
    (void)sub32(eax, (uint32_t)0x8000u, &f);
    if ((f.zf || f.sf != f.of)) goto L_495BBC;
    goto L_495BB7;
L_495BB7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_495BC3;
L_495BBC:
    if ((f.sf == f.of)) goto L_495BDD;
    goto L_495BBE;
L_495BBE:
    eax = (uint32_t)((uint32_t)0x1u);
L_495BC3:
    (void)sub32(ebx, edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_495BD3;
    goto L_495BC7;
L_495BC7:
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_495BCF;
    goto L_495BCB;
L_495BCB:
    edi = (uint32_t)(add32(edi, eax, &f));
    goto L_495BDD;
L_495BCF:
    (void)sub32(ebx, edi, &f);
    if ((f.sf != f.of)) goto L_495BDB;
    goto L_495BD3;
L_495BD3:
    (void)sub32(ebx, ecx, &f);
    if ((f.sf != f.of)) goto L_495BDB;
    goto L_495BD7;
L_495BD7:
    ebx = (uint32_t)(add32(ebx, eax, &f));
    goto L_495BDD;
L_495BDB:
    ecx = (uint32_t)(add32(ecx, eax, &f));
L_495BDD:
    eax = (uint32_t)((uint32_t)(ecx + edi));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(eax, (uint32_t)0x8000u, &f);
    if (!f.zf) goto L_495C0F;
    goto L_495BE9;
L_495BE9:
    TS16((uint32_t)(esi + 0x276u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(esi + 0x278u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_495BFE:
    TS32((uint32_t)(esi + 0x276u), (uint32_t)((uint32_t)0x5B8A1B38u));
L_495C08:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_495C0F:
    edx = (uint32_t)((uint32_t)0x5C85F0u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495C1Bu; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x495C1Bu);
    { SPILL(); rt_call(c, 0x495C1Cu); return; }
}

void f_495C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_495C38;
    goto L_495C31;
L_495C31:
    edx = (uint32_t)((uint32_t)0x5C861Cu);
    goto L_495C45;
L_495C38:
    (void)sub32(ebx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_495C4F;
    goto L_495C40;
L_495C40:
    edx = (uint32_t)((uint32_t)0x5C86CCu);
L_495C45:
    esp -= 4; M32(esp) = 0x495C4Au; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495C4F:
    eax = (uint32_t)((uint32_t)(ebx + 0x7u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(eax, (uint32_t)0x1FFFFFF8u, &f);
    if ((f.cf || f.zf)) goto L_495C6D;
    goto L_495C5C;
L_495C5C:
    edx = (uint32_t)((uint32_t)0x5C86E8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495C68u; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495C6D:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x2A8u)), &f);
    if ((f.cf || f.zf)) goto L_495C86;
    goto L_495C75;
L_495C75:
    edx = (uint32_t)((uint32_t)0x5C8684u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495C81u; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495C86:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_495C94;
    goto L_495C8D;
L_495C8D:
    edx = (uint32_t)((uint32_t)0x5C86ACu);
    goto L_495CA1;
L_495C94:
    (void)sub32(ebx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_495CAD;
    goto L_495C9C;
L_495C9C:
    edx = (uint32_t)((uint32_t)0x5C8750u);
L_495CA1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495CA8u; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495CAD:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x2ACu)), &f);
    if ((f.cf || f.zf)) goto L_495CC6;
    goto L_495CB5;
L_495CB5:
    edx = (uint32_t)((uint32_t)0x5C8770u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495CC1u; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495CC6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_495CF3;
    goto L_495CCE;
L_495CCE:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_495CF3;
    goto L_495CD3;
L_495CD3:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_495CF3;
    goto L_495CD8;
L_495CD8:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_495CF3;
    goto L_495CDD;
L_495CDD:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.zf) goto L_495CF3;
    goto L_495CE2;
L_495CE2:
    edx = (uint32_t)((uint32_t)0x5C8718u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495CEEu; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495CF3:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_495D09;
    goto L_495CFA;
L_495CFA:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_495D09;
    goto L_495CFF;
L_495CFF:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if (f.zf) goto L_495D09;
    goto L_495D04;
L_495D04:
    (void)sub32(ebx, (uint32_t)0x6u, &f);
    if ((f.zf || f.sf != f.of)) goto L_495D1A;
    goto L_495D09;
L_495D09:
    edx = (uint32_t)((uint32_t)0x5C8734u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495D15u; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495D1A:
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_495D27;
    goto L_495D1F;
L_495D1F:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x8u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_495D3C;
    goto L_495D25;
L_495D25:
    goto L_495D4D;
L_495D27:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_495D36;
    goto L_495D2C;
L_495D2C:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (f.zf) goto L_495D36;
    goto L_495D31;
L_495D31:
    (void)sub32(ebx, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_495D4D;
    goto L_495D36;
L_495D36:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x8u, &f);
    if ((f.sf == f.of)) goto L_495D4D;
    goto L_495D3C;
L_495D3C:
    edx = (uint32_t)((uint32_t)0x5C87F0u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495D48u; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495D4D:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_495D64;
    goto L_495D53;
L_495D53:
    edx = (uint32_t)((uint32_t)0x5C8824u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495D5Fu; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495D64:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_495D7B;
    goto L_495D6A;
L_495D6A:
    edx = (uint32_t)((uint32_t)0x5C8798u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495D76u; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495D7B:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_495D99;
    goto L_495D84;
L_495D84:
    (void)sub32(TL32((uint32_t)(esi + 0x280u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_495D99;
    goto L_495D8D;
L_495D8D:
    edx = (uint32_t)((uint32_t)0x5C87BCu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495D99u; SPILL(); f_497000(c); RELOAD();
L_495D99:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_495DE9;
    goto L_495DA0;
L_495DA0:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x280u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_495DC1;
    goto L_495DA9;
L_495DA9:
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (!f.zf) goto L_495DC1;
    goto L_495DAE;
L_495DAE:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_495DC1;
    goto L_495DB7;
L_495DB7:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_495DD2;
    goto L_495DBC;
L_495DBC:
    (void)sub32(ebx, (uint32_t)0x6u, &f);
    if (f.zf) goto L_495DD2;
    goto L_495DC1;
L_495DC1:
    edx = (uint32_t)((uint32_t)0x5C885Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495DCDu; SPILL(); f_497000(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x1u);
L_495DD2:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_495DE9;
    goto L_495DDB;
L_495DDB:
    edx = (uint32_t)((uint32_t)0x5C887Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495DE7u; SPILL(); f_497000(c); RELOAD();
    goto L_495DF4;
L_495DE9:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (f.zf) goto L_495DF4;
    goto L_495DEE;
L_495DEE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_495DF4:
    edx = (uint32_t)((uint32_t)0x5C8848u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x495E00u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x495E00u);
    { SPILL(); rt_call(c, 0x495E01u); return; }
}

void f_495E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_495EF5;
    goto L_495E2E;
L_495E2E:
L_495E30:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + ebx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFD5u, &f));
    (void)sub32(ecx, (uint32_t)0x3Au, &f);
    if ((!f.cf && !f.zf)) goto L_495EEF;
    goto L_495E40;
L_495E40:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x495F24u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x495F08u)); goto L_dispatch; }
L_495E4E:
    esi = (uint32_t)((uint32_t)0x4u);
    goto L_495E76;
L_495E55:
    esi = (uint32_t)((uint32_t)0x84u);
    goto L_495E76;
L_495E5C:
    esi = (uint32_t)((uint32_t)0x10u);
    goto L_495E76;
L_495E63:
    esi = (uint32_t)((uint32_t)0x8u);
    goto L_495E76;
L_495E6A:
    esi = (uint32_t)((uint32_t)0x108u);
    goto L_495E76;
L_495E71:
    esi = (uint32_t)((uint32_t)0x20u);
L_495E76:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3Cu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFCu, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_495EEF;
    goto L_495E8A;
L_495E8A:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x495F80u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x495F60u)); goto L_dispatch; }
L_495E98:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3Cu), &f);
    if (!f.zf) goto L_495EEF;
    goto L_495E9C;
L_495E9C:
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    goto L_495EE5;
L_495EA0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_495EEF;
    goto L_495EA4;
L_495EA4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_495EAC;
    goto L_495EA8;
L_495EA8:
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    goto L_495EE5;
L_495EAC:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1C0u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    goto L_495EE5;
L_495EB8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_495EC4;
    goto L_495EBC;
L_495EBC:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1C0u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x11u), &f));
L_495EC4:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x40u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    goto L_495EE5;
L_495ECB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_495EEF;
    goto L_495ECF;
L_495ECF:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1C0u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    goto L_495EE5;
L_495ED9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3Cu), &f);
    if (!f.zf) goto L_495EEF;
    goto L_495EDD;
L_495EDD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
    goto L_495EE5;
L_495EE2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x48u), &f));
L_495EE5:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.cf) goto L_495E30;
    goto L_495EEF;
L_495EEF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_495EF5:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x495E10u: goto L_495E10; case 0x495E2Eu: goto L_495E2E; case 0x495E30u: goto L_495E30; case 0x495E40u: goto L_495E40; case 0x495E4Eu: goto L_495E4E; case 0x495E55u: goto L_495E55; case 0x495E5Cu: goto L_495E5C; case 0x495E63u: goto L_495E63; case 0x495E6Au: goto L_495E6A; case 0x495E71u: goto L_495E71; case 0x495E76u: goto L_495E76; case 0x495E8Au: goto L_495E8A; case 0x495E98u: goto L_495E98; case 0x495E9Cu: goto L_495E9C; case 0x495EA0u: goto L_495EA0; case 0x495EA4u: goto L_495EA4; case 0x495EA8u: goto L_495EA8; case 0x495EACu: goto L_495EAC; case 0x495EB8u: goto L_495EB8; case 0x495EBCu: goto L_495EBC; case 0x495EC4u: goto L_495EC4; case 0x495ECBu: goto L_495ECB; case 0x495ECFu: goto L_495ECF; case 0x495ED9u: goto L_495ED9; case 0x495EDDu: goto L_495EDD; case 0x495EE2u: goto L_495EE2; case 0x495EE5u: goto L_495EE5; case 0x495EEFu: goto L_495EEF; case 0x495EF5u: goto L_495EF5; default: SPILL(); rt_call(c, jt_); return; }
}

void f_495F08(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495F08:
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(ebp + 0x5Eu), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x5Eu)), ((uint8_t)edx), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(esi + ebx*2 + 0x49u), (uint8_t)(add8(TL8((uint32_t)(esi + ebx*2 + 0x49u)), ((uint8_t)ebx), &f)));
    TS8((uint32_t)(ebx + 0x5Eu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x5Eu)), ((uint8_t)(eax >> 8)), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(edx + 0x5Eu), (uint8_t)(add8(TL8((uint32_t)(edx + 0x5Eu)), ((uint8_t)(ecx >> 8)), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(ecx + 0x5Eu), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x5Eu)), ((uint8_t)(edx >> 8)), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(esp + eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x6u, &f));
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
    eax = (uint32_t)(add32(eax, (uint32_t)0x6060606u, &f));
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
    eax = (uint32_t)(add32(eax, (uint32_t)0x495E9890u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ebx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax + 0xC400495Eu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xC400495Eu)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)(eax >> 8)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax + 0xCB00495Eu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xCB00495Eu)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x7u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7070707u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    SPILL(); rt_int3(c, 0x495F9Eu);
    { SPILL(); rt_call(c, 0x495F9Fu); return; }
}

void f_495F24(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495F24:
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(esp + eax)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x6u, &f));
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
    eax = (uint32_t)(add32(eax, (uint32_t)0x6060606u, &f));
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
    eax = (uint32_t)(add32(eax, (uint32_t)0x495E9890u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ebx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax + 0xC400495Eu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xC400495Eu)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)(eax >> 8)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax + 0xCB00495Eu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xCB00495Eu)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x7u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7070707u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    SPILL(); rt_int3(c, 0x495F9Eu);
    { SPILL(); rt_call(c, 0x495F9Fu); return; }
}

void f_495F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495F60:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ebx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax + 0xC400495Eu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xC400495Eu)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)(eax >> 8)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax + 0xCB00495Eu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xCB00495Eu)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x7u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7070707u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    SPILL(); rt_int3(c, 0x495F9Eu);
    { SPILL(); rt_call(c, 0x495F9Fu); return; }
}

void f_495F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495F80:
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x7u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7070707u, &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    SPILL(); rt_int3(c, 0x495F9Eu);
    { SPILL(); rt_call(c, 0x495F9Fu); return; }
}

void f_495FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x495FC7u; SPILL(); f_495E10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_495FE4;
    goto L_495FCE;
L_495FCE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_495FDB;
    goto L_495FD5;
L_495FD5:
    (void)sub8(TL8((uint32_t)(eax + esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_495FE4;
    goto L_495FDB;
L_495FDB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_495FE4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_495FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_495FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4960BC;
    goto L_496000;
L_496000:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4960AD;
    goto L_496008;
L_496008:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4960AD;
    goto L_496013;
L_496013:
    c->xmm[4].u[0] = edx; c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].d[0] = s_.i[0]; c->xmm[4].d[1] = s_.i[1]; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[2].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[1].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[0].d[0];
    c->xmm[3].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[3].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[5] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[0].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x633BB8u)); c->xmm[0].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4960BC;
    goto L_496094;
L_496094:
    { double a_ = c->xmm[5].d[0], b_ = MF64((uint32_t)(0x633DF0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4960BC;
    goto L_49609E;
L_49609E:
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[5].d[0])));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4960AD:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4960BC:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4960D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4960D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    c->xmm[4].q[0] = M64((uint32_t)(0x633BD0u)); c->xmm[4].q[1] = 0;
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[2].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[0].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[1].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] + MF64((uint32_t)(0x633B00u));
    c->xmm[3].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[3].q[1] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[5] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[0].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x633BB8u)); c->xmm[0].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_49615C;
    goto L_49614A;
L_49614A:
    { double a_ = c->xmm[5].d[0], b_ = MF64((uint32_t)(0x633DF0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_49615C;
    goto L_496154;
L_496154:
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[5].d[0])));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49615C:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_496170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_496170:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49620F;
    goto L_496178;
L_496178:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_49620F;
    goto L_496180;
L_496180:
    c->xmm[4].q[0] = M64((uint32_t)(0x633C60u)); c->xmm[4].q[1] = 0;
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[2].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[0].d[0];
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[1].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[0].d[0];
    c->xmm[3].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[3].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[5] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[0].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x633BB8u)); c->xmm[0].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_49620F;
    goto L_496200;
L_496200:
    { double a_ = c->xmm[5].d[0], b_ = MF64((uint32_t)(0x633DF0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_49620F;
    goto L_49620A;
L_49620A:
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[5].d[0])));
    esp += 4; SPILL(); return;
L_49620F:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_496220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_496220:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xFDu, &f);
    if ((!f.cf && !f.zf)) goto L_4962B5;
    goto L_49622E;
L_49622E:
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x633AA8u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * MF64((uint32_t)(0x633A60u));
    esp -= 4; M32(esp) = 0x496253u; SPILL(); f_58A502(c); RELOAD();
    c->xmm[3].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[3].q[1] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(0x633B40u));
    c->xmm[2].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[2].q[1] = 0;
    c->xmm[4].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[4].q[1] = 0;
    c->xmm[5].d[0] = c->xmm[5].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1] = c->xmm[5];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[2].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[2].d[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[0].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[1].d[0])));
    esp += 4; SPILL(); return;
L_4962B5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    esp += 4; SPILL(); return;
}

void f_4962C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4962C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x154u)), (uint8_t)0x8u, &f);
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    if (!f.zf) goto L_49636F;
    goto L_4962D6;
L_4962D6:
    (void)sub32(eax, (uint32_t)0xFDu, &f);
    if ((!f.cf && !f.zf)) goto L_496368;
    goto L_4962E1;
L_4962E1:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x633AA8u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * MF64((uint32_t)(0x633A60u));
    esp -= 4; M32(esp) = 0x496307u; SPILL(); f_58A502(c); RELOAD();
    c->xmm[3].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[3].q[1] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(0x633B40u));
    c->xmm[2].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[2].q[1] = 0;
    c->xmm[4].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[4].q[1] = 0;
    c->xmm[5].d[0] = c->xmm[5].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1] = c->xmm[5];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[2].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[2].d[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[0].d[0];
    edx = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[1].d[0])));
L_496368:
    eax = (uint32_t)(((uint8_t)edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49636F:
    (void)sub32(eax, (uint32_t)0xFFFDu, &f);
    if ((!f.cf && !f.zf)) goto L_496408;
    goto L_49637A;
L_49637A:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x633A68u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * MF64((uint32_t)(0x633A60u));
    esp -= 4; M32(esp) = 0x4963A0u; SPILL(); f_58A502(c); RELOAD();
    c->xmm[3].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[3].q[1] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(0x633B70u));
    c->xmm[2].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[2].q[1] = 0;
    c->xmm[4].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[4].q[1] = 0;
    c->xmm[5].d[0] = c->xmm[5].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[5]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1] = c->xmm[5];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[2].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[2].d[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[0].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[1].d[0])));
    eax = (uint32_t)(((uint16_t)eax));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_496408:
    eax = (uint32_t)(((uint16_t)edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_496410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_496410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x1u);
    c->xmm[1].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[1].q[1] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0xFu);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[0].d[0];
    ebx = (uint32_t)((uint32_t)(eax*4));
    M64((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].q[0];
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_496490;
    goto L_496489;
L_496489:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_4964C5;
L_496490:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4964A3;
    goto L_49649B;
L_49649B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x49649Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4964AB;
L_4964A3:
    esp -= 4; M32(esp) = 0x4964A8u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4964AB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496624;
    goto L_4964B6;
L_4964B6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4964BFu; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4964C5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_49661D;
    goto L_4964D5;
L_4964D5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_496505;
    goto L_4964D9;
L_4964D9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28Cu)));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4964F0;
    goto L_4964E8;
L_4964E8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4964EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4964F8;
L_4964F0:
    esp -= 4; M32(esp) = 0x4964F5u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4964F8:
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_496630;
    goto L_496502;
L_496502:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_496505:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + ebx*4), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFE8CE8u));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((f.cf || f.zf)) goto L_4965DF;
    goto L_49651C;
L_49651C:
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(logic32(0, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    c->xmm[1].d[0] = c->xmm[1].d[0] * MF64((uint32_t)(0x633A60u));
    M64((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].q[0];
L_496536:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x49655Cu; SPILL(); f_58A502(c); RELOAD();
    c->xmm[3].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[3].q[1] = 0;
    c->xmm[4] = c->xmm[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * MF64((uint32_t)(0x633B70u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[1].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[1].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.d[0] = MF64((uint32_t)(0x633C80u)); t_; }); for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[1].q[1] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].q[1] = 0;
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[0].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[2].d[0])));
    TS16((uint32_t)(edi + ecx*2), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (f.cf) goto L_496536;
    goto L_4965DD;
L_4965DD:
    goto L_49660D;
L_4965DF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(logic32(0, &f));
L_4965E4:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4965FE;
    goto L_4965F0;
L_4965F0:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xFFFFu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
L_4965FE:
    TS16((uint32_t)(edi + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x100u, &f);
    if (f.cf) goto L_4965E4;
    goto L_49660B;
L_49660B:
    esi = (uint32_t)(ecx);
L_49660D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if (f.cf) goto L_4964D5;
    goto L_49661D;
L_49661D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_496624:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x496630u; SPILL(); f_496FD0(c); RELOAD();
L_496630:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)((uint32_t)0x5C8960u);
    esp -= 4; M32(esp) = 0x49663Du; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49663Du);
    { SPILL(); rt_call(c, 0x49663Eu); return; }
}

void f_496640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_496640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x10u);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(edx*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_496686;
    goto L_496682;
L_496682:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_4966BB;
L_496686:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496699;
    goto L_496691;
L_496691:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x496694u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4966A1;
L_496699:
    esp -= 4; M32(esp) = 0x49669Eu; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4966A1:
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_496876;
    goto L_4966AB;
L_4966AB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4966B4u; SPILL(); f_567AD0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4966BB:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_496702;
    goto L_4966C7;
L_4966C7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4966CF;
    goto L_4966CB;
L_4966CB:
    eax = (uint32_t)(logic32(0, &f));
    goto L_4966FA;
L_4966CF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4966E6;
    goto L_4966DE;
L_4966DE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4966E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4966EE;
L_4966E6:
    esp -= 4; M32(esp) = 0x4966EBu; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4966EE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496876;
    goto L_4966F6;
L_4966F6:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_4966FA:
    TS32((uint32_t)(ebx + edi*4), (uint32_t)(eax));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_4966C7;
    goto L_496702;
L_496702:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
L_496710:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x101u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0xFFFFFF80u, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xFFFDu, &f);
    if ((!f.cf && !f.zf)) goto L_4967C1;
    goto L_496731;
L_496731:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x633A68u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * MF64((uint32_t)(0x633A60u));
    esp -= 4; M32(esp) = 0x496757u; SPILL(); f_58A502(c); RELOAD();
    c->xmm[3].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[3].q[1] = 0;
    c->xmm[4] = c->xmm[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * MF64((uint32_t)(0x633B70u));
    c->xmm[1].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[1].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.d[0] = MF64((uint32_t)(0x633C80u)); t_; }); for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[1].q[1] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[0].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[2].d[0])));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_4967C4;
L_4967C1:
    eax = (uint32_t)(((uint16_t)ecx));
L_4967C4:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)0x80008001u);
    edx = (uint32_t)(add32(edx, (uint32_t)0x8000u, &f));
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0xFu, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_49681E;
    goto L_4967E8;
L_4967E8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
L_496800:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    TS16((uint32_t)(eax + edx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_496800;
    goto L_49681E;
L_49681E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.cf) goto L_496710;
    goto L_496832;
L_496832:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x8u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_49686F;
    goto L_49683D;
L_49683D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
L_496850:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    TS16((uint32_t)(eax + edx*2), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_496850;
    goto L_49686F;
L_49686F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_496876:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x496882u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x496882u);
    { SPILL(); rt_call(c, 0x496883u); return; }
}

void f_496890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_496890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_49696F;
    goto L_4968A5;
L_4968A5:
    esi = (uint32_t)(logic32(0, &f));
L_4968A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFE8CE8u));
    (void)sub32(eax, (uint32_t)0x2710u, &f);
    if ((f.cf || f.zf)) goto L_4969B5;
    goto L_4968BD;
L_4968BD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_4968D0:
    edi = (uint32_t)((uint32_t)(esi + ebx));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(eax, (uint32_t)0xFDu, &f);
    if ((!f.cf && !f.zf)) goto L_49699A;
    goto L_4968E0;
L_4968E0:
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = ebx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].d[0] = s_.i[0]; c->xmm[1].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x633AA8u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * MF64((uint32_t)(0x633A60u));
    esp -= 4; M32(esp) = 0x496905u; SPILL(); f_58A502(c); RELOAD();
    c->xmm[3].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[3].q[1] = 0;
    c->xmm[4] = c->xmm[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * MF64((uint32_t)(0x633B40u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[1].q[1] = 0;
    c->xmm[4].d[0] = c->xmm[4].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = ({ Xmm t_ = {0}; t_.d[0] = MF64((uint32_t)(0x633C80u)); t_; }); for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[1].q[1] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[0].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[2].d[0])));
    goto L_49699C;
L_49696F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28Cu)));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496986;
    goto L_49697E;
L_49697E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x496981u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49698E;
L_496986:
    esp -= 4; M32(esp) = 0x49698Bu; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49698E:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4968A7;
    goto L_496998;
L_496998:
    goto L_4969C9;
L_49699A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
L_49699C:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (f.cf) goto L_4968D0;
    goto L_4969AE;
L_4969AE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4969B5:
    eax = (uint32_t)(logic32(0, &f));
L_4969B7:
    TS8((uint32_t)(esi + eax), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if (f.cf) goto L_4969B7;
    goto L_4969C2;
L_4969C2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4969C9:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4969D5u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4969D5u);
    { SPILL(); rt_call(c, 0x4969D6u); return; }
}

void f_4969E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4969E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496A0A;
    goto L_4969EF;
L_4969EF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_496A02;
    goto L_4969FA;
L_4969FA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4969FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_496A0A;
L_496A02:
    esp -= 4; M32(esp) = 0x496A07u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_496A0A:
    (void)sub32(TL32((uint32_t)(esi + 0x1BCu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF9u));
    if (f.zf) goto L_496A99;
    goto L_496A25;
L_496A25:
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x1A4u)), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_496A62;
    goto L_496A35;
L_496A35:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1BCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496A5D;
    goto L_496A42;
L_496A42:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_496A55;
    goto L_496A4D;
L_496A4D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x496A50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_496A5D;
L_496A55:
    esp -= 4; M32(esp) = 0x496A5Au; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_496A5D:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_496A35;
    goto L_496A62;
L_496A62:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1BCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496A87;
    goto L_496A6C;
L_496A6C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_496A7F;
    goto L_496A77;
L_496A77:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x496A7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_496A87;
L_496A7F:
    esp -= 4; M32(esp) = 0x496A84u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_496A87:
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x1BCu), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)((uint32_t)(ebx + 0x7u));
L_496A99:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496ABE;
    goto L_496AA3;
L_496AA3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_496AB6;
    goto L_496AAE;
L_496AAE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x496AB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_496ABE;
L_496AB6:
    esp -= 4; M32(esp) = 0x496ABBu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_496ABE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C4u)));
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496AED;
    goto L_496AD2;
L_496AD2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_496AE5;
    goto L_496ADD;
L_496ADD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x496AE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_496AED;
L_496AE5:
    esp -= 4; M32(esp) = 0x496AEAu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_496AED:
    (void)sub32(TL32((uint32_t)(esi + 0x1C8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x1C4u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_496B6C;
    goto L_496B00;
L_496B00:
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x1A4u)), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_496B3D;
    goto L_496B10;
L_496B10:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496B38;
    goto L_496B1D;
L_496B1D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_496B30;
    goto L_496B28;
L_496B28:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x496B2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_496B38;
L_496B30:
    esp -= 4; M32(esp) = 0x496B35u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_496B38:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_496B10;
    goto L_496B3D;
L_496B3D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496B62;
    goto L_496B47;
L_496B47:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_496B5A;
    goto L_496B52;
L_496B52:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x496B55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_496B62;
L_496B5A:
    esp -= 4; M32(esp) = 0x496B5Fu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_496B62:
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)((uint32_t)0x0u));
L_496B6C:
    (void)sub32(TL32((uint32_t)(esi + 0x1CCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_496BF9;
    goto L_496B79;
L_496B79:
    ecx = (uint32_t)((uint32_t)0x8u);
    ebx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(esi + 0x1A4u)), &f));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_496BBE;
    goto L_496B91;
L_496B91:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1CCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496BB9;
    goto L_496B9E;
L_496B9E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_496BB1;
    goto L_496BA9;
L_496BA9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x496BACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_496BB9;
L_496BB1:
    esp -= 4; M32(esp) = 0x496BB6u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_496BB9:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_496B91;
    goto L_496BBE;
L_496BBE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1CCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496BEF;
    goto L_496BC8;
L_496BC8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_496BE7;
    goto L_496BD3;
L_496BD3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x496BD6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x1CCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_496BE7:
    esp -= 4; M32(esp) = 0x496BECu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_496BEF:
    TS32((uint32_t)(esi + 0x1CCu), (uint32_t)((uint32_t)0x0u));
L_496BF9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_496C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_496C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1B8u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(esi + 0x1B8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_496C2A;
    goto L_496C21;
L_496C21:
    (void)sub32(TL32((uint32_t)(esi + 0x1BCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_496C47;
    goto L_496C2A;
L_496C2A:
    edx = (uint32_t)((uint32_t)0x5C889Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x496C36u; SPILL(); f_497000(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x496C3Du; SPILL(); f_4969E0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1B8u));
L_496C47:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1ACu)));
    c->xmm[1].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[1].q[1] = 0;
    c->xmm[6].q[0] = M64((uint32_t)(0x633BD0u)); c->xmm[6].q[1] = 0;
    c->xmm[2].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[2].q[1] = 0;
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    c->xmm[7].q[0] = M64((uint32_t)(0x633C80u)); c->xmm[7].q[1] = 0;
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[0].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x633DF0u)); c->xmm[5].q[1] = 0;
    c->xmm[3] = c->xmm[1];
    M64((uint32_t)(esp + 0x10u)) = c->xmm[1].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[6].d[0];
    c->xmm[1] = c->xmm[7];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    c->xmm[3].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[3].q[1] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x633BB8u)); c->xmm[0].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[4].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_496CF3;
    goto L_496CE7;
L_496CE7:
    { double a_ = c->xmm[4].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_496CF3;
    goto L_496CED;
L_496CED:
    edi = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[4].d[0])));
    goto L_496CF5;
L_496CF3:
    edi = (uint32_t)(logic32(0, &f));
L_496CF5:
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_496E24;
    goto L_496D01;
L_496D01:
    c->xmm[0].u[0] = ebx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[2].q[1] = 0;
    c->xmm[1] = c->xmm[7];
    c->xmm[6].d[0] = c->xmm[6].d[0] / c->xmm[0].d[0];
    c->xmm[3] = c->xmm[6];
    c->xmm[3].d[0] = c->xmm[3].d[0] * MF64((uint32_t)(0x633BD0u));
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    c->xmm[3].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[3].q[1] = 0;
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x633BB8u)); c->xmm[0].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[4].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_496D82;
    goto L_496D76;
L_496D76:
    { double a_ = c->xmm[4].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_496D82;
    goto L_496D7C;
L_496D7C:
    ebx = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[4].d[0])));
    goto L_496D84;
L_496D82:
    ebx = (uint32_t)(logic32(0, &f));
L_496D84:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496E18;
    goto L_496D90;
L_496D90:
    c->xmm[6].d[0] = c->xmm[6].d[0] * MF64((uint32_t)(0x633C60u));
    c->xmm[1] = c->xmm[7];
    c->xmm[2].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[2].q[1] = 0;
    c->xmm[6].d[0] = c->xmm[6].d[0] * MF64((uint32_t)(esp + 0x10u));
    c->xmm[6].d[0] = c->xmm[6].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[6]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[3] = c->xmm[6];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] + c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[1].q[1] = 0;
    c->xmm[0] = c->xmm[3];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[6].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[0].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x633BB8u)); c->xmm[0].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[3].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_496E10;
    goto L_496DF9;
L_496DF9:
    { double a_ = c->xmm[3].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_496E10;
    goto L_496DFF;
L_496DFF:
    c->xmm[6].q[0] = M64((uint32_t)(0x633BD0u)); c->xmm[6].q[1] = 0;
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[3].d[0])));
    c->xmm[3] = c->xmm[1];
    goto L_496E2F;
L_496E10:
    c->xmm[3].q[0] = M64((uint32_t)(0x633B10u)); c->xmm[3].q[1] = 0;
L_496E18:
    c->xmm[6].q[0] = M64((uint32_t)(0x633BD0u)); c->xmm[6].q[1] = 0;
    eax = (uint32_t)(logic32(0, &f));
    goto L_496E2F;
L_496E24:
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x186A0u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
L_496E2F:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_496E7B;
    goto L_496E38;
L_496E38:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x496E42u; SPILL(); f_496890(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0x600080u), &f);
    if (f.zf) goto L_496FC0;
    goto L_496E52;
L_496E52:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x1C4u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x496E60u; SPILL(); f_496890(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1C0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x496E71u; SPILL(); f_496890(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_496E7B:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x153u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_496EA9;
    goto L_496E84;
L_496E84:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1D0u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1D1u)));
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    eax = (uint32_t)(((uint8_t)ecx));
    ebx = (uint32_t)(((uint8_t)edx));
    if ((!f.cf && !f.zf)) { ebx = (uint32_t)(eax); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1D2u)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.cf || f.zf)) goto L_496EAF;
    goto L_496EA5;
L_496EA5:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    goto L_496EAF;
L_496EA9:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1D3u)));
L_496EAF:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub8(((uint8_t)eax), (uint8_t)0xEu, &f);
    if ((!f.cf && !f.zf)) goto L_496EBC;
    goto L_496EB6;
L_496EB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    goto L_496EBE;
L_496EBC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_496EBE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x4000400u), &f));
    if (f.zf) goto L_496ED1;
    goto L_496EC9;
L_496EC9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_496ED1;
    goto L_496ECD;
L_496ECD:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5u);
    goto L_496EDE;
L_496ED1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    ecx = (uint32_t)(((uint8_t)eax));
    edi = (uint32_t)((uint32_t)0x8u);
    if ((!f.cf && !f.zf)) { ecx = (uint32_t)(edi); }
L_496EDE:
    edi = (uint32_t)(((uint8_t)ecx));
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_496F7B;
    goto L_496EEF;
L_496EEF:
    c->xmm[0].u[0] = M32((uint32_t)(esp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x633DA0u)); c->xmm[2].q[1] = 0;
    c->xmm[6].d[0] = c->xmm[6].d[0] / c->xmm[0].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + MF64((uint32_t)(0x633B00u));
    { Xmm s_ = c->xmm[6]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1] = c->xmm[6];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[7].d[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[6].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (!(a_ <= b_)) ? ~0ull : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[0].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x633BB8u)); c->xmm[0].q[1] = 0;
    { double a_ = c->xmm[0].d[0], b_ = c->xmm[1].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_496F68;
    goto L_496F4D;
L_496F4D:
    { double a_ = c->xmm[1].d[0], b_ = c->xmm[5].d[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_496F68;
    goto L_496F53;
L_496F53:
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(c->xmm[1].d[0])));
    edx = (uint32_t)((uint32_t)(esi + 0x1BCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x496F66u; SPILL(); f_496640(c); RELOAD();
    goto L_496F8D;
L_496F68:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1BCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x496F79u; SPILL(); f_496640(c); RELOAD();
    goto L_496F8D;
L_496F7B:
    { uint32_t v_ = M32((uint32_t)(esp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x1BCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x496F8Du; SPILL(); f_496410(c); RELOAD();
L_496F8D:
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x7Cu)) & (uint32_t)0x600080u), &f);
    if (f.zf) goto L_496FC0;
    goto L_496F99;
L_496F99:
    { uint32_t v_ = M32((uint32_t)(esp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x1CCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x496FABu; SPILL(); f_496410(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(esp + 0x20u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x1C8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x496FBDu; SPILL(); f_496410(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_496FC0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_496FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_496FD0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_496FE9;
    goto L_496FDB;
L_496FDB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_496FE9;
    goto L_496FE2;
L_496FE2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x496FE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_496FE9:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x496FF2u; SPILL(); f_497380(c); RELOAD();
    SPILL(); rt_int3(c, 0x496FF2u);
    { SPILL(); rt_call(c, 0x496FF3u); return; }
}

void f_497000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497000:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_49703D;
    goto L_497009;
L_497009:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x23u, &f);
    if (!f.zf) goto L_49702B;
    goto L_49700E;
L_49700E:
    eax = (uint32_t)((uint32_t)0x1u);
L_497013:
    (void)sub8(TL8((uint32_t)(eax + edx)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_49702B;
    goto L_497019;
L_497019:
    (void)sub8(TL8((uint32_t)(eax + edx + 0x1u)), (uint8_t)0x20u, &f);
    if (f.zf) goto L_49702A;
    goto L_497020;
L_497020:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((f.sf != f.of)) goto L_497013;
    goto L_497028;
L_497028:
    goto L_49702B;
L_49702A:
    eax = (uint32_t)(inc32(eax, &f));
L_49702B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49703D;
    goto L_497032;
L_497032:
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497038u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49703D:
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C8910u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49704Cu; SPILL(); f_576037(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497055u; SPILL(); f_426140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x5C5FD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497064u; SPILL(); f_576037(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49706Du; SPILL(); f_426140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_497080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497080:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x78u)) & (uint32_t)0x200000u), &f);
    if (f.zf) goto L_497091;
    goto L_49708A;
L_49708A:
    esp -= 4; M32(esp) = 0x49708Fu; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497091:
    esp -= 4; M32(esp) = 0x497096u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x497096u);
    { SPILL(); rt_call(c, 0x497097u); return; }
}

void f_4970A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4970A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x120u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)0x18u);
L_4970B5:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x8u, &f));
    edx = (uint32_t)(((uint8_t)edx));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFBFu));
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_4970D8;
    goto L_4970C9;
L_4970C9:
    (void)sub32(edx, (uint32_t)0x5Au, &f);
    if ((f.zf || f.sf != f.of)) goto L_4970D3;
    goto L_4970CE;
L_4970CE:
    (void)sub32(edx, (uint32_t)0x61u, &f);
    if ((f.sf != f.of)) goto L_4970D8;
    goto L_4970D3;
L_4970D3:
    TS8((uint32_t)(eax + esi), (uint8_t)(((uint8_t)edx)));
    goto L_497104;
L_4970D8:
    ecx = (uint32_t)(edx);
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x5Bu));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x5C3044u)));
    TS8((uint32_t)(eax + esi + 0x1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x5C3044u)));
    TS8((uint32_t)(eax + esi + 0x2u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x5Du));
L_497104:
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_4970B5;
    goto L_497109;
L_497109:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_497196;
    goto L_497114;
L_497114:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + esi), (uint16_t)((uint16_t)0x203Au));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_497120:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edx)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_497196;
    goto L_497127;
L_497127:
    TS8((uint32_t)(eax + esi), (uint8_t)(((uint8_t)ebx)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edx + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_497195;
    goto L_497132;
L_497132:
    TS8((uint32_t)(eax + esi + 0x1u), (uint8_t)(((uint8_t)ebx)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_497189;
    goto L_49713E;
L_49713E:
    TS8((uint32_t)(eax + esi + 0x2u), (uint8_t)(((uint8_t)ebx)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edx + 0x3u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_49717D;
    goto L_49714A;
L_49714A:
    TS8((uint32_t)(eax + esi + 0x3u), (uint8_t)(((uint8_t)ebx)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_497171;
    goto L_497156;
L_497156:
    TS8((uint32_t)(eax + esi + 0x4u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    (void)sub32(ecx, (uint32_t)0xC3u, &f);
    if ((f.sf != f.of)) goto L_497120;
    goto L_497168;
L_497168:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497171:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49717D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497189:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497195:
    eax = (uint32_t)(inc32(eax, &f));
L_497196:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4971A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4971A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4971B5;
    goto L_4971B0;
L_4971B0:
    esp -= 4; M32(esp) = 0x4971B5u; SPILL(); f_496FD0(c); RELOAD();
L_4971B5:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF28u));
    esp -= 4; M32(esp) = 0x4971C1u; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF28u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4971D1u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4971D1u);
    { SPILL(); rt_call(c, 0x4971D2u); return; }
}

void f_4971E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4971E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_49720E;
    goto L_4971FA;
L_4971FA:
    esp -= 4; M32(esp) = 0x4971FFu; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x49720Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49720E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esp -= 4; M32(esp) = 0x49721Au; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49722Au; SPILL(); f_497000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497235u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_497240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_49728A;
    goto L_49725F;
L_49725F:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esp -= 4; M32(esp) = 0x49726Bu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49727Bu; SPILL(); f_497000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497286u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49728A:
    esp -= 4; M32(esp) = 0x49728Fu; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49728Fu);
    { SPILL(); f_497290(c); return; }
}

void f_497290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_4972DA;
    goto L_4972AF;
L_4972AF:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esp -= 4; M32(esp) = 0x4972BBu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
L_4972C6:
    esp -= 4; M32(esp) = 0x4972CBu; SPILL(); f_497000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4972D6u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4972DA:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x400000u), &f);
    if (!f.zf) goto L_4972C6;
    goto L_4972E3;
L_4972E3:
    esp -= 4; M32(esp) = 0x4972E8u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4972E8u);
    { SPILL(); rt_call(c, 0x4972E9u); return; }
}

void f_4972F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4972F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_497366;
    goto L_49730A;
L_49730A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497351;
    goto L_497314;
L_497314:
    (void)sub32(TL32((uint32_t)(esi + 0x48u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_497351;
    goto L_49731A;
L_49731A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_497351;
    goto L_49731E;
L_49731E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497329u; SPILL(); f_588FF0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_497351;
    goto L_497333;
L_497333:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x5673C3u));
    esp -= 4; M32(esp) = 0x497351u; SPILL(); f_497630(c); RELOAD();
L_497351:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x0u));
L_497366:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497371u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_497380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497380:
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (uint32_t)((uint32_t)0x5C6D04u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) { eax = (uint32_t)(edx); }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C88FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49739Au; SPILL(); f_576037(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4973A3u; SPILL(); f_426140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x5C5FD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4973B2u; SPILL(); f_576037(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4973BBu; SPILL(); f_426140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4973D8;
    goto L_4973C2;
L_4973C2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4973D8;
    goto L_4973C9;
L_4973C9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4973D8;
    goto L_4973D0;
L_4973D0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4973D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4973D8:
    esp -= 4; M32(esp) = 0x4973DDu; SPILL(); f_577978(c); RELOAD();
    SPILL(); rt_int3(c, 0x4973DDu);
    { SPILL(); rt_call(c, 0x4973DEu); return; }
}

void f_497460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497460:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_497473;
    goto L_49746B;
L_49746B:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497473:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497486;
    goto L_49747E;
L_49747E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x497481u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_49748E;
L_497486:
    esp -= 4; M32(esp) = 0x49748Bu; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_49748E:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4974A6;
    goto L_497494;
L_497494:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49749Du; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4974A6:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4974B2u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4974B2u);
    { SPILL(); rt_call(c, 0x4974B3u); return; }
}

void f_4974C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4974C0:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4974D6;
    goto L_4974C4;
L_4974C4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4974D6;
    goto L_4974CE;
L_4974CE:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4974D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
L_4974D6:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4974DCu; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_4974E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4974E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x8u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(esi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_49751A;
    goto L_4974F2;
L_4974F2:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0x8u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49750E;
    goto L_4974FA;
L_4974FA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x28Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49750E;
    goto L_497504;
L_497504:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x497508u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49750E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497514u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49751A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_497520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4975A5;
    goto L_497535;
L_497535:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_4975A5;
    goto L_49753C;
L_49753C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_497544;
    goto L_497540;
L_497540:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4975A5;
    goto L_497544;
L_497544:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    eax = (uint32_t)(sub32(eax, esi, &f));
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_49759C;
    goto L_49754F;
L_49754F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)(esi + edi));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49755Bu; SPILL(); f_4974E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49759C;
    goto L_497565;
L_497565:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_49757E;
    goto L_497569;
L_497569:
    ecx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497578u; SPILL(); f_588140(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_49757E:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ebx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x49758Fu; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49759C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4975A5:
    edx = (uint32_t)((uint32_t)0x5C8940u);
    esp -= 4; M32(esp) = 0x4975AFu; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4975AFu);
    { SPILL(); f_4975B0(c); return; }
}

void f_4975B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4975B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4975BB;
    goto L_4975B7;
L_4975B7:
    eax = (uint32_t)(logic32(0, &f));
L_4975B9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4975BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4975CE;
    goto L_4975C6;
L_4975C6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x4975C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_4975D6;
L_4975CE:
    esp -= 4; M32(esp) = 0x4975D3u; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4975D6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4975B9;
    goto L_4975DA;
L_4975DA:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4975E6u; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4975E6u);
    { SPILL(); rt_call(c, 0x4975E7u); return; }
}

void f_4975F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4975F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_497622;
    goto L_4975F7;
L_4975F7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49760A;
    goto L_497602;
L_497602:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x497605u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497612;
L_49760A:
    esp -= 4; M32(esp) = 0x49760Fu; SPILL(); f_574EF6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497612:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_497624;
    goto L_497616;
L_497616:
    edx = (uint32_t)((uint32_t)0x5C8960u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497622u; SPILL(); f_497000(c); RELOAD();
L_497622:
    eax = (uint32_t)(logic32(0, &f));
L_497624:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_497630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497630:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497650;
    goto L_497634;
L_497634:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_497650;
    goto L_497638;
L_497638:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x290u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_49764A;
    goto L_497643;
L_497643:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x497646u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
L_49764A:
    esp -= 4; M32(esp) = 0x49764Fu; SPILL(); f_574EF1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_497650:
    esp += 4; SPILL(); return;
}

void f_497660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4977CA;
    goto L_497688;
L_497688:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4977CA;
    goto L_497690;
L_497690:
    esp -= 4; M32(esp) = 0x497695u; SPILL(); f_49C1F0(c); RELOAD();
L_497695:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49769Cu; SPILL(); f_49C2B0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x120u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    (void)sub32(edi, (uint32_t)0x49444154u, &f);
    if (!f.zf) goto L_497737;
    goto L_4976B3;
L_4976B3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4977F1;
    goto L_4976BB;
L_4976BB:
    (void)sub8(TL8((uint32_t)(esi + 0x153u)), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_4976CC;
    goto L_4976C4;
L_4976C4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_4977DB;
    goto L_4976CC;
L_4976CC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_4976FF;
    goto L_4976D0;
L_4976D0:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x78u)) & (uint32_t)0x100000u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_4977E7;
    goto L_4976DF;
L_4976DF:
    { uint32_t v_ = 0x5C89E0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esp -= 4; M32(esp) = 0x4976EFu; SPILL(); f_4970A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4976FFu; SPILL(); f_497000(c); RELOAD();
L_4976FF:
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) | (uint32_t)0x4u), &f)));
L_497703:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x49770Cu; SPILL(); f_494DE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4977A6;
    goto L_497714;
L_497714:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497723u; SPILL(); f_49FD00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(edi, (uint32_t)0x504C5445u, &f);
    if (!f.zf) goto L_49777F;
    goto L_49772E;
L_49772E:
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x74u)) | (uint32_t)0x2u), &f)));
    goto L_497695;
L_497737:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_497743;
    goto L_49773B;
L_49773B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2008u), &f));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
L_497743:
    (void)sub32(edi, (uint32_t)0x49484452u, &f);
    if (!f.zf) goto L_497761;
    goto L_49774B;
L_49774B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497759u; SPILL(); f_4A0040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_497695;
L_497761:
    (void)sub32(edi, (uint32_t)0x49454E44u, &f);
    if (!f.zf) goto L_497703;
    goto L_497769;
L_497769:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497777u; SPILL(); f_4A0040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_497695;
L_49777F:
    (void)sub32(edi, (uint32_t)0x49444154u, &f);
    if (!f.zf) goto L_497695;
    goto L_49778B;
L_49778B:
    TS32((uint32_t)(esi + 0x138u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4977A2u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4977A6:
    (void)sub32(edi, (uint32_t)0x49444154u, &f);
    if (f.zf) goto L_4977C4;
    goto L_4977AE;
L_4977AE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4977BCu; SPILL(); f_4A0040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_497695;
L_4977C4:
    TS32((uint32_t)(esi + 0x138u), (uint32_t)(ebx));
L_4977CA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x4977D7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4977DB:
    edx = (uint32_t)((uint32_t)0x5C89C4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4977E7u; SPILL(); f_4971A0(c); RELOAD();
L_4977E7:
    edx = (uint32_t)((uint32_t)0x5C89E0u);
    esp -= 4; M32(esp) = 0x4977F1u; SPILL(); f_4971A0(c); RELOAD();
L_4977F1:
    edx = (uint32_t)((uint32_t)0x5C8998u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4977FDu; SPILL(); f_4971A0(c); RELOAD();
    SPILL(); rt_int3(c, 0x4977FDu);
    { SPILL(); rt_call(c, 0x4977FEu); return; }
}

void f_497800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497800:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_497820;
    goto L_49780B;
L_49780B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_497824;
    goto L_497812;
L_497812:
    esp -= 4; M32(esp) = 0x497817u; SPILL(); f_4A10A0(c); RELOAD();
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497820u; SPILL(); f_498F60(c); RELOAD();
L_497820:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497824:
    edx = (uint32_t)((uint32_t)0x5C8A74u);
    (void)logic32((uint32_t)(eax & (uint32_t)0x400000u), &f);
    if (f.zf) goto L_497839;
    goto L_497830;
L_497830:
    esp -= 4; M32(esp) = 0x497835u; SPILL(); f_497000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497839:
    esp -= 4; M32(esp) = 0x49783Eu; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x49783Eu);
    { SPILL(); rt_call(c, 0x49783Fu); return; }
}

void f_497840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_49790F;
    goto L_497852;
L_497852:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x9u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if (!f.zf) goto L_497895;
    goto L_49785D;
L_49785D:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_497868;
    goto L_497861;
L_497861:
    edx = (uint32_t)((uint32_t)0x3u);
    goto L_497875;
L_497868:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.zf) goto L_49790E;
    goto L_497870;
L_497870:
    edx = (uint32_t)((uint32_t)0x4u);
L_497875:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49790E;
    goto L_49787D;
L_49787D:
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
L_497880:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    TS8((uint32_t)(eax + 0xFFFFFFFEu), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFFFEu)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)ecx), &f)));
    eax = (uint32_t)(add32(eax, edx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_497880;
    goto L_49788F;
L_49788F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497895:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x10u, &f);
    if (!f.zf) goto L_49790E;
    goto L_49789A;
L_49789A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_4978A7;
    goto L_49789E;
L_49789E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    goto L_4978B2;
L_4978A7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.zf) goto L_49790E;
    goto L_4978AB;
L_4978AB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
L_4978B2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_49790E;
    goto L_4978B6;
L_4978B6:
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_4978C0:
    esi = (uint32_t)(TL8((uint32_t)(ebx + 0x1u)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x2u)));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0xFFFFFFFFu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(TL8((uint32_t)(ebx + 0x3u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    ecx = (uint32_t)(((uint16_t)ecx));
    TS8((uint32_t)(ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ebx + 0x4u), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4978C0;
    goto L_49790D;
L_49790D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_49790E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_49790F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_497920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_497C5A;
    goto L_49793F;
L_49793F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x78u)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_49794A;
    goto L_497945;
L_497945:
    esp -= 4; M32(esp) = 0x49794Au; SPILL(); f_4A10A0(c); RELOAD();
L_49794A:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x153u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x118u)));
    M8((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x154u)));
    M8((uint32_t)(ebp + 0xFFFFFFF9u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x157u)));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x156u)));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)(((uint8_t)eax));
    if (f.cf) goto L_497989;
    goto L_497981;
L_497981:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_497992;
L_497989:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x7u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
L_497992:
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (f.zf) goto L_497AC3;
    goto L_4979A2;
L_4979A2:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x7Cu)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_497AC3;
    goto L_4979AC;
L_4979AC:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x151u)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_497AB6;
    goto L_4979BC;
L_4979BC:
    { jt_ = TL32((uint32_t)(eax*4 + 0x497C9Cu)); goto L_dispatch; }
L_4979C3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Cu)) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_497AC3;
    goto L_4979D0;
L_4979D0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4979D7u; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4979E4u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4979E8:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Cu)) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_4979FE;
    goto L_4979F1;
L_4979F1:
    (void)sub32(TL32((uint32_t)(esi + 0x104u)), (uint32_t)0x5u, &f);
    if (!f.cf) goto L_497AC3;
    goto L_4979FE;
L_4979FE:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497A05u; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x497A12u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497A16:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x11Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (f.zf) goto L_497AC3;
    goto L_497A26;
L_497A26:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497A2Du; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x497A3Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497A3E:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Cu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_497A50;
    goto L_497A47;
L_497A47:
    (void)sub32(TL32((uint32_t)(esi + 0x104u)), (uint32_t)0x3u, &f);
    if (!f.cf) goto L_497AC3;
    goto L_497A50;
L_497A50:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497A57u; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x497A64u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497A68:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x11Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (f.zf) goto L_497AC3;
    goto L_497A74;
L_497A74:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497A7Bu; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x497A88u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497A8C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_497A9E;
    goto L_497A95;
L_497A95:
    (void)sub32(TL32((uint32_t)(esi + 0x104u)), (uint32_t)0x2u, &f);
    if (!f.cf) goto L_497AC3;
    goto L_497A9E;
L_497A9E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497AA5u; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x497AB2u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497AB6:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Cu)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4979D0;
    goto L_497AC3;
L_497AC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x4u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_497C6B;
    goto L_497ACF;
L_497ACF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0xFFu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497AE2u; SPILL(); f_4A0D30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_497B70;
    goto L_497AF1;
L_497AF1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_497C81;
    goto L_497AF9;
L_497AF9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x124u)));
    ebx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_497B70;
    goto L_497B11;
L_497B11:
    (void)sub32(TL32((uint32_t)(esi + 0x2E4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497B5E;
    goto L_497B1A;
L_497B1A:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x156u)));
    eax = (uint32_t)((uint32_t)0x4A0C50u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x4A0B90u);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0x4A0A70u));
    TS32((uint32_t)(esi + 0x2E8u), (uint32_t)((uint32_t)0x4A0AB0u));
    if (f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu))); }
    TS32((uint32_t)(esi + 0x2ECu), (uint32_t)((uint32_t)0x4A0B30u));
    TS32((uint32_t)(esi + 0x2F0u), (uint32_t)(eax));
L_497B5E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(esi + ebx*4 + 0x2E0u)); esp -= 4; M32(esp) = 0x497B6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497B70:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497B87u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x280u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_497BA7;
    goto L_497B93;
L_497B93:
    (void)sub8(TL8((uint32_t)(esi + 0x284u)), (uint8_t)0x40u, &f);
    if (!f.zf) goto L_497BA7;
    goto L_497B9C;
L_497B9C:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x497BA7u; SPILL(); f_497840(c); RELOAD();
L_497BA7:
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497BB6;
    goto L_497BAD;
L_497BAD:
    (void)sub32(TL32((uint32_t)(esi + 0x148u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_497BC0;
    goto L_497BB6;
L_497BB6:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497BC0u; SPILL(); f_49BCF0(c); RELOAD();
L_497BC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x15Bu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_497BE0;
    goto L_497BCA;
L_497BCA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    TS8((uint32_t)(esi + 0x15Bu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x15Au)), &f);
    if ((f.cf || f.zf)) goto L_497BE9;
    goto L_497BDB;
L_497BDB:
    goto L_497C75;
L_497BE0:
    (void)sub8(((uint8_t)eax), M8((uint32_t)(ebp + 0xFFFFFFFBu)), &f);
    if (!f.zf) goto L_497C8D;
    goto L_497BE9;
L_497BE9:
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_497C23;
    goto L_497BF2;
L_497BF2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_497C23;
    goto L_497BFA;
L_497BFA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x151u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.cf) goto L_497C1B;
    goto L_497C04;
L_497C04:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x497C18u; SPILL(); f_4A0680(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_497C1B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C1F;
L_497C1F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_497C29;
L_497C23:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C27;
L_497C27:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
L_497C29:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C32u; SPILL(); f_4A01F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497C35:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C3Cu; SPILL(); f_4A0F50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497C5A;
    goto L_497C46;
L_497C46:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x151u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497C57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497C5A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497C67u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497C6B:
    edx = (uint32_t)((uint32_t)0x5C8A50u);
    esp -= 4; M32(esp) = 0x497C75u; SPILL(); f_496FD0(c); RELOAD();
L_497C75:
    edx = (uint32_t)((uint32_t)0x5C8AF4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C81u; SPILL(); f_496FD0(c); RELOAD();
L_497C81:
    edx = (uint32_t)((uint32_t)0x5C89F8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C8Du; SPILL(); f_496FD0(c); RELOAD();
L_497C8D:
    edx = (uint32_t)((uint32_t)0x5C8B0Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C99u; SPILL(); f_496FD0(c); RELOAD();
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x497920u: goto L_497920; case 0x49793Fu: goto L_49793F; case 0x497945u: goto L_497945; case 0x49794Au: goto L_49794A; case 0x497981u: goto L_497981; case 0x497989u: goto L_497989; case 0x497992u: goto L_497992; case 0x4979A2u: goto L_4979A2; case 0x4979ACu: goto L_4979AC; case 0x4979BCu: goto L_4979BC; case 0x4979C3u: goto L_4979C3; case 0x4979D0u: goto L_4979D0; case 0x4979E8u: goto L_4979E8; case 0x4979F1u: goto L_4979F1; case 0x4979FEu: goto L_4979FE; case 0x497A16u: goto L_497A16; case 0x497A26u: goto L_497A26; case 0x497A3Eu: goto L_497A3E; case 0x497A47u: goto L_497A47; case 0x497A50u: goto L_497A50; case 0x497A68u: goto L_497A68; case 0x497A74u: goto L_497A74; case 0x497A8Cu: goto L_497A8C; case 0x497A95u: goto L_497A95; case 0x497A9Eu: goto L_497A9E; case 0x497AB6u: goto L_497AB6; case 0x497AC3u: goto L_497AC3; case 0x497ACFu: goto L_497ACF; case 0x497AF1u: goto L_497AF1; case 0x497AF9u: goto L_497AF9; case 0x497B11u: goto L_497B11; case 0x497B1Au: goto L_497B1A; case 0x497B5Eu: goto L_497B5E; case 0x497B70u: goto L_497B70; case 0x497B93u: goto L_497B93; case 0x497B9Cu: goto L_497B9C; case 0x497BA7u: goto L_497BA7; case 0x497BADu: goto L_497BAD; case 0x497BB6u: goto L_497BB6; case 0x497BC0u: goto L_497BC0; case 0x497BCAu: goto L_497BCA; case 0x497BDBu: goto L_497BDB; case 0x497BE0u: goto L_497BE0; case 0x497BE9u: goto L_497BE9; case 0x497BF2u: goto L_497BF2; case 0x497BFAu: goto L_497BFA; case 0x497C04u: goto L_497C04; case 0x497C1Bu: goto L_497C1B; case 0x497C1Fu: goto L_497C1F; case 0x497C23u: goto L_497C23; case 0x497C27u: goto L_497C27; case 0x497C29u: goto L_497C29; case 0x497C35u: goto L_497C35; case 0x497C46u: goto L_497C46; case 0x497C5Au: goto L_497C5A; case 0x497C6Bu: goto L_497C6B; case 0x497C75u: goto L_497C75; case 0x497C81u: goto L_497C81; case 0x497C8Du: goto L_497C8D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_4979C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4979C3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Cu)) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_497AC3;
    goto L_4979D0;
L_4979D0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4979D7u; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4979E4u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497AC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x4u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_497C6B;
    goto L_497ACF;
L_497ACF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0xFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497AE2u; SPILL(); f_4A0D30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_497B70;
    goto L_497AF1;
L_497AF1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_497C81;
    goto L_497AF9;
L_497AF9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x124u)));
    ebx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_497B70;
    goto L_497B11;
L_497B11:
    (void)sub32(TL32((uint32_t)(esi + 0x2E4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497B5E;
    goto L_497B1A;
L_497B1A:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x156u)));
    eax = (uint32_t)((uint32_t)0x4A0C50u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x4A0B90u));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0x4A0A70u));
    TS32((uint32_t)(esi + 0x2E8u), (uint32_t)((uint32_t)0x4A0AB0u));
    if (f.zf) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu))); }
    TS32((uint32_t)(esi + 0x2ECu), (uint32_t)((uint32_t)0x4A0B30u));
    TS32((uint32_t)(esi + 0x2F0u), (uint32_t)(eax));
L_497B5E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(esi + ebx*4 + 0x2E0u)); esp -= 4; M32(esp) = 0x497B6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497B70:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497B87u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x280u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_497BA7;
    goto L_497B93;
L_497B93:
    (void)sub8(TL8((uint32_t)(esi + 0x284u)), (uint8_t)0x40u, &f);
    if (!f.zf) goto L_497BA7;
    goto L_497B9C;
L_497B9C:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x497BA7u; SPILL(); f_497840(c); RELOAD();
L_497BA7:
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497BB6;
    goto L_497BAD;
L_497BAD:
    (void)sub32(TL32((uint32_t)(esi + 0x148u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_497BC0;
    goto L_497BB6;
L_497BB6:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497BC0u; SPILL(); f_49BCF0(c); RELOAD();
L_497BC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x15Bu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_497BE0;
    goto L_497BCA;
L_497BCA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFBu)));
    TS8((uint32_t)(esi + 0x15Bu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x15Au)), &f);
    if ((f.cf || f.zf)) goto L_497BE9;
    goto L_497BDB;
L_497BDB:
    goto L_497C75;
L_497BE0:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ebp + 0xFFFFFFFBu)), &f);
    if (!f.zf) goto L_497C8D;
    goto L_497BE9;
L_497BE9:
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_497C23;
    goto L_497BF2;
L_497BF2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_497C23;
    goto L_497BFA;
L_497BFA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x151u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.cf) goto L_497C1B;
    goto L_497C04;
L_497C04:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x497C18u; SPILL(); f_4A0680(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_497C1B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C1F;
L_497C1F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_497C29;
L_497C23:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C27;
L_497C27:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
L_497C29:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C32u; SPILL(); f_4A01F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497C35:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C3Cu; SPILL(); f_4A0F50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497C5A;
    goto L_497C46;
L_497C46:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x151u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497C57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497C5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497C67u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497C6B:
    edx = (uint32_t)((uint32_t)0x5C8A50u);
    esp -= 4; M32(esp) = 0x497C75u; SPILL(); f_496FD0(c); RELOAD();
L_497C75:
    edx = (uint32_t)((uint32_t)0x5C8AF4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C81u; SPILL(); f_496FD0(c); RELOAD();
L_497C81:
    edx = (uint32_t)((uint32_t)0x5C89F8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C8Du; SPILL(); f_496FD0(c); RELOAD();
L_497C8D:
    edx = (uint32_t)((uint32_t)0x5C8B0Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C99u; SPILL(); f_496FD0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_4979E8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4979E8:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Cu)) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_4979FE;
    goto L_4979F1;
L_4979F1:
    (void)sub32(TL32((uint32_t)(esi + 0x104u)), (uint32_t)0x5u, &f);
    if (!f.cf) goto L_497AC3;
    goto L_4979FE;
L_4979FE:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497A05u; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x497A12u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497AC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x4u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_497C6B;
    goto L_497ACF;
L_497ACF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0xFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497AE2u; SPILL(); f_4A0D30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_497B70;
    goto L_497AF1;
L_497AF1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_497C81;
    goto L_497AF9;
L_497AF9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x124u)));
    ebx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_497B70;
    goto L_497B11;
L_497B11:
    (void)sub32(TL32((uint32_t)(esi + 0x2E4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497B5E;
    goto L_497B1A;
L_497B1A:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x156u)));
    eax = (uint32_t)((uint32_t)0x4A0C50u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x4A0B90u));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0x4A0A70u));
    TS32((uint32_t)(esi + 0x2E8u), (uint32_t)((uint32_t)0x4A0AB0u));
    if (f.zf) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu))); }
    TS32((uint32_t)(esi + 0x2ECu), (uint32_t)((uint32_t)0x4A0B30u));
    TS32((uint32_t)(esi + 0x2F0u), (uint32_t)(eax));
L_497B5E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(esi + ebx*4 + 0x2E0u)); esp -= 4; M32(esp) = 0x497B6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497B70:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497B87u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x280u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_497BA7;
    goto L_497B93;
L_497B93:
    (void)sub8(TL8((uint32_t)(esi + 0x284u)), (uint8_t)0x40u, &f);
    if (!f.zf) goto L_497BA7;
    goto L_497B9C;
L_497B9C:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x497BA7u; SPILL(); f_497840(c); RELOAD();
L_497BA7:
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497BB6;
    goto L_497BAD;
L_497BAD:
    (void)sub32(TL32((uint32_t)(esi + 0x148u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_497BC0;
    goto L_497BB6;
L_497BB6:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497BC0u; SPILL(); f_49BCF0(c); RELOAD();
L_497BC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x15Bu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_497BE0;
    goto L_497BCA;
L_497BCA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFBu)));
    TS8((uint32_t)(esi + 0x15Bu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x15Au)), &f);
    if ((f.cf || f.zf)) goto L_497BE9;
    goto L_497BDB;
L_497BDB:
    goto L_497C75;
L_497BE0:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ebp + 0xFFFFFFFBu)), &f);
    if (!f.zf) goto L_497C8D;
    goto L_497BE9;
L_497BE9:
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_497C23;
    goto L_497BF2;
L_497BF2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_497C23;
    goto L_497BFA;
L_497BFA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x151u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.cf) goto L_497C1B;
    goto L_497C04;
L_497C04:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x497C18u; SPILL(); f_4A0680(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_497C1B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C1F;
L_497C1F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_497C29;
L_497C23:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C27;
L_497C27:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
L_497C29:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C32u; SPILL(); f_4A01F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497C35:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C3Cu; SPILL(); f_4A0F50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497C5A;
    goto L_497C46;
L_497C46:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x151u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497C57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497C5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497C67u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497C6B:
    edx = (uint32_t)((uint32_t)0x5C8A50u);
    esp -= 4; M32(esp) = 0x497C75u; SPILL(); f_496FD0(c); RELOAD();
L_497C75:
    edx = (uint32_t)((uint32_t)0x5C8AF4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C81u; SPILL(); f_496FD0(c); RELOAD();
L_497C81:
    edx = (uint32_t)((uint32_t)0x5C89F8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C8Du; SPILL(); f_496FD0(c); RELOAD();
L_497C8D:
    edx = (uint32_t)((uint32_t)0x5C8B0Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C99u; SPILL(); f_496FD0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_497A16(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497A16:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x11Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x4u, &f);
    if (f.zf) goto L_497AC3;
    goto L_497A26;
L_497A26:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497A2Du; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x497A3Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497AC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x4u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_497C6B;
    goto L_497ACF;
L_497ACF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0xFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497AE2u; SPILL(); f_4A0D30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_497B70;
    goto L_497AF1;
L_497AF1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_497C81;
    goto L_497AF9;
L_497AF9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x124u)));
    ebx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_497B70;
    goto L_497B11;
L_497B11:
    (void)sub32(TL32((uint32_t)(esi + 0x2E4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497B5E;
    goto L_497B1A;
L_497B1A:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x156u)));
    eax = (uint32_t)((uint32_t)0x4A0C50u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x4A0B90u));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0x4A0A70u));
    TS32((uint32_t)(esi + 0x2E8u), (uint32_t)((uint32_t)0x4A0AB0u));
    if (f.zf) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu))); }
    TS32((uint32_t)(esi + 0x2ECu), (uint32_t)((uint32_t)0x4A0B30u));
    TS32((uint32_t)(esi + 0x2F0u), (uint32_t)(eax));
L_497B5E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(esi + ebx*4 + 0x2E0u)); esp -= 4; M32(esp) = 0x497B6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497B70:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497B87u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x280u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_497BA7;
    goto L_497B93;
L_497B93:
    (void)sub8(TL8((uint32_t)(esi + 0x284u)), (uint8_t)0x40u, &f);
    if (!f.zf) goto L_497BA7;
    goto L_497B9C;
L_497B9C:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x497BA7u; SPILL(); f_497840(c); RELOAD();
L_497BA7:
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497BB6;
    goto L_497BAD;
L_497BAD:
    (void)sub32(TL32((uint32_t)(esi + 0x148u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_497BC0;
    goto L_497BB6;
L_497BB6:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497BC0u; SPILL(); f_49BCF0(c); RELOAD();
L_497BC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x15Bu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_497BE0;
    goto L_497BCA;
L_497BCA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFBu)));
    TS8((uint32_t)(esi + 0x15Bu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x15Au)), &f);
    if ((f.cf || f.zf)) goto L_497BE9;
    goto L_497BDB;
L_497BDB:
    goto L_497C75;
L_497BE0:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ebp + 0xFFFFFFFBu)), &f);
    if (!f.zf) goto L_497C8D;
    goto L_497BE9;
L_497BE9:
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_497C23;
    goto L_497BF2;
L_497BF2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_497C23;
    goto L_497BFA;
L_497BFA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x151u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.cf) goto L_497C1B;
    goto L_497C04;
L_497C04:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x497C18u; SPILL(); f_4A0680(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_497C1B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C1F;
L_497C1F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_497C29;
L_497C23:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C27;
L_497C27:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
L_497C29:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C32u; SPILL(); f_4A01F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497C35:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C3Cu; SPILL(); f_4A0F50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497C5A;
    goto L_497C46;
L_497C46:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x151u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497C57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497C5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497C67u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497C6B:
    edx = (uint32_t)((uint32_t)0x5C8A50u);
    esp -= 4; M32(esp) = 0x497C75u; SPILL(); f_496FD0(c); RELOAD();
L_497C75:
    edx = (uint32_t)((uint32_t)0x5C8AF4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C81u; SPILL(); f_496FD0(c); RELOAD();
L_497C81:
    edx = (uint32_t)((uint32_t)0x5C89F8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C8Du; SPILL(); f_496FD0(c); RELOAD();
L_497C8D:
    edx = (uint32_t)((uint32_t)0x5C8B0Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C99u; SPILL(); f_496FD0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_497A3E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497A3E:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Cu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_497A50;
    goto L_497A47;
L_497A47:
    (void)sub32(TL32((uint32_t)(esi + 0x104u)), (uint32_t)0x3u, &f);
    if (!f.cf) goto L_497AC3;
    goto L_497A50;
L_497A50:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497A57u; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x497A64u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497AC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x4u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_497C6B;
    goto L_497ACF;
L_497ACF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0xFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497AE2u; SPILL(); f_4A0D30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_497B70;
    goto L_497AF1;
L_497AF1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_497C81;
    goto L_497AF9;
L_497AF9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x124u)));
    ebx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_497B70;
    goto L_497B11;
L_497B11:
    (void)sub32(TL32((uint32_t)(esi + 0x2E4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497B5E;
    goto L_497B1A;
L_497B1A:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x156u)));
    eax = (uint32_t)((uint32_t)0x4A0C50u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x4A0B90u));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0x4A0A70u));
    TS32((uint32_t)(esi + 0x2E8u), (uint32_t)((uint32_t)0x4A0AB0u));
    if (f.zf) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu))); }
    TS32((uint32_t)(esi + 0x2ECu), (uint32_t)((uint32_t)0x4A0B30u));
    TS32((uint32_t)(esi + 0x2F0u), (uint32_t)(eax));
L_497B5E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(esi + ebx*4 + 0x2E0u)); esp -= 4; M32(esp) = 0x497B6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497B70:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497B87u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x280u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_497BA7;
    goto L_497B93;
L_497B93:
    (void)sub8(TL8((uint32_t)(esi + 0x284u)), (uint8_t)0x40u, &f);
    if (!f.zf) goto L_497BA7;
    goto L_497B9C;
L_497B9C:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x497BA7u; SPILL(); f_497840(c); RELOAD();
L_497BA7:
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497BB6;
    goto L_497BAD;
L_497BAD:
    (void)sub32(TL32((uint32_t)(esi + 0x148u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_497BC0;
    goto L_497BB6;
L_497BB6:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497BC0u; SPILL(); f_49BCF0(c); RELOAD();
L_497BC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x15Bu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_497BE0;
    goto L_497BCA;
L_497BCA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFBu)));
    TS8((uint32_t)(esi + 0x15Bu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x15Au)), &f);
    if ((f.cf || f.zf)) goto L_497BE9;
    goto L_497BDB;
L_497BDB:
    goto L_497C75;
L_497BE0:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ebp + 0xFFFFFFFBu)), &f);
    if (!f.zf) goto L_497C8D;
    goto L_497BE9;
L_497BE9:
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_497C23;
    goto L_497BF2;
L_497BF2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_497C23;
    goto L_497BFA;
L_497BFA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x151u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.cf) goto L_497C1B;
    goto L_497C04;
L_497C04:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x497C18u; SPILL(); f_4A0680(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_497C1B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C1F;
L_497C1F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_497C29;
L_497C23:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C27;
L_497C27:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
L_497C29:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C32u; SPILL(); f_4A01F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497C35:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C3Cu; SPILL(); f_4A0F50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497C5A;
    goto L_497C46;
L_497C46:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x151u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497C57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497C5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497C67u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497C6B:
    edx = (uint32_t)((uint32_t)0x5C8A50u);
    esp -= 4; M32(esp) = 0x497C75u; SPILL(); f_496FD0(c); RELOAD();
L_497C75:
    edx = (uint32_t)((uint32_t)0x5C8AF4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C81u; SPILL(); f_496FD0(c); RELOAD();
L_497C81:
    edx = (uint32_t)((uint32_t)0x5C89F8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C8Du; SPILL(); f_496FD0(c); RELOAD();
L_497C8D:
    edx = (uint32_t)((uint32_t)0x5C8B0Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C99u; SPILL(); f_496FD0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_497A68(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497A68:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x11Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (f.zf) goto L_497AC3;
    goto L_497A74;
L_497A74:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497A7Bu; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x497A88u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497AC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x4u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_497C6B;
    goto L_497ACF;
L_497ACF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0xFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497AE2u; SPILL(); f_4A0D30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_497B70;
    goto L_497AF1;
L_497AF1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_497C81;
    goto L_497AF9;
L_497AF9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x124u)));
    ebx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_497B70;
    goto L_497B11;
L_497B11:
    (void)sub32(TL32((uint32_t)(esi + 0x2E4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497B5E;
    goto L_497B1A;
L_497B1A:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x156u)));
    eax = (uint32_t)((uint32_t)0x4A0C50u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x4A0B90u));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0x4A0A70u));
    TS32((uint32_t)(esi + 0x2E8u), (uint32_t)((uint32_t)0x4A0AB0u));
    if (f.zf) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu))); }
    TS32((uint32_t)(esi + 0x2ECu), (uint32_t)((uint32_t)0x4A0B30u));
    TS32((uint32_t)(esi + 0x2F0u), (uint32_t)(eax));
L_497B5E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(esi + ebx*4 + 0x2E0u)); esp -= 4; M32(esp) = 0x497B6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497B70:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497B87u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x280u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_497BA7;
    goto L_497B93;
L_497B93:
    (void)sub8(TL8((uint32_t)(esi + 0x284u)), (uint8_t)0x40u, &f);
    if (!f.zf) goto L_497BA7;
    goto L_497B9C;
L_497B9C:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x497BA7u; SPILL(); f_497840(c); RELOAD();
L_497BA7:
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497BB6;
    goto L_497BAD;
L_497BAD:
    (void)sub32(TL32((uint32_t)(esi + 0x148u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_497BC0;
    goto L_497BB6;
L_497BB6:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497BC0u; SPILL(); f_49BCF0(c); RELOAD();
L_497BC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x15Bu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_497BE0;
    goto L_497BCA;
L_497BCA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFBu)));
    TS8((uint32_t)(esi + 0x15Bu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x15Au)), &f);
    if ((f.cf || f.zf)) goto L_497BE9;
    goto L_497BDB;
L_497BDB:
    goto L_497C75;
L_497BE0:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ebp + 0xFFFFFFFBu)), &f);
    if (!f.zf) goto L_497C8D;
    goto L_497BE9;
L_497BE9:
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_497C23;
    goto L_497BF2;
L_497BF2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_497C23;
    goto L_497BFA;
L_497BFA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x151u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.cf) goto L_497C1B;
    goto L_497C04;
L_497C04:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x497C18u; SPILL(); f_4A0680(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_497C1B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C1F;
L_497C1F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_497C29;
L_497C23:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C27;
L_497C27:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
L_497C29:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C32u; SPILL(); f_4A01F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497C35:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C3Cu; SPILL(); f_4A0F50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497C5A;
    goto L_497C46;
L_497C46:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x151u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497C57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497C5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497C67u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497C6B:
    edx = (uint32_t)((uint32_t)0x5C8A50u);
    esp -= 4; M32(esp) = 0x497C75u; SPILL(); f_496FD0(c); RELOAD();
L_497C75:
    edx = (uint32_t)((uint32_t)0x5C8AF4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C81u; SPILL(); f_496FD0(c); RELOAD();
L_497C81:
    edx = (uint32_t)((uint32_t)0x5C89F8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C8Du; SPILL(); f_496FD0(c); RELOAD();
L_497C8D:
    edx = (uint32_t)((uint32_t)0x5C8B0Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C99u; SPILL(); f_496FD0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_497A8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497A8C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x11Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_497A9E;
    goto L_497A95;
L_497A95:
    (void)sub32(TL32((uint32_t)(esi + 0x104u)), (uint32_t)0x2u, &f);
    if (!f.cf) goto L_497AC3;
    goto L_497A9E;
L_497A9E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497AA5u; SPILL(); f_4A0F50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x497AB2u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497AC3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x4u), &f);
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_497C6B;
    goto L_497ACF;
L_497ACF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0xFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497AE2u; SPILL(); f_4A0D30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_497B70;
    goto L_497AF1;
L_497AF1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_497C81;
    goto L_497AF9;
L_497AF9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x124u)));
    ebx = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_497B70;
    goto L_497B11;
L_497B11:
    (void)sub32(TL32((uint32_t)(esi + 0x2E4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497B5E;
    goto L_497B1A;
L_497B1A:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x156u)));
    eax = (uint32_t)((uint32_t)0x4A0C50u);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x4A0B90u));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x2E4u), (uint32_t)((uint32_t)0x4A0A70u));
    TS32((uint32_t)(esi + 0x2E8u), (uint32_t)((uint32_t)0x4A0AB0u));
    if (f.zf) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu))); }
    TS32((uint32_t)(esi + 0x2ECu), (uint32_t)((uint32_t)0x4A0B30u));
    TS32((uint32_t)(esi + 0x2F0u), (uint32_t)(eax));
L_497B5E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(esi + ebx*4 + 0x2E0u)); esp -= 4; M32(esp) = 0x497B6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497B70:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x497B87u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x280u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_497BA7;
    goto L_497B93;
L_497B93:
    (void)sub8(TL8((uint32_t)(esi + 0x284u)), (uint8_t)0x40u, &f);
    if (!f.zf) goto L_497BA7;
    goto L_497B9C;
L_497B9C:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x497BA7u; SPILL(); f_497840(c); RELOAD();
L_497BA7:
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_497BB6;
    goto L_497BAD;
L_497BAD:
    (void)sub32(TL32((uint32_t)(esi + 0x148u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_497BC0;
    goto L_497BB6;
L_497BB6:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497BC0u; SPILL(); f_49BCF0(c); RELOAD();
L_497BC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x15Bu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_497BE0;
    goto L_497BCA;
L_497BCA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFFBu)));
    TS8((uint32_t)(esi + 0x15Bu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(esi + 0x15Au)), &f);
    if ((f.cf || f.zf)) goto L_497BE9;
    goto L_497BDB;
L_497BDB:
    goto L_497C75;
L_497BE0:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ebp + 0xFFFFFFFBu)), &f);
    if (!f.zf) goto L_497C8D;
    goto L_497BE9;
L_497BE9:
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_497C23;
    goto L_497BF2;
L_497BF2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_497C23;
    goto L_497BFA;
L_497BFA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x151u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x6u, &f);
    if (!f.cf) goto L_497C1B;
    goto L_497C04;
L_497C04:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x128u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(inc32(edx, &f));
    esp -= 4; M32(esp) = 0x497C18u; SPILL(); f_4A0680(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_497C1B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C1F;
L_497C1F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_497C29;
L_497C23:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497C35;
    goto L_497C27;
L_497C27:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
L_497C29:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C32u; SPILL(); f_4A01F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497C35:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C3Cu; SPILL(); f_4A0F50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1ECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497C5A;
    goto L_497C46;
L_497C46:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x151u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497C57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_497C5A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x497C67u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497C6B:
    edx = (uint32_t)((uint32_t)0x5C8A50u);
    esp -= 4; M32(esp) = 0x497C75u; SPILL(); f_496FD0(c); RELOAD();
L_497C75:
    edx = (uint32_t)((uint32_t)0x5C8AF4u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C81u; SPILL(); f_496FD0(c); RELOAD();
L_497C81:
    edx = (uint32_t)((uint32_t)0x5C89F8u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C8Du; SPILL(); f_496FD0(c); RELOAD();
L_497C8D:
    edx = (uint32_t)((uint32_t)0x5C8B0Cu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x497C99u; SPILL(); f_496FD0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_497C9C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497C9C:
    esp += 4; SPILL(); return;
}

void f_497CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497D9E;
    goto L_497CD8;
L_497CD8:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x78u)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_497D26;
    goto L_497CDE;
L_497CDE:
    (void)sub8(TL8((uint32_t)(edi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_497CF4;
    goto L_497CE7;
L_497CE7:
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x7Cu)) | (uint32_t)0x2u), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    goto L_497CFB;
L_497CF4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
L_497CFB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_497D0C;
    goto L_497D02;
L_497D02:
    esp -= 4; M32(esp) = 0x497D07u; SPILL(); f_4A10A0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_497D67;
L_497D0C:
    edx = (uint32_t)((uint32_t)0x5C8A14u);
    (void)logic32((uint32_t)(eax & (uint32_t)0x400000u), &f);
    if (f.zf) goto L_497DA5;
    goto L_497D1C;
L_497D1C:
    esp -= 4; M32(esp) = 0x497D21u; SPILL(); f_497000(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_497D67;
L_497D26:
    (void)sub8(TL8((uint32_t)(edi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_497D5F;
    goto L_497D2F;
L_497D2F:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x7Cu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_497D4B;
    goto L_497D35;
L_497D35:
    edx = (uint32_t)((uint32_t)0x5C8AB0u);
    esp -= 4; M32(esp) = 0x497D3Fu; SPILL(); f_497000(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x108u)));
    TS32((uint32_t)(edi + 0x10Cu), (uint32_t)(eax));
L_497D4B:
    (void)sub8(TL8((uint32_t)(edi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_497D5F;
    goto L_497D54;
L_497D54:
    TS32((uint32_t)(edi + 0x7Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x7Cu)) | (uint32_t)0x2u), &f)));
    eax = (uint32_t)((uint32_t)0x7u);
    goto L_497D64;
L_497D5F:
    eax = (uint32_t)((uint32_t)0x1u);
L_497D64:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_497D67:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x108u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_497D70:
    esi = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497D96;
    goto L_497D76;
L_497D76:
    ebx = (uint32_t)(ecx);
L_497D78:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x497D82u; SPILL(); f_497920(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_497D78;
    goto L_497D8D;
L_497D8D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_497D96:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_497D70;
    goto L_497D9E;
L_497D9E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_497DA5:
    esp -= 4; M32(esp) = 0x497DAAu; SPILL(); f_496FD0(c); RELOAD();
    SPILL(); rt_int3(c, 0x497DAAu);
    { SPILL(); rt_call(c, 0x497DABu); return; }
}

void f_497DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_497DB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x497DB8u; SPILL(); f_4969E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x294u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497DDD;
    goto L_497DC2;
L_497DC2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497DD5;
    goto L_497DCD;
L_497DCD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497DD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497DDD;
L_497DD5:
    esp -= 4; M32(esp) = 0x497DDAu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497DDD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2E0u)));
    TS32((uint32_t)(esi + 0x294u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497E0C;
    goto L_497DF1;
L_497DF1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497E04;
    goto L_497DFC;
L_497DFC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497DFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497E0C;
L_497E04:
    esp -= 4; M32(esp) = 0x497E09u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497E0C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2D0u)));
    TS32((uint32_t)(esi + 0x2E0u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497E3B;
    goto L_497E20;
L_497E20:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497E33;
    goto L_497E2B;
L_497E2B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497E2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497E3B;
L_497E33:
    esp -= 4; M32(esp) = 0x497E38u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497E3B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x230u)));
    TS32((uint32_t)(esi + 0x2D0u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497E6A;
    goto L_497E4F;
L_497E4F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497E62;
    goto L_497E5A;
L_497E5A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497E5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497E6A;
L_497E62:
    esp -= 4; M32(esp) = 0x497E67u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497E6A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x234u)));
    TS32((uint32_t)(esi + 0x230u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497E99;
    goto L_497E7E;
L_497E7E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497E91;
    goto L_497E89;
L_497E89:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497E8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497E99;
L_497E91:
    esp -= 4; M32(esp) = 0x497E96u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497E99:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x25Cu)) & (uint32_t)0x1000u), &f);
    TS32((uint32_t)(esi + 0x234u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_497EDE;
    goto L_497EAF;
L_497EAF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x140u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497ED4;
    goto L_497EB9;
L_497EB9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497ECC;
    goto L_497EC4;
L_497EC4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497EC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497ED4;
L_497ECC:
    esp -= 4; M32(esp) = 0x497ED1u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497ED4:
    TS32((uint32_t)(esi + 0x140u), (uint32_t)((uint32_t)0x0u));
L_497EDE:
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x25Cu)) & (uint32_t)0xFFFFEFFFu), &f)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x25Cu)) & (uint32_t)0x2000u), &f);
    if (f.zf) goto L_497F23;
    goto L_497EF4;
L_497EF4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1DCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497F19;
    goto L_497EFE;
L_497EFE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497F11;
    goto L_497F09;
L_497F09:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497F0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497F19;
L_497F11:
    esp -= 4; M32(esp) = 0x497F16u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497F19:
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)((uint32_t)0x0u));
L_497F23:
    TS32((uint32_t)(esi + 0x25Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x25Cu)) & (uint32_t)0xFFFFDFFFu), &f)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x84u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_497F68;
    goto L_497F38;
L_497F38:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497F68;
    goto L_497F3F;
L_497F3F:
    (void)sub32(TL32((uint32_t)(edi + 0x24u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_497F68;
    goto L_497F45;
L_497F45:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497F53;
    goto L_497F4C;
L_497F4C:
    edx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x497F53u; SPILL(); f_5000F0(c); RELOAD();
L_497F53:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x497F5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
L_497F68:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x204u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497F8E;
    goto L_497F73;
L_497F73:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497F86;
    goto L_497F7E;
L_497F7E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497F81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497F8E;
L_497F86:
    esp -= 4; M32(esp) = 0x497F8Bu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497F8E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2C0u)));
    TS32((uint32_t)(esi + 0x204u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497FBD;
    goto L_497FA2;
L_497FA2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497FB5;
    goto L_497FAD;
L_497FAD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497FB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497FBD;
L_497FB5:
    esp -= 4; M32(esp) = 0x497FBAu; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497FBD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x270u)));
    TS32((uint32_t)(esi + 0x2C0u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_497FEC;
    goto L_497FD1;
L_497FD1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_497FE4;
    goto L_497FDC;
L_497FDC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x497FDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_497FEC;
L_497FE4:
    esp -= 4; M32(esp) = 0x497FE9u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_497FEC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x27Cu)));
    TS32((uint32_t)(esi + 0x270u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_498025;
    goto L_498000;
L_498000:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x290u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_49801D;
    goto L_49800B;
L_49800B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x49800Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x27Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_49801D:
    esp -= 4; M32(esp) = 0x498022u; SPILL(); f_574EF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_498025:
    TS32((uint32_t)(esi + 0x27Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}


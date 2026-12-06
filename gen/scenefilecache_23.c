#include "funcs_scenefilecache.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F0C39B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C39B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF0F60Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF0D004u)); esp -= 4; M32(esp) = 0xF0C3B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xF1229Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_F0C3BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C3BA:
    eax = (uint32_t)(TL32((uint32_t)(0xF1229Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F0C3D0;
    goto L_F0C3C4;
L_F0C3C4:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F0C3D0;
    goto L_F0C3C9;
L_F0C3C9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF0D020u)); esp -= 4; M32(esp) = 0xF0C3D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F0C3D0:
    esp += 4; SPILL(); return;
}

void f_F0C3D1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C3D1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F0C3F6;
    goto L_F0C3E2;
L_F0C3E2:
    esp -= 4; M32(esp) = 0xF0C3E7u; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xF0C3F2u; SPILL(); f_F0358B(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    goto L_F0C43A;
L_F0C3F6:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_F0C434;
    goto L_F0C3FC;
L_F0C3FC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C402u; SPILL(); f_F0B1A8(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF0C40Au; SPILL(); f_F0C7C1(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C410u; SPILL(); f_F085CB(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C416u; SPILL(); f_F0C6FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F0C422;
    goto L_F0C41D;
L_F0C41D:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F0C434;
L_F0C422:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F0C434;
    goto L_F0C429;
L_F0C429:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C42Fu; SPILL(); f_F01040(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x1Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F0C434:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(edi);
L_F0C43A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0C43E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C43E:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF0FB78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C44Au; SPILL(); f_F05C50(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F0C471;
    goto L_F0C45C;
L_F0C45C:
    esp -= 4; M32(esp) = 0xF0C461u; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xF0C46Cu; SPILL(); f_F0358B(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F0C47E;
L_F0C471:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_F0C484;
    goto L_F0C477;
L_F0C477:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
L_F0C47B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_F0C47E:
    esp -= 4; M32(esp) = 0xF0C483u; SPILL(); f_F05C95(c); RELOAD();
    esp += 4; SPILL(); return;
L_F0C484:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C48Au; SPILL(); f_F084ED(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C495u; SPILL(); f_F0C3D1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF0C4A5u; SPILL(); f_F0C4AA(c); RELOAD();
    goto L_F0C47B;
}

void f_F0C4A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C4A7:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C4B0u; SPILL(); f_F08560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0C4AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C4AA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C4B0u; SPILL(); f_F08560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0C4B2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C4B2:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF0FB98u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C4BEu; SPILL(); f_F05C50(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_F0C4D9;
    goto L_F0C4C6;
L_F0C4C6:
    esp -= 4; M32(esp) = 0xF0C4CBu; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_F0C4D1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F0C57A;
L_F0C4D9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_F0C4E5;
    goto L_F0C4DD;
L_F0C4DD:
    (void)sub32(ebx, TL32((uint32_t)(0xF15324u)), &f);
    if (f.cf) goto L_F0C4F7;
    goto L_F0C4E5;
L_F0C4E5:
    esp -= 4; M32(esp) = 0xF0C4EAu; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xF0C4F5u; SPILL(); f_F0358B(c); RELOAD();
    goto L_F0C4D1;
L_F0C4F7:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xF15340u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_F0C4E5;
    goto L_F0C517;
L_F0C517:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C51Du; SPILL(); f_F0B004(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0C55C;
    goto L_F0C52B;
L_F0C52B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C531u; SPILL(); f_F0AF9B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF0D000u)); esp -= 4; M32(esp) = 0xF0C539u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F0C548;
    goto L_F0C53D;
L_F0C53D:
    { uint32_t t_ = TL32((uint32_t)(0xF0D048u)); esp -= 4; M32(esp) = 0xF0C543u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_F0C54C;
L_F0C548:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
L_F0C54C:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F0C56B;
    goto L_F0C552;
L_F0C552:
    esp -= 4; M32(esp) = 0xF0C557u; SPILL(); f_F048CB(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_F0C55C:
    esp -= 4; M32(esp) = 0xF0C561u; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_F0C56B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF0C577u; SPILL(); f_F0C583(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_F0C57A:
    esp -= 4; M32(esp) = 0xF0C57Fu; SPILL(); f_F05C95(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F0C580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C580:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C589u; SPILL(); f_F0B0A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0C583(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C583:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C589u; SPILL(); f_F0B0A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0C58B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C58B:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF0FBB8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C597u; SPILL(); f_F05C50(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0xF1545Cu)), eax, &f);
    if (f.zf) goto L_F0C5F7;
    goto L_F0C5A1;
L_F0C5A1:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_F0C5EF;
    goto L_F0C5A7;
L_F0C5A7:
    (void)sub32(TL32((uint32_t)(0xF122B8u)), eax, &f);
    if (f.zf) goto L_F0C5EF;
    goto L_F0C5AF;
L_F0C5AF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    goto L_F0C5E6;
L_F0C5E6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_F0C5F7;
L_F0C5EF:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
L_F0C5F7:
    esp -= 4; M32(esp) = 0xF0C5FCu; SPILL(); f_F05C95(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F0C5B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C5B8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    if (f.zf) goto L_F0C5D0;
    goto L_F0C5C6;
L_F0C5C6:
    (void)sub32(eax, (uint32_t)0xC000001Du, &f);
    if (f.zf) goto L_F0C5D0;
    goto L_F0C5CD;
L_F0C5CD:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_F0C5D0:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_F0C5D4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C5D4:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(0xF122B8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0xF122B8u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_F0C5F7;
L_F0C5F7:
    esp -= 4; M32(esp) = 0xF0C5FCu; SPILL(); f_F05C95(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F0C600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_F0C65A;
    goto L_F0C60D;
L_F0C60D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_F0C61C:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_F0C64B;
    goto L_F0C624;
L_F0C624:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_F0C64B;
    goto L_F0C628;
L_F0C628:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_F0C638;
    goto L_F0C632;
L_F0C632:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_F0C638;
    goto L_F0C636;
L_F0C636:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_F0C638:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_F0C642;
    goto L_F0C63C;
L_F0C63C:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_F0C642;
    goto L_F0C640;
L_F0C640:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_F0C642:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_F0C651;
    goto L_F0C646;
L_F0C646:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_F0C61C;
    goto L_F0C64B;
L_F0C64B:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_F0C65A;
    goto L_F0C651;
L_F0C651:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_F0C65A;
    goto L_F0C658;
L_F0C658:
    ecx = (uint32_t)(neg32(ecx, &f));
L_F0C65A:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F0C661(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C661:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C671u; SPILL(); f_F0AF9B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F0C6C7;
    goto L_F0C677;
L_F0C677:
    eax = (uint32_t)(TL32((uint32_t)(0xF15340u)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F0C68A;
    goto L_F0C681;
L_F0C681:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x84u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_F0C695;
    goto L_F0C68A;
L_F0C68A:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F0C6AB;
    goto L_F0C68F;
L_F0C68F:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x44u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0C6AB;
    goto L_F0C695;
L_F0C695:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C69Cu; SPILL(); f_F0AF9B(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF0C6A5u; SPILL(); f_F0AF9B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F0C6C7;
    goto L_F0C6AB;
L_F0C6AB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C6B1u; SPILL(); f_F0AF9B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF0D020u)); esp -= 4; M32(esp) = 0xF0C6B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F0C6C7;
    goto L_F0C6BD;
L_F0C6BD:
    { uint32_t t_ = TL32((uint32_t)(0xF0D048u)); esp -= 4; M32(esp) = 0xF0C6C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    goto L_F0C6C9;
L_F0C6C7:
    edi = (uint32_t)(logic32(0, &f));
L_F0C6C9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C6CFu; SPILL(); f_F0AF15(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xF15340u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F0C6F7;
    goto L_F0C6EB;
L_F0C6EB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C6F1u; SPILL(); f_F048DE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F0C6F9;
L_F0C6F7:
    eax = (uint32_t)(logic32(0, &f));
L_F0C6F9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0C6FD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C6FD:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF0FBD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C709u; SPILL(); f_F05C50(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_F0C72C;
    goto L_F0C711;
L_F0C711:
    esp -= 4; M32(esp) = 0xF0C716u; SPILL(); f_F048CB(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xF0C71Eu; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_F0C724:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F0C7B0;
L_F0C72C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_F0C738;
    goto L_F0C730;
L_F0C730:
    (void)sub32(ebx, TL32((uint32_t)(0xF15324u)), &f);
    if (f.cf) goto L_F0C752;
    goto L_F0C738;
L_F0C738:
    esp -= 4; M32(esp) = 0xF0C73Du; SPILL(); f_F048CB(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xF0C745u; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xF0C750u; SPILL(); f_F0358B(c); RELOAD();
    goto L_F0C724;
L_F0C752:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xF15340u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_F0C738;
    goto L_F0C772;
L_F0C772:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C778u; SPILL(); f_F0B004(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F0C792;
    goto L_F0C786;
L_F0C786:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C78Cu; SPILL(); f_F0C661(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_F0C7A1;
L_F0C792:
    esp -= 4; M32(esp) = 0xF0C797u; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_F0C7A1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF0C7ADu; SPILL(); f_F0C7B9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_F0C7B0:
    esp -= 4; M32(esp) = 0xF0C7B5u; SPILL(); f_F05C95(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F0C7B6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C7B6:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C7BFu; SPILL(); f_F0B0A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0C7B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C7B9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C7BFu; SPILL(); f_F0B0A3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0C7C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C7C1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_F0C7EF;
    goto L_F0C7D1;
L_F0C7D1:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_F0C7EF;
    goto L_F0C7D5;
L_F0C7D5:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C7DDu; SPILL(); f_F01040(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0xFFFFFBF7u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_F0C7EF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0C7F2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C7F2:
    { SPILL(); rt_call(c, M32(0xF0D0DCu)); return; }
}

void f_F0C7F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C7F8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF11200u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F0C828;
    goto L_F0C814;
L_F0C814:
    esp -= 4; M32(esp) = 0xF0C819u; SPILL(); f_F048B8(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_F0C81B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xF0C823u; SPILL(); f_F0358B(c); RELOAD();
    goto L_F0C962;
L_F0C828:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C831u; SPILL(); f_F0CA07(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_F0C83D;
    goto L_F0C838;
L_F0C838:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_F0C814;
L_F0C83D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F0C86B;
    goto L_F0C849;
L_F0C849:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_F0C864;
    goto L_F0C850;
L_F0C850:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_F0C85E;
    goto L_F0C856;
L_F0C856:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F0C85E;
    goto L_F0C85A;
L_F0C85A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_F0C85E:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F0C850;
    goto L_F0C864;
L_F0C864:
    eax = (uint32_t)(logic32(0, &f));
    goto L_F0C964;
L_F0C86B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x100u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C884u; SPILL(); f_F0783F(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_F0C8A7;
    goto L_F0C890;
L_F0C890:
    esp -= 4; M32(esp) = 0xF0C895u; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_F0C89B:
    esp -= 4; M32(esp) = 0xF0C8A0u; SPILL(); f_F048B8(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_F0C964;
L_F0C8A7:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.cf) goto L_F0C8BB;
    goto L_F0C8AC;
L_F0C8AC:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0xF0C8B4u; SPILL(); f_F048B8(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_F0C81B;
L_F0C8BB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F0C904;
    goto L_F0C8BF;
L_F0C8BF:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_F0C904;
    goto L_F0C8CB;
L_F0C8CB:
    eax = (uint32_t)((uint32_t)(ecx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_F0C8E8;
    goto L_F0C8D5;
L_F0C8D5:
    esp -= 4; M32(esp) = 0xF0C8DAu; SPILL(); f_F04780(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F0C8FC;
    goto L_F0C8E0;
L_F0C8E0:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_F0C8F9;
L_F0C8E8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C8EEu; SPILL(); f_F01020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F0C8FC;
    goto L_F0C8F3;
L_F0C8F3:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_F0C8F9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_F0C8FC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_F0C908;
L_F0C904:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
L_F0C908:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F0C91B;
    goto L_F0C90E;
L_F0C90E:
    esp -= 4; M32(esp) = 0xF0C913u; SPILL(); f_F048B8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    goto L_F0C89B;
L_F0C91B:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C933u; SPILL(); f_F0783F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F0C94D;
    goto L_F0C93A;
L_F0C93A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C946u; SPILL(); f_F08E3C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(eax);
    goto L_F0C959;
L_F0C94D:
    esp -= 4; M32(esp) = 0xF0C952u; SPILL(); f_F048B8(c); RELOAD();
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
L_F0C959:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C961u; SPILL(); f_F04271(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F0C962:
    eax = (uint32_t)(esi);
L_F0C964:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF0C974u; SPILL(); f_F039DB(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F0C976(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0C976:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF0C989u; SPILL(); f_F04291(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0C998u; SPILL(); f_F0C7F8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0C9A8;
    goto L_F0C9A1;
L_F0C9A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F0C9A8:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F0CA07(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0CA07:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_F0CA22;
    goto L_F0CA13;
L_F0CA13:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F0CA16:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F0CA22;
    goto L_F0CA1B;
L_F0CA1B:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_F0CA16;
    goto L_F0CA22;
L_F0CA22:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0CA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0CA30:
    { uint32_t v_ = 0xF01160u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0CA3Au; SPILL(); f_F0359B(c); RELOAD();
    { uint32_t v_ = 0xF01170u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0CA44u; SPILL(); f_F03512(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_F0CA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0CA50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF110B4u);
    esp -= 4; M32(esp) = 0xF0CA60u; SPILL(); f_F03210(c); RELOAD();
    { uint32_t v_ = 0xF0CB20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF0CA6Au; SPILL(); f_F03B0D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F0CA70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0CA70:
    { uint32_t v_ = 0xF0D214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF011D0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF122E4u);
    esp -= 4; M32(esp) = 0xF0CA84u; SPILL(); f_F032B0(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F0CA90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0CA90:
    { uint32_t v_ = 0xF11108u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF0D630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF12308u);
    esp -= 4; M32(esp) = 0xF0CAA8u; SPILL(); f_F02F20(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF12C20u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xF12308u), (uint32_t)((uint32_t)0xF0D670u));
    esp -= 4; M32(esp) = 0xF0CAC3u; SPILL(); f_F03360(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0xF1110Cu);
    goto L_F0CAD0;
L_F0CAD0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xF12C20u), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0xF11164u, &f);
    if ((f.sf != f.of)) goto L_F0CAD0;
    goto L_F0CAE8;
L_F0CAE8:
    esp += 4; SPILL(); return;
}

void f_F0CAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0CAF0:
    { uint32_t v_ = 0xF11160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF0D630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xF12D28u);
    esp -= 4; M32(esp) = 0xF0CB08u; SPILL(); f_F02F20(c); RELOAD();
    TS32((uint32_t)(0xF12D28u), (uint32_t)((uint32_t)0xF0D668u));
    esp += 4; SPILL(); return;
}

void f_F0CB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F0CB20:
    (void)sub32(TL32((uint32_t)(0xF110BCu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_F0CB56;
    goto L_F0CB29;
L_F0CB29:
    eax = (uint32_t)(TL32((uint32_t)(0xF110B4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F0CB4C;
    goto L_F0CB32;
L_F0CB32:
    ecx = (uint32_t)(TL32((uint32_t)(0xF0D0F4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF0CB42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xF110B4u), (uint32_t)((uint32_t)0x0u));
L_F0CB4C:
    TS32((uint32_t)(0xF110B8u), (uint32_t)((uint32_t)0x0u));
L_F0CB56:
    esp += 4; SPILL(); return;
}


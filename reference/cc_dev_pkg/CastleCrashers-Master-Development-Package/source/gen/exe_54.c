#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_563900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59F440u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x44u)));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.cf && !f.zf)) goto L_563C39;
    goto L_563939;
L_563939:
    { jt_ = TL32((uint32_t)(eax*4 + 0x563C54u)); goto L_dispatch; }
L_563940:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_563954;
    goto L_56394C;
L_56394C:
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(0x7E17CCu), (uint32_t)(eax));
L_563954:
    esp -= 4; M32(esp) = 0x563959u; SPILL(); f_4E9D80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_563AAB;
    goto L_563961;
L_563961:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    esp -= 4; M32(esp) = 0x563970u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x56397Fu; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x254u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x563991u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x5639A0u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x5639AFu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_5639EE;
    goto L_5639B7;
L_5639B7:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x113u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5639CEu; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5639E0;
    goto L_5639D2;
L_5639D2:
    eax = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_5639E0:
    eax = (uint32_t)((uint32_t)0x6u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_5639EE:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5639FAu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_563A2C;
    goto L_5639FE;
L_5639FE:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x48u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563A0Au; SPILL(); f_4E9280(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_563A2C;
    goto L_563A0F;
L_563A0F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563A1Eu; SPILL(); f_4F05F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_563A2C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x48u)));
L_563A30:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    goto L_563C39;
L_563A3D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x211u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    esp -= 4; M32(esp) = 0x563A4Fu; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x212u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x563A61u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x213u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x563A73u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x563A85u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_563A89:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x563A94u; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(0x65DC58u), (uint32_t)(sub32(TL32((uint32_t)(0x65DC58u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_563C39;
    goto L_563AA1;
L_563AA1:
    TS32((uint32_t)(0x65DC58u), (uint32_t)((uint32_t)0x12Cu));
L_563AAB:
    eax = (uint32_t)((uint32_t)0x5u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_563AB9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    esp -= 4; M32(esp) = 0x563AC8u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x563AD7u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x254u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x563AE9u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x563AF8u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x563B07u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_563B1F;
    goto L_563B0F;
L_563B0F:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_563B1F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563B2Bu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x48u)));
    if (f.zf) goto L_563A30;
    goto L_563B37;
L_563B37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    goto L_563C39;
L_563B44:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    esp -= 4; M32(esp) = 0x563B56u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x563B68u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x563B77u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x563B89u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1FDu; esp -= 4; M32(esp) = v_; }
    goto L_563A89;
L_563B95:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x113u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x563BB5u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x563BDBu; SPILL(); f_4F05F0(c); RELOAD();
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x563BE8u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563BFEu; SPILL(); f_50A910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_563C16;
    goto L_563C0B;
L_563C0B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563C13u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_563C16:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563C23u; SPILL(); f_4383F0(c); RELOAD();
    goto L_563C39;
L_563C25:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x563C39u; SPILL(); f_563C70(c); RELOAD();
L_563C39:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x563C4Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x563900u: goto L_563900; case 0x563939u: goto L_563939; case 0x563940u: goto L_563940; case 0x56394Cu: goto L_56394C; case 0x563954u: goto L_563954; case 0x563961u: goto L_563961; case 0x5639B7u: goto L_5639B7; case 0x5639D2u: goto L_5639D2; case 0x5639E0u: goto L_5639E0; case 0x5639EEu: goto L_5639EE; case 0x5639FEu: goto L_5639FE; case 0x563A0Fu: goto L_563A0F; case 0x563A2Cu: goto L_563A2C; case 0x563A30u: goto L_563A30; case 0x563A3Du: goto L_563A3D; case 0x563A89u: goto L_563A89; case 0x563AA1u: goto L_563AA1; case 0x563AABu: goto L_563AAB; case 0x563AB9u: goto L_563AB9; case 0x563B0Fu: goto L_563B0F; case 0x563B1Fu: goto L_563B1F; case 0x563B37u: goto L_563B37; case 0x563B44u: goto L_563B44; case 0x563B95u: goto L_563B95; case 0x563C0Bu: goto L_563C0B; case 0x563C16u: goto L_563C16; case 0x563C25u: goto L_563C25; case 0x563C39u: goto L_563C39; default: SPILL(); rt_call(c, jt_); return; }
}

void f_563940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563940:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_563954;
    goto L_56394C;
L_56394C:
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS32((uint32_t)(0x7E17CCu), (uint32_t)(eax));
L_563954:
    esp -= 4; M32(esp) = 0x563959u; SPILL(); f_4E9D80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_563AAB;
    goto L_563961;
L_563961:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    esp -= 4; M32(esp) = 0x563970u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x56397Fu; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x254u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x563991u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x5639A0u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x5639AFu; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_5639EE;
    goto L_5639B7;
L_5639B7:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x113u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5639CEu; SPILL(); f_438390(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5639E0;
    goto L_5639D2;
L_5639D2:
    eax = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_5639E0:
    eax = (uint32_t)((uint32_t)0x6u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_5639EE:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5639FAu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_563A2C;
    goto L_5639FE;
L_5639FE:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x48u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563A0Au; SPILL(); f_4E9280(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_563A2C;
    goto L_563A0F;
L_563A0F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563A1Eu; SPILL(); f_4F05F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_563A2C:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x48u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    goto L_563C39;
L_563AAB:
    eax = (uint32_t)((uint32_t)0x5u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_563C39:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x563C4Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563A3D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563A3D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x211u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    esp -= 4; M32(esp) = 0x563A4Fu; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x212u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x563A61u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x213u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x563A73u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x563A85u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x563A94u; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(0x65DC58u), (uint32_t)(sub32(TL32((uint32_t)(0x65DC58u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_563C39;
    goto L_563AA1;
L_563AA1:
    TS32((uint32_t)(0x65DC58u), (uint32_t)((uint32_t)0x12Cu));
    eax = (uint32_t)((uint32_t)0x5u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_563C39:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x563C4Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563AAB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563AAB:
    eax = (uint32_t)((uint32_t)0x5u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_563C39:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x563C4Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563AB9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_563AB9;
L_563A30:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    goto L_563C39;
L_563AB9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    esp -= 4; M32(esp) = 0x563AC8u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x563AD7u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x254u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x563AE9u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x563AF8u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x563B07u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_563B1F;
    goto L_563B0F;
L_563B0F:
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_563B1F:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563B2Bu; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x48u)));
    if (f.zf) goto L_563A30;
    goto L_563B37;
L_563B37:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    goto L_563C39;
L_563C39:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x563C4Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563B44(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_563B44;
L_563A89:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x563A94u; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(0x65DC58u), (uint32_t)(sub32(TL32((uint32_t)(0x65DC58u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_563C39;
    goto L_563AA1;
L_563AA1:
    TS32((uint32_t)(0x65DC58u), (uint32_t)((uint32_t)0x12Cu));
    eax = (uint32_t)((uint32_t)0x5u);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    goto L_563C39;
L_563B44:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    esp -= 4; M32(esp) = 0x563B56u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20Du; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x563B68u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x563B77u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1FCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x563B89u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1FDu; esp -= 4; M32(esp) = v_; }
    goto L_563A89;
L_563C39:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x563C4Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563B95(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563B95:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)((uint32_t)0x113u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x563BB5u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x563BDBu; SPILL(); f_4F05F0(c); RELOAD();
    { uint32_t v_ = 0x5C6ECCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x563BE8u; SPILL(); f_42EE80(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563BFEu; SPILL(); f_50A910(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_563C16;
    goto L_563C0B;
L_563C0B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563C13u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_563C16:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563C23u; SPILL(); f_4383F0(c); RELOAD();
    goto L_563C39;
L_563C39:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x563C4Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563C25(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563C25:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0x44u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x563C39u; SPILL(); f_563C70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x563C4Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563C54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563C54:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi)), edx, &f);
    (void)sub32(eax, (uint32_t)0xB900563Au, &f);
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi)), &f);
    esp = (uint32_t)(inc32(esp, &f));
    (void)sub32(edx, TL32((uint32_t)(esi)), &f);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi)), &f);
    { uint32_t t_ = ebp; ebp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    (void)sub32(edx, TL32((uint32_t)(esi)), &f);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x5500563Cu), &f));
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_563C8A;
    goto L_563C85;
L_563C85:
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_563C8D;
L_563C8A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_563C8D:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_563DE4;
    goto L_563C96;
L_563C96:
    { jt_ = TL32((uint32_t)(eax*4 + 0x563DECu)); goto L_dispatch; }
L_563C9D:
    { uint32_t v_ = 0x6333D8u; esp -= 4; M32(esp) = v_; }
    goto L_563D21;
L_563CA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x63339Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x563CB7u; SPILL(); f_4FD5F0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_563CD8;
    goto L_563CCA;
L_563CCA:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563CD0u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_563CDD;
    goto L_563CD8;
L_563CD8:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
L_563CDD:
    edx = (uint32_t)(((uint16_t)eax));
    if (f.zf) goto L_563DD7;
    goto L_563CE6;
L_563CE6:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_563CF4;
    goto L_563CF2;
L_563CF2:
    edx = (uint32_t)(ecx);
L_563CF4:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563D03u; SPILL(); f_51A300(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563D10u; SPILL(); f_4383F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_563D15:
    { uint32_t v_ = 0x633388u; esp -= 4; M32(esp) = v_; }
    goto L_563D21;
L_563D1C:
    { uint32_t v_ = 0x6333A4u; esp -= 4; M32(esp) = v_; }
L_563D21:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFF0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFE0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x563D61u; SPILL(); f_4FD5F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebp + 0xFFFFFFF4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x8u));
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    TS32((uint32_t)(edx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x2718u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    TS32((uint32_t)(edx + eax*4 + 0x2618u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x108u, &f));
    esp -= 4; M32(esp) = 0x563DBDu; SPILL(); f_50F940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
L_563DD7:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563DE4u; SPILL(); f_4383F0(c); RELOAD();
L_563DE4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x563C54u: goto L_563C54; case 0x563C85u: goto L_563C85; case 0x563C8Au: goto L_563C8A; case 0x563C8Du: goto L_563C8D; case 0x563C96u: goto L_563C96; case 0x563C9Du: goto L_563C9D; case 0x563CA4u: goto L_563CA4; case 0x563CCAu: goto L_563CCA; case 0x563CD8u: goto L_563CD8; case 0x563CDDu: goto L_563CDD; case 0x563CE6u: goto L_563CE6; case 0x563CF2u: goto L_563CF2; case 0x563CF4u: goto L_563CF4; case 0x563D15u: goto L_563D15; case 0x563D1Cu: goto L_563D1C; case 0x563D21u: goto L_563D21; case 0x563DD7u: goto L_563DD7; case 0x563DE4u: goto L_563DE4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_563C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_563C8A;
    goto L_563C85;
L_563C85:
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_563C8D;
L_563C8A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_563C8D:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_563DE4;
    goto L_563C96;
L_563C96:
    { jt_ = TL32((uint32_t)(eax*4 + 0x563DECu)); goto L_dispatch; }
L_563C9D:
    { uint32_t v_ = 0x6333D8u; esp -= 4; M32(esp) = v_; }
    goto L_563D21;
L_563CA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x63339Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x563CB7u; SPILL(); f_4FD5F0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_563CD8;
    goto L_563CCA;
L_563CCA:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563CD0u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_563CDD;
    goto L_563CD8;
L_563CD8:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
L_563CDD:
    edx = (uint32_t)(((uint16_t)eax));
    if (f.zf) goto L_563DD7;
    goto L_563CE6;
L_563CE6:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_563CF4;
    goto L_563CF2;
L_563CF2:
    edx = (uint32_t)(ecx);
L_563CF4:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563D03u; SPILL(); f_51A300(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563D10u; SPILL(); f_4383F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_563D15:
    { uint32_t v_ = 0x633388u; esp -= 4; M32(esp) = v_; }
    goto L_563D21;
L_563D1C:
    { uint32_t v_ = 0x6333A4u; esp -= 4; M32(esp) = v_; }
L_563D21:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x563D61u; SPILL(); f_4FD5F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x8u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    TS32((uint32_t)(edx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x2718u)), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    TS32((uint32_t)(edx + eax*4 + 0x2618u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x108u, &f));
    esp -= 4; M32(esp) = 0x563DBDu; SPILL(); f_50F940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
L_563DD7:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563DE4u; SPILL(); f_4383F0(c); RELOAD();
L_563DE4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x563C70u: goto L_563C70; case 0x563C85u: goto L_563C85; case 0x563C8Au: goto L_563C8A; case 0x563C8Du: goto L_563C8D; case 0x563C96u: goto L_563C96; case 0x563C9Du: goto L_563C9D; case 0x563CA4u: goto L_563CA4; case 0x563CCAu: goto L_563CCA; case 0x563CD8u: goto L_563CD8; case 0x563CDDu: goto L_563CDD; case 0x563CE6u: goto L_563CE6; case 0x563CF2u: goto L_563CF2; case 0x563CF4u: goto L_563CF4; case 0x563D15u: goto L_563D15; case 0x563D1Cu: goto L_563D1C; case 0x563D21u: goto L_563D21; case 0x563DD7u: goto L_563DD7; case 0x563DE4u: goto L_563DE4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_563C9D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563C9D:
    { uint32_t v_ = 0x6333D8u; esp -= 4; M32(esp) = v_; }
    goto L_563D21;
L_563D21:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFF0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFE0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x563D61u; SPILL(); f_4FD5F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebp + 0xFFFFFFF4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x8u));
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    TS32((uint32_t)(edx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x2718u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    TS32((uint32_t)(edx + eax*4 + 0x2618u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x108u, &f));
    esp -= 4; M32(esp) = 0x563DBDu; SPILL(); f_50F940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563DE4u; SPILL(); f_4383F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563CA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563CA4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x63339Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x563CB7u; SPILL(); f_4FD5F0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_563CD8;
    goto L_563CCA;
L_563CCA:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563CD0u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_563CDD;
    goto L_563CD8;
L_563CD8:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
L_563CDD:
    edx = (uint32_t)(((uint16_t)eax));
    if (f.zf) goto L_563DD7;
    goto L_563CE6;
L_563CE6:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_563CF4;
    goto L_563CF2;
L_563CF2:
    edx = (uint32_t)(ecx);
L_563CF4:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563D03u; SPILL(); f_51A300(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563D10u; SPILL(); f_4383F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_563DD7:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563DE4u; SPILL(); f_4383F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563D15(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563D15:
    { uint32_t v_ = 0x633388u; esp -= 4; M32(esp) = v_; }
    goto L_563D21;
L_563D21:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFF0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFE0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x563D61u; SPILL(); f_4FD5F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebp + 0xFFFFFFF4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x8u));
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    TS32((uint32_t)(edx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x2718u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    TS32((uint32_t)(edx + eax*4 + 0x2618u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x108u, &f));
    esp -= 4; M32(esp) = 0x563DBDu; SPILL(); f_50F940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563DE4u; SPILL(); f_4383F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563D1C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563D1C:
    { uint32_t v_ = 0x6333A4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFF0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x80000000u));
    TS8((uint32_t)(ebp + 0xFFFFFFE0u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x563D61u; SPILL(); f_4FD5F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(ebp + 0xFFFFFFF4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x8u));
    TS8((uint32_t)(ebp + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    TS32((uint32_t)(edx + 0x2718u), (uint32_t)(inc32(TL32((uint32_t)(edx + 0x2718u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2718u)));
    TS32((uint32_t)(edx + eax*4 + 0x2618u), (uint32_t)(ecx));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x108u, &f));
    esp -= 4; M32(esp) = 0x563DBDu; SPILL(); f_50F940(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2718u)));
    TS32((uint32_t)(ecx + eax*4 + 0x2618u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2718u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x2718u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563DE4u; SPILL(); f_4383F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_563E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_563E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A3EEAu; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_563E55;
    goto L_563E3C;
L_563E3C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x563E43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x563E4Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x563E52u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_563E55:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x563E60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563E67u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x563E6Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x563E7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_563E9B;
    goto L_563E89;
L_563E89:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x563E99u; SPILL(); f_553EE0(c); RELOAD();
    goto L_563E9D;
L_563E9B:
    eax = (uint32_t)(logic32(0, &f));
L_563E9D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x563EB5u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_563ED7;
    goto L_563EBE;
L_563EBE:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x563EC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x563ECDu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x563ED4u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_563ED7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x563EE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563EE9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x563EF0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x563EFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_563F21;
    goto L_563F0F;
L_563F0F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x563F1Fu; SPILL(); f_553EE0(c); RELOAD();
    goto L_563F23;
L_563F21:
    eax = (uint32_t)(logic32(0, &f));
L_563F23:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x563F38u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_563F5A;
    goto L_563F41;
L_563F41:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x563F48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x563F50u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x563F57u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_563F5A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x563F65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563F6Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x563F73u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x563F81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_563FA4;
    goto L_563F92;
L_563F92:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x563FA2u; SPILL(); f_553EE0(c); RELOAD();
    goto L_563FA6;
L_563FA4:
    eax = (uint32_t)(logic32(0, &f));
L_563FA6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x563FBBu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_563FDD;
    goto L_563FC4;
L_563FC4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x563FCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x563FD3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x563FDAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_563FDD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x563FE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x563FEFu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x563FF6u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x564004u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_564027;
    goto L_564015;
L_564015:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x564025u; SPILL(); f_553EE0(c); RELOAD();
    goto L_564029;
L_564027:
    eax = (uint32_t)(logic32(0, &f));
L_564029:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x56403Eu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1B0u), (uint32_t)((uint32_t)0x564200u));
    TS16((uint32_t)(edi + 0x1D8u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_564078;
    goto L_56405F;
L_56405F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x564066u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x56406Eu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x564075u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_564078:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x564083u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56408Au; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x564091u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x56409Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5640F3;
    goto L_5640AC;
L_5640AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5640B9u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x3u));
    esp -= 4; M32(esp) = 0x5640D3u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    goto L_5640F5;
L_5640F3:
    esi = (uint32_t)(logic32(0, &f));
L_5640F5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x56410Au; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x17u);
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)((uint32_t)0x564230u));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_56414B;
    goto L_564132;
L_564132:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x564139u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x564141u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x564148u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_56414B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x564156u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56415Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x564164u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x564171u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5641C6;
    goto L_56417F;
L_56417F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56418Cu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x10u));
    esp -= 4; M32(esp) = 0x5641A6u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    goto L_5641C8;
L_5641C6:
    esi = (uint32_t)(logic32(0, &f));
L_5641C8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5641DDu; SPILL(); f_5523E0(c); RELOAD();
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

void f_564200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_564200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x48u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(ecx + 0x44u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2F14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56422Bu; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_564230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_564230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(ecx + 0x44u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2F14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56424Fu; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_564260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_564260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_564306;
    goto L_564272;
L_564272:
    { jt_ = TL32((uint32_t)(eax*4 + 0x56431Cu)); goto L_dispatch; }
L_564279:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(esi + 0x14u), (uint8_t)(((uint8_t)eax)));
    goto L_564301;
L_564285:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    if ((!f.zf && f.sf == f.of)) goto L_564306;
    goto L_564291;
L_564291:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    goto L_564301;
L_56429A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(esi)), eax, &f);
    if (f.zf) goto L_564301;
    goto L_5642A1;
L_5642A1:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_564301;
L_5642B3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_564306;
L_5642BB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x18u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_564306;
    goto L_5642C5;
L_5642C5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS32((uint32_t)(esi + edx*4 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + edx*4 + 0x28u), (uint32_t)(eax));
    goto L_564301;
L_5642DF:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x18u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_564306;
    goto L_5642E9;
L_5642E9:
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + ecx*4 + 0x28u), (uint32_t)(eax));
    ecx = (uint32_t)(esi);
    goto L_564301;
L_5642F7:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS8((uint32_t)(esi + 0x15u), (uint8_t)(((uint8_t)eax)));
L_564301:
    esp -= 4; M32(esp) = 0x564306u; SPILL(); f_564340(c); RELOAD();
L_564306:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x564260u: goto L_564260; case 0x564272u: goto L_564272; case 0x564279u: goto L_564279; case 0x564285u: goto L_564285; case 0x564291u: goto L_564291; case 0x56429Au: goto L_56429A; case 0x5642A1u: goto L_5642A1; case 0x5642B3u: goto L_5642B3; case 0x5642BBu: goto L_5642BB; case 0x5642C5u: goto L_5642C5; case 0x5642DFu: goto L_5642DF; case 0x5642E9u: goto L_5642E9; case 0x5642F7u: goto L_5642F7; case 0x564301u: goto L_564301; case 0x564306u: goto L_564306; default: SPILL(); rt_call(c, jt_); return; }
}

void f_564340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_564340:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
L_564348:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56435C;
    goto L_56434C;
L_56434C:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564358u; SPILL(); f_4F07B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56435E;
    goto L_56435C;
L_56435C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_56435E:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_564348;
    goto L_564364;
L_564364:
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_564373;
    goto L_56436A;
L_56436A:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63346Cu; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_564373:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5643C5;
    goto L_564377;
L_564377:
    (void)sub8(TL8((uint32_t)(esi + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5643C5;
    goto L_56437D;
L_56437D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE8u, &f));
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.cf && !f.zf)) goto L_5643BC;
    goto L_564387;
L_564387:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x564464u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x564450u)); goto L_dispatch; }
L_564395:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63345Cu; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_56439E:
    { uint32_t v_ = 0x633498u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5643AAu; SPILL(); f_564890(c); RELOAD();
L_5643AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5643AD:
    { uint32_t v_ = 0x63347Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5643B9u; SPILL(); f_564890(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5643BC:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633430u; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_5643C5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE8u, &f));
    (void)sub32(eax, (uint32_t)0x55u, &f);
    if ((!f.cf && !f.zf)) goto L_5643DD;
    goto L_5643CF;
L_5643CF:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5644E4u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x5644B8u)); goto L_dispatch; }
L_5643DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_564540;
L_5643E6:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63342Cu; esp -= 4; M32(esp) = v_; }
L_5643ED:
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5643FBu; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS8((uint32_t)(esi + 0x38u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_564405:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633450u; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_56440E:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633438u; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_564417:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6334F8u; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_564420:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6334ECu; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_564429:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633520u; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_564432:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63350Cu; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_56443B:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6334C0u; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_564444:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6334A8u; esp -= 4; M32(esp) = v_; }
    goto L_5643ED;
L_564540:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3Cu, &f);
    if ((!f.cf && !f.zf)) goto L_56478E;
    goto L_56454C;
L_56454C:
    { jt_ = TL32((uint32_t)(eax*4 + 0x564790u)); goto L_dispatch; }
L_564553:
    { uint32_t v_ = 0x6334E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56455Du; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56455E:
    { uint32_t v_ = 0x6334D4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564568u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564569:
    { uint32_t v_ = 0x63357Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564573u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564574:
    { uint32_t v_ = 0x63356Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56457Eu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56457F:
    { uint32_t v_ = 0x6335A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564589u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56458A:
    { uint32_t v_ = 0x63358Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564594u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564595:
    { uint32_t v_ = 0x633548u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56459Fu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5645A0:
    { uint32_t v_ = 0x633534u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5645AAu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5645AB:
    { uint32_t v_ = 0x633564u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5645B5u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5645B6:
    { uint32_t v_ = 0x633558u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5645C0u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5645C1:
    { uint32_t v_ = 0x6335F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5645CBu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5645CC:
    { uint32_t v_ = 0x6335E4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5645D6u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5645D7:
    { uint32_t v_ = 0x633614u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5645E1u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5645E2:
    { uint32_t v_ = 0x5C7B88u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5645ECu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5645ED:
    { uint32_t v_ = 0x633608u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5645F7u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5645F8:
    { uint32_t v_ = 0x6335BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564602u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564603:
    { uint32_t v_ = 0x6335B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56460Du; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56460E:
    { uint32_t v_ = 0x6335D4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564618u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564619:
    { uint32_t v_ = 0x6335C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564623u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564624:
    { uint32_t v_ = 0x63367Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56462Eu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56462F:
    { uint32_t v_ = 0x633668u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564639u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56463A:
    { uint32_t v_ = 0x63369Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564644u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564645:
    { uint32_t v_ = 0x633690u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56464Fu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564650:
    { uint32_t v_ = 0x633638u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56465Au; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56465B:
    { uint32_t v_ = 0x633620u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564665u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564666:
    { uint32_t v_ = 0x633658u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564670u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564671:
    { uint32_t v_ = 0x633648u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56467Bu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56467C:
    { uint32_t v_ = 0x6336E8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564686u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564687:
    { uint32_t v_ = 0x6336D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564691u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564692:
    { uint32_t v_ = 0x633704u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56469Cu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56469D:
    { uint32_t v_ = 0x6336F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5646A7u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5646A8:
    { uint32_t v_ = 0x6336B4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5646B2u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5646B3:
    { uint32_t v_ = 0x6336ACu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5646BDu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5646BE:
    { uint32_t v_ = 0x6336CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5646C8u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5646C9:
    { uint32_t v_ = 0x6336C4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5646D3u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5646D4:
    { uint32_t v_ = 0x63375Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5646DEu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5646DF:
    { uint32_t v_ = 0x63374Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5646E9u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5646EA:
    { uint32_t v_ = 0x633780u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5646F4u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_5646F5:
    { uint32_t v_ = 0x633770u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5646FFu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564700:
    { uint32_t v_ = 0x633718u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56470Au; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56470B:
    { uint32_t v_ = 0x633710u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564715u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564716:
    { uint32_t v_ = 0x633738u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564720u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564721:
    { uint32_t v_ = 0x633724u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56472Bu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56472C:
    { uint32_t v_ = 0x6337D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564736u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564737:
    { uint32_t v_ = 0x6337C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564741u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564742:
    { uint32_t v_ = 0x633800u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56474Cu; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56474D:
    { uint32_t v_ = 0x6337F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564757u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564758:
    { uint32_t v_ = 0x6337A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564762u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564763:
    { uint32_t v_ = 0x633790u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56476Du; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_56476E:
    { uint32_t v_ = 0x6337BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564778u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564779:
    { uint32_t v_ = 0x6337ACu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564783u; SPILL(); f_564890(c); RELOAD();
    esp += 4; SPILL(); return;
L_564784:
    { uint32_t v_ = 0x63384Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56478Eu; SPILL(); f_564890(c); RELOAD();
L_56478E:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x564340u: goto L_564340; case 0x564348u: goto L_564348; case 0x56434Cu: goto L_56434C; case 0x56435Cu: goto L_56435C; case 0x56435Eu: goto L_56435E; case 0x564364u: goto L_564364; case 0x56436Au: goto L_56436A; case 0x564373u: goto L_564373; case 0x564377u: goto L_564377; case 0x56437Du: goto L_56437D; case 0x564387u: goto L_564387; case 0x564395u: goto L_564395; case 0x56439Eu: goto L_56439E; case 0x5643AAu: goto L_5643AA; case 0x5643ADu: goto L_5643AD; case 0x5643BCu: goto L_5643BC; case 0x5643C5u: goto L_5643C5; case 0x5643CFu: goto L_5643CF; case 0x5643DDu: goto L_5643DD; case 0x5643E6u: goto L_5643E6; case 0x5643EDu: goto L_5643ED; case 0x564405u: goto L_564405; case 0x56440Eu: goto L_56440E; case 0x564417u: goto L_564417; case 0x564420u: goto L_564420; case 0x564429u: goto L_564429; case 0x564432u: goto L_564432; case 0x56443Bu: goto L_56443B; case 0x564444u: goto L_564444; case 0x564540u: goto L_564540; case 0x56454Cu: goto L_56454C; case 0x564553u: goto L_564553; case 0x56455Eu: goto L_56455E; case 0x564569u: goto L_564569; case 0x564574u: goto L_564574; case 0x56457Fu: goto L_56457F; case 0x56458Au: goto L_56458A; case 0x564595u: goto L_564595; case 0x5645A0u: goto L_5645A0; case 0x5645ABu: goto L_5645AB; case 0x5645B6u: goto L_5645B6; case 0x5645C1u: goto L_5645C1; case 0x5645CCu: goto L_5645CC; case 0x5645D7u: goto L_5645D7; case 0x5645E2u: goto L_5645E2; case 0x5645EDu: goto L_5645ED; case 0x5645F8u: goto L_5645F8; case 0x564603u: goto L_564603; case 0x56460Eu: goto L_56460E; case 0x564619u: goto L_564619; case 0x564624u: goto L_564624; case 0x56462Fu: goto L_56462F; case 0x56463Au: goto L_56463A; case 0x564645u: goto L_564645; case 0x564650u: goto L_564650; case 0x56465Bu: goto L_56465B; case 0x564666u: goto L_564666; case 0x564671u: goto L_564671; case 0x56467Cu: goto L_56467C; case 0x564687u: goto L_564687; case 0x564692u: goto L_564692; case 0x56469Du: goto L_56469D; case 0x5646A8u: goto L_5646A8; case 0x5646B3u: goto L_5646B3; case 0x5646BEu: goto L_5646BE; case 0x5646C9u: goto L_5646C9; case 0x5646D4u: goto L_5646D4; case 0x5646DFu: goto L_5646DF; case 0x5646EAu: goto L_5646EA; case 0x5646F5u: goto L_5646F5; case 0x564700u: goto L_564700; case 0x56470Bu: goto L_56470B; case 0x564716u: goto L_564716; case 0x564721u: goto L_564721; case 0x56472Cu: goto L_56472C; case 0x564737u: goto L_564737; case 0x564742u: goto L_564742; case 0x56474Du: goto L_56474D; case 0x564758u: goto L_564758; case 0x564763u: goto L_564763; case 0x56476Eu: goto L_56476E; case 0x564779u: goto L_564779; case 0x564784u: goto L_564784; case 0x56478Eu: goto L_56478E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_564450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_564450:
    { uint32_t t_ = ebp; ebp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x9E005643u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x9E005643u)), ((uint8_t)(ecx >> 8)), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0xBC005643u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xBC005643u)), ((uint8_t)(ecx >> 8)), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x0u, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    M8((uint32_t)(esp + eax)) = (uint8_t)(add8(M8((uint32_t)(esp + eax)), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x1u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), M8((uint32_t)(esp + eax)), &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)(eax >> 8)), &f)) << 8);
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0xE005644u), (uint8_t)(add8(TL8((uint32_t)(0xE005644u)), ((uint8_t)eax), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)edx), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)(eax >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(ecx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(edx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)(ebx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + eax*2 + 0x56u)) = (uint8_t)(add8(M8((uint32_t)(esp + eax*2 + 0x56u)), ((uint8_t)eax), &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)ebx), &f)) << 8);
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | TL8((uint32_t)(eax))), &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)ecx), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0x9080706u)), &f));
    SPILL(); rt_int3(c, 0x56453Au);
    { SPILL(); rt_call(c, 0x56453Bu); return; }
}

void f_564464(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_564464:
    M8((uint32_t)(esp + eax)) = (uint8_t)(add8(M8((uint32_t)(esp + eax)), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x0u, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    M8((uint32_t)(esp + eax)) = (uint8_t)(add8(M8((uint32_t)(esp + eax)), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x1u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), M8((uint32_t)(esp + eax)), &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)(eax >> 8)), &f)) << 8);
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0xE005644u), (uint8_t)(add8(TL8((uint32_t)(0xE005644u)), ((uint8_t)eax), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)edx), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)(eax >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(ecx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(edx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)(ebx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + eax*2 + 0x56u)) = (uint8_t)(add8(M8((uint32_t)(esp + eax*2 + 0x56u)), ((uint8_t)eax), &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)ebx), &f)) << 8);
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | TL8((uint32_t)(eax))), &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)ecx), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0x9080706u)), &f));
    SPILL(); rt_int3(c, 0x56453Au);
    { SPILL(); rt_call(c, 0x56453Bu); return; }
}

void f_5644B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5644B8:
    fpush(c, MF64((uint32_t)(ebx + 0x56u)));
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(edx >> 8)), ((uint8_t)(eax >> 8)), &f)) << 8);
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0xE005644u), (uint8_t)(add8(TL8((uint32_t)(0xE005644u)), ((uint8_t)eax), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)edx), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)(eax >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(ecx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(edx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)(ebx >> 8)), &f)));
    esp = (uint32_t)(inc32(esp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + eax*2 + 0x56u)) = (uint8_t)(add8(M8((uint32_t)(esp + eax*2 + 0x56u)), ((uint8_t)eax), &f));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)ebx), &f)) << 8);
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | TL8((uint32_t)(eax))), &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)ecx), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax + 0x9080706u)), &f));
    SPILL(); rt_int3(c, 0x56453Au);
    { SPILL(); rt_call(c, 0x56453Bu); return; }
}

void f_5644E4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5644E4:
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)ecx), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(edx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | TL8((uint32_t)(ecx))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS8((uint32_t)(ecx), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx)) | ((uint8_t)ecx)), &f)));
    SPILL(); rt_int3(c, 0x56453Au);
    { SPILL(); rt_call(c, 0x56453Bu); return; }
}

void f_564790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_564790:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x45u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x45u)), ((uint8_t)ebx), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x45u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x45u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + eax*2 + 0x56u), (uint8_t)(add8(TL8((uint32_t)(ebp + eax*2 + 0x56u)), ((uint8_t)(edx >> 8)), &f)));
    TS8((uint32_t)(edi + 0x45u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x45u)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x95005645u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x95005645u)), ((uint8_t)ecx), &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xAB005645u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xAB005645u)), ((uint8_t)(eax >> 8)), &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xC1005645u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xC1005645u)), ((uint8_t)(edx >> 8)), &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)edx), &f)) << 8);
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)(eax >> 8)), &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)(ecx >> 8)), &f)) << 8);
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)eax), &f)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)ecx), &f)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + eax*2), (uint8_t)(add8(TL8((uint32_t)(esi + eax*2)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)(ecx >> 8)), &f)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)(ebx >> 8)), &f)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0x46u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x46u)), ((uint8_t)eax), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x46u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x46u)), ((uint8_t)edx), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x46u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x46u)), ((uint8_t)ebx), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x46u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x46u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x46u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x46u)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + eax*2 + 0x56u), (uint8_t)(add8(TL8((uint32_t)(esi + eax*2 + 0x56u)), ((uint8_t)(ebx >> 8)), &f)));
    TS8((uint32_t)(edi + 0x92005646u), (uint8_t)(add8(TL8((uint32_t)(edi + 0x92005646u)), ((uint8_t)eax), &f)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0xA8005646u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0xA8005646u)), ((uint8_t)ebx), &f)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xBE005646u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xBE005646u)), ((uint8_t)(edx >> 8)), &f)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)edx), &f)) << 8);
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)ebx), &f)) << 8);
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)(ecx >> 8)), &f));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx), (uint8_t)(add8(TL8((uint32_t)(ebx)), ((uint8_t)ecx), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi), (uint8_t)(add8(TL8((uint32_t)(esi)), ((uint8_t)edx), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)(eax >> 8)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + eax*2), (uint8_t)(add8(TL8((uint32_t)(edi + eax*2)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x37005646u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x37005646u)), ((uint8_t)(ecx >> 8)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x47u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x47u)), ((uint8_t)eax), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + 0x47u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x47u)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x47u), (uint8_t)(add8(TL8((uint32_t)(eax + 0x47u)), ((uint8_t)ebx), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x47u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x47u)), ((uint8_t)(eax >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x47u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x47u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x45u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x45u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + eax*2), (uint8_t)(add8(TL8((uint32_t)(edi + eax*2)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ecx + 0x47u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x47u)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + eax*2), (uint8_t)(add8(TL8((uint32_t)(edi + eax*2)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + eax*2), (uint8_t)(add8(TL8((uint32_t)(edi + eax*2)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x47u), (uint8_t)(add8(TL8((uint32_t)(esi + 0x47u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edx + 0x5E005645u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x5E005645u)), ((uint8_t)ecx), &f)));
    ebp = (uint32_t)(inc32(ebp, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x84005646u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x84005646u)), ((uint8_t)(edx >> 8)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x564885u);
    { SPILL(); rt_call(c, 0x564886u); return; }
}

void f_564890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_564890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5648A9u; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS8((uint32_t)(esi + 0x38u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5648C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5648C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A4910u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2B4u, &f));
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
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x5648FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633844u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0xACu)); esp -= 4; M32(esp) = 0x564911u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x56491Eu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_564991;
    goto L_56492F;
L_56492F:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), eax, &f);
    if (!f.zf) goto L_564971;
    goto L_56493C;
L_56493C:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x78u)));
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(rol32(edx, (uint8_t)0x0u, &f));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    edx = (uint32_t)(rol32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    (void)logic32((uint32_t)(esi & edx), &f);
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    if (f.zf) { eax = (uint32_t)(ecx); }
    edx = (uint32_t)(rol32(edx, (uint8_t)0x1u, &f));
    (void)logic32((uint32_t)(esi & edx), &f);
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    if (f.zf) { ecx = (uint32_t)(eax); }
    edx = (uint32_t)(rol32(edx, (uint8_t)0x1u, &f));
    (void)logic32((uint32_t)(esi & edx), &f);
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    if (f.zf) { edx = (uint32_t)(ecx); }
    goto L_564993;
L_564971:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_564989;
    goto L_564978;
L_564978:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x58u)); esp -= 4; M32(esp) = 0x56497Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x791284u)));
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(eax);
L_564989:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    goto L_564999;
L_564991:
    edx = (uint32_t)(logic32(0, &f));
L_564993:
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(edx);
L_564999:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFD74u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD7Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD78u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_564A17;
    goto L_5649BA;
L_5649BA:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_564A17;
    goto L_5649BE;
L_5649BE:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_564A17;
    goto L_5649C6;
L_5649C6:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x24u)) & eax), &f);
    if (f.zf) goto L_564A17;
    goto L_5649D2;
L_5649D2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x18u)));
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_5649E2;
    goto L_5649DA;
L_5649DA:
    M32((uint32_t)(ebp + 0xFFFFFD7Cu)) = (uint32_t)(esi);
    goto L_5649F2;
L_5649E2:
    edx = (uint32_t)((uint32_t)0x20u);
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) { eax = (uint32_t)(edx); }
    M32((uint32_t)(ebp + 0xFFFFFD7Cu)) = (uint32_t)(eax);
L_5649F2:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + ecx*4 + 0x28u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf == f.of)) goto L_564A07;
    goto L_5649FB;
L_5649FB:
    M32((uint32_t)(ebp + 0xFFFFFD78u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    goto L_564A17;
L_564A07:
    eax = (uint32_t)((uint32_t)0x63u);
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(eax); }
    M32((uint32_t)(ebp + 0xFFFFFD78u)) = (uint32_t)(ecx);
L_564A17:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x6Eu, &f);
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    if (f.cf) { esi = (uint32_t)(TL32((uint32_t)(ebx))); }
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x4u, &f);
    if (f.cf) { ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u))); }
    M32((uint32_t)(ebp + 0xFFFFFD70u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_564A46;
    goto L_564A37;
L_564A37:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((f.zf || f.sf != f.of)) { ecx = (uint32_t)(eax); }
    M32((uint32_t)(ebp + 0xFFFFFD74u)) = (uint32_t)(ecx);
L_564A46:
    (void)sub32(esi, (uint32_t)0x68u, &f);
    if (!f.zf) goto L_564A57;
    goto L_564A4B;
L_564A4B:
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)((uint32_t)0x1u);
    goto L_564AB7;
L_564A57:
    (void)sub32(esi, (uint32_t)0x6Bu, &f);
    if (!f.zf) goto L_564A68;
    goto L_564A5C;
L_564A5C:
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)((uint32_t)0x4u);
    goto L_564AB7;
L_564A68:
    (void)sub32(esi, (uint32_t)0x65u, &f);
    if (f.zf) goto L_564AAF;
    goto L_564A6D;
L_564A6D:
    (void)sub32(esi, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_564AAF;
    goto L_564A72;
L_564A72:
    (void)sub32(esi, (uint32_t)0x6Du, &f);
    if (!f.zf) goto L_564A83;
    goto L_564A77;
L_564A77:
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)((uint32_t)0x5u);
    goto L_564AB7;
L_564A83:
    (void)sub32(esi, (uint32_t)0x64u, &f);
    if ((f.sf == f.of)) goto L_564AB7;
    goto L_564A88;
L_564A88:
    (void)sub32(esi, (uint32_t)0x18u, &f);
    if (f.zf) goto L_564AA3;
    goto L_564A8D;
L_564A8D:
    (void)sub32(esi, (uint32_t)0x2Du, &f);
    if ((f.zf || f.sf != f.of)) goto L_564A97;
    goto L_564A92;
L_564A92:
    (void)sub32(esi, (uint32_t)0x31u, &f);
    if ((f.zf || f.sf != f.of)) goto L_564AA3;
    goto L_564A97;
L_564A97:
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)((uint32_t)0x0u);
    goto L_564AB7;
L_564AA3:
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)((uint32_t)0x3u);
    goto L_564AB7;
L_564AAF:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)(eax);
L_564AB7:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD9Cu));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M8((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564B0Cu; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_564B3E;
    goto L_564B13;
L_564B13:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD90u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFD98u)), &f);
    if ((f.sf == f.of)) goto L_564B29;
    goto L_564B21;
L_564B21:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    goto L_564B40;
L_564B29:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFD94u)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    if ((f.sf != f.of)) { edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD88u))); }
    goto L_564B40;
L_564B3E:
    edi = (uint32_t)(logic32(0, &f));
L_564B40:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564B4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633860u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564B5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    M8((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD70u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564BB9u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564BEB;
    goto L_564BC0;
L_564BC0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDF0u)), &f);
    if ((f.sf == f.of)) goto L_564BD6;
    goto L_564BCE;
L_564BCE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    goto L_564BED;
L_564BD6:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFDECu)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    if ((f.sf != f.of)) { edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u))); }
    goto L_564BED;
L_564BEB:
    edi = (uint32_t)(logic32(0, &f));
L_564BED:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564BF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633854u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564C0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE4Cu));
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    M8((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD74u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564C66u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564C98;
    goto L_564C6D;
L_564C6D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE48u)), &f);
    if ((f.sf == f.of)) goto L_564C83;
    goto L_564C7B;
L_564C7B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    goto L_564C9A;
L_564C83:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE44u)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    if ((f.sf != f.of)) { edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u))); }
    goto L_564C9A;
L_564C98:
    edi = (uint32_t)(logic32(0, &f));
L_564C9A:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564CA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633820u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564CB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA4u));
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    M8((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564D13u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564D45;
    goto L_564D1A;
L_564D1A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEA0u)), &f);
    if ((f.sf == f.of)) goto L_564D30;
    goto L_564D28;
L_564D28:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    goto L_564D47;
L_564D30:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE9Cu)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    if ((f.sf != f.of)) { edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u))); }
    goto L_564D47;
L_564D45:
    edi = (uint32_t)(logic32(0, &f));
L_564D47:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564D52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633810u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564D65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    M8((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564DC0u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564DF2;
    goto L_564DC7;
L_564DC7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEF8u)), &f);
    if ((f.sf == f.of)) goto L_564DDD;
    goto L_564DD5;
L_564DD5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    goto L_564DF4;
L_564DDD:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFEF4u)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    if ((f.sf != f.of)) { edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE8u))); }
    goto L_564DF4;
L_564DF2:
    edi = (uint32_t)(logic32(0, &f));
L_564DF4:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564DFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633834u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564E12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x11u);
    M8((uint32_t)(ebp + 0xFFFFFF54u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x13u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_564E67;
    goto L_564E60;
L_564E60:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_564E73;
L_564E67:
    ecx = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(edi);
    (void)sub32(edi, ecx, &f);
    if ((!f.cf && !f.zf)) { eax = (uint32_t)(ecx); }
L_564E73:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564E85u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564E93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF48u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF50u)), &f);
    if ((f.sf == f.of)) goto L_564EAE;
    goto L_564EA6;
L_564EA6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    goto L_564EC1;
L_564EAE:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF4Cu)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u))); }
L_564EC1:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633828u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564ED1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_56506D;
    goto L_564EDA;
L_564EDA:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564EEA;
L_564EEA:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_564F03;
    goto L_564EF1;
L_564EF1:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x564EF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_564F24;
    goto L_564F03;
L_564F03:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564F0D;
L_564F0D:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564F17;
L_564F17:
    (void)sub8(TL8((uint32_t)(ecx + 0x771u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564F24;
L_564F24:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD6Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x94u)); esp -= 4; M32(esp) = 0x564F36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD6Cu));
    esp -= 4; M32(esp) = 0x564F41u; SPILL(); f_4D5320(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5650AB;
    goto L_564F49;
L_564F49:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFD54u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD44u), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x14u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD58u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFD68u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x15u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD44u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564F8Du; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD58u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564FA2u; SPILL(); f_427C60(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x5A6374u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x564FB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD4Cu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFD54u)), &f);
    if ((f.sf == f.of)) goto L_564FCD;
    goto L_564FC5;
L_564FC5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD48u)));
    goto L_564FE0;
L_564FCD:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFD50u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD44u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD44u))); }
L_564FE0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6338B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564FF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x564FF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD60u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFD68u)), &f);
    if ((f.sf == f.of)) goto L_565012;
    goto L_56500A;
L_56500A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    goto L_565025;
L_565012:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFD64u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD58u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD58u))); }
L_565025:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633898u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x565035u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x14u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD64u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565050;
    goto L_565042;
L_565042:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56504Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565050:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x13u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD50u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5650B1;
    goto L_56505D;
L_56505D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565068u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_5650B1;
L_56506D:
    edi = (uint32_t)(TL32((uint32_t)(0x5A6374u)));
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x56507Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6338B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56508Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565095u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633898u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x5650A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5650B1;
L_5650AB:
    edi = (uint32_t)(TL32((uint32_t)(0x5A6374u)));
L_5650B1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD84u)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_565159;
    goto L_5650C0;
L_5650C0:
    { jt_ = TL32((uint32_t)(eax*4 + 0x5652FCu)); goto L_dispatch; }
L_5650C7:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5650D7;
    goto L_5650CD;
L_5650CD:
    { uint32_t v_ = 0x6338D4u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_5650D7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD74u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_5650EA;
    goto L_5650E0;
L_5650E0:
    { uint32_t v_ = 0x6338C4u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_5650EA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD7Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_565106;
    goto L_5650F3;
L_5650F3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD78u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565106;
    goto L_5650FC;
L_5650FC:
    { uint32_t v_ = 0x633878u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565106:
    { uint32_t v_ = 0x633420u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_56510D:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_56511D;
    goto L_565116;
L_565116:
    { uint32_t v_ = 0x633868u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56511D:
    { uint32_t v_ = 0x63388Cu; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_565124:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_565134;
    goto L_56512D;
L_56512D:
    { uint32_t v_ = 0x633880u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_565134:
    { uint32_t v_ = 0x633940u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56513B:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_56514B;
    goto L_565144;
L_565144:
    { uint32_t v_ = 0x63392Cu; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56514B:
    { uint32_t v_ = 0x633958u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_565152:
    { uint32_t v_ = 0x63394Cu; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565159:
    (void)sub32(esi, (uint32_t)0x66u, &f);
    if (!f.zf) goto L_565165;
    goto L_56515E;
L_56515E:
    { uint32_t v_ = 0x6338F8u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565165:
    (void)sub32(esi, (uint32_t)0x67u, &f);
    if (!f.zf) goto L_565171;
    goto L_56516A;
L_56516A:
    { uint32_t v_ = 0x6338E0u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565171:
    (void)sub32(esi, (uint32_t)0x69u, &f);
    if (!f.zf) goto L_56517D;
    goto L_565176;
L_565176:
    { uint32_t v_ = 0x633918u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_56517D:
    (void)sub32(esi, (uint32_t)0x6Au, &f);
    if (!f.zf) goto L_56518F;
    goto L_565182;
L_565182:
    { uint32_t v_ = 0x633904u; esp -= 4; M32(esp) = v_; }
L_565187:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
L_56518A:
    esp -= 4; M32(esp) = 0x56518Fu; SPILL(); f_4261C0(c); RELOAD();
L_56518F:
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    if (f.zf) goto L_5651E4;
    goto L_565198;
L_565198:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651A2;
    goto L_56519D;
L_56519D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5651AA;
L_5651A2:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_5651B2;
    goto L_5651A7;
L_5651A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
L_5651AA:
    (void)sub32(ecx, (uint32_t)0x633410u, &f);
    if (f.zf) goto L_5651E4;
    goto L_5651B2;
L_5651B2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x633410u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5651CA;
    goto L_5651BD;
L_5651BD:
L_5651C0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x633410u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5651C0;
    goto L_5651CA;
L_5651CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651D3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651E1u; SPILL(); f_426220(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_5651E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5651FE;
    goto L_5651E8;
L_5651E8:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651F2;
    goto L_5651ED;
L_5651ED:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_565200;
L_5651F2:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
    goto L_565200;
L_5651FE:
    esi = (uint32_t)(logic32(0, &f));
L_565200:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63396Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56521Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x10u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565240;
    goto L_565232;
L_565232:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56523Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565240:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56525B;
    goto L_56524D;
L_56524D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565258u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_56525B:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565276;
    goto L_565268;
L_565268:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565273u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565276:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565291;
    goto L_565283;
L_565283:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56528Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565291:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652AC;
    goto L_56529E;
L_56529E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652A9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652AC:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652C7;
    goto L_5652B9;
L_5652B9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652C4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652C7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652DF;
    goto L_5652D4;
L_5652D4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652DF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5652F7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x5648C0u: goto L_5648C0; case 0x56492Fu: goto L_56492F; case 0x56493Cu: goto L_56493C; case 0x564971u: goto L_564971; case 0x564978u: goto L_564978; case 0x564989u: goto L_564989; case 0x564991u: goto L_564991; case 0x564993u: goto L_564993; case 0x564999u: goto L_564999; case 0x5649BAu: goto L_5649BA; case 0x5649BEu: goto L_5649BE; case 0x5649C6u: goto L_5649C6; case 0x5649D2u: goto L_5649D2; case 0x5649DAu: goto L_5649DA; case 0x5649E2u: goto L_5649E2; case 0x5649F2u: goto L_5649F2; case 0x5649FBu: goto L_5649FB; case 0x564A07u: goto L_564A07; case 0x564A17u: goto L_564A17; case 0x564A37u: goto L_564A37; case 0x564A46u: goto L_564A46; case 0x564A4Bu: goto L_564A4B; case 0x564A57u: goto L_564A57; case 0x564A5Cu: goto L_564A5C; case 0x564A68u: goto L_564A68; case 0x564A6Du: goto L_564A6D; case 0x564A72u: goto L_564A72; case 0x564A77u: goto L_564A77; case 0x564A83u: goto L_564A83; case 0x564A88u: goto L_564A88; case 0x564A8Du: goto L_564A8D; case 0x564A92u: goto L_564A92; case 0x564A97u: goto L_564A97; case 0x564AA3u: goto L_564AA3; case 0x564AAFu: goto L_564AAF; case 0x564AB7u: goto L_564AB7; case 0x564B13u: goto L_564B13; case 0x564B21u: goto L_564B21; case 0x564B29u: goto L_564B29; case 0x564B3Eu: goto L_564B3E; case 0x564B40u: goto L_564B40; case 0x564BC0u: goto L_564BC0; case 0x564BCEu: goto L_564BCE; case 0x564BD6u: goto L_564BD6; case 0x564BEBu: goto L_564BEB; case 0x564BEDu: goto L_564BED; case 0x564C6Du: goto L_564C6D; case 0x564C7Bu: goto L_564C7B; case 0x564C83u: goto L_564C83; case 0x564C98u: goto L_564C98; case 0x564C9Au: goto L_564C9A; case 0x564D1Au: goto L_564D1A; case 0x564D28u: goto L_564D28; case 0x564D30u: goto L_564D30; case 0x564D45u: goto L_564D45; case 0x564D47u: goto L_564D47; case 0x564DC7u: goto L_564DC7; case 0x564DD5u: goto L_564DD5; case 0x564DDDu: goto L_564DDD; case 0x564DF2u: goto L_564DF2; case 0x564DF4u: goto L_564DF4; case 0x564E60u: goto L_564E60; case 0x564E67u: goto L_564E67; case 0x564E73u: goto L_564E73; case 0x564EA6u: goto L_564EA6; case 0x564EAEu: goto L_564EAE; case 0x564EC1u: goto L_564EC1; case 0x564EDAu: goto L_564EDA; case 0x564EEAu: goto L_564EEA; case 0x564EF1u: goto L_564EF1; case 0x564F03u: goto L_564F03; case 0x564F0Du: goto L_564F0D; case 0x564F17u: goto L_564F17; case 0x564F24u: goto L_564F24; case 0x564F49u: goto L_564F49; case 0x564FC5u: goto L_564FC5; case 0x564FCDu: goto L_564FCD; case 0x564FE0u: goto L_564FE0; case 0x56500Au: goto L_56500A; case 0x565012u: goto L_565012; case 0x565025u: goto L_565025; case 0x565042u: goto L_565042; case 0x565050u: goto L_565050; case 0x56505Du: goto L_56505D; case 0x56506Du: goto L_56506D; case 0x5650ABu: goto L_5650AB; case 0x5650B1u: goto L_5650B1; case 0x5650C0u: goto L_5650C0; case 0x5650C7u: goto L_5650C7; case 0x5650CDu: goto L_5650CD; case 0x5650D7u: goto L_5650D7; case 0x5650E0u: goto L_5650E0; case 0x5650EAu: goto L_5650EA; case 0x5650F3u: goto L_5650F3; case 0x5650FCu: goto L_5650FC; case 0x565106u: goto L_565106; case 0x56510Du: goto L_56510D; case 0x565116u: goto L_565116; case 0x56511Du: goto L_56511D; case 0x565124u: goto L_565124; case 0x56512Du: goto L_56512D; case 0x565134u: goto L_565134; case 0x56513Bu: goto L_56513B; case 0x565144u: goto L_565144; case 0x56514Bu: goto L_56514B; case 0x565152u: goto L_565152; case 0x565159u: goto L_565159; case 0x56515Eu: goto L_56515E; case 0x565165u: goto L_565165; case 0x56516Au: goto L_56516A; case 0x565171u: goto L_565171; case 0x565176u: goto L_565176; case 0x56517Du: goto L_56517D; case 0x565182u: goto L_565182; case 0x565187u: goto L_565187; case 0x56518Au: goto L_56518A; case 0x56518Fu: goto L_56518F; case 0x565198u: goto L_565198; case 0x56519Du: goto L_56519D; case 0x5651A2u: goto L_5651A2; case 0x5651A7u: goto L_5651A7; case 0x5651AAu: goto L_5651AA; case 0x5651B2u: goto L_5651B2; case 0x5651BDu: goto L_5651BD; case 0x5651C0u: goto L_5651C0; case 0x5651CAu: goto L_5651CA; case 0x5651E4u: goto L_5651E4; case 0x5651E8u: goto L_5651E8; case 0x5651EDu: goto L_5651ED; case 0x5651F2u: goto L_5651F2; case 0x5651FEu: goto L_5651FE; case 0x565200u: goto L_565200; case 0x565232u: goto L_565232; case 0x565240u: goto L_565240; case 0x56524Du: goto L_56524D; case 0x56525Bu: goto L_56525B; case 0x565268u: goto L_565268; case 0x565276u: goto L_565276; case 0x565283u: goto L_565283; case 0x565291u: goto L_565291; case 0x56529Eu: goto L_56529E; case 0x5652ACu: goto L_5652AC; case 0x5652B9u: goto L_5652B9; case 0x5652C7u: goto L_5652C7; case 0x5652D4u: goto L_5652D4; case 0x5652DFu: goto L_5652DF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_564AB1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_564AB1:
    TS32((uint32_t)(ebp + 0xFFFFFD84u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD9Cu));
    TS32((uint32_t)(ebp + 0xFFFFFD88u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFD8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFD90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFD94u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFD98u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    TS8((uint32_t)(ebp + 0xFFFFFD9Cu), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564B0Cu; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_564B3E;
    goto L_564B13;
L_564B13:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD90u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD98u)), &f);
    if ((f.sf == f.of)) goto L_564B29;
    goto L_564B21;
L_564B21:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD8Cu)));
    goto L_564B40;
L_564B29:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD94u)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD88u));
    if ((f.sf != f.of)) { edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD88u))); }
    goto L_564B40;
L_564B3E:
    edi = (uint32_t)(logic32(0, &f));
L_564B40:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564B4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633860u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564B5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    TS32((uint32_t)(ebp + 0xFFFFFDE0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFDE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFDECu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    TS8((uint32_t)(ebp + 0xFFFFFDF4u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD70u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564BB9u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564BEB;
    goto L_564BC0;
L_564BC0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDF0u)), &f);
    if ((f.sf == f.of)) goto L_564BD6;
    goto L_564BCE;
L_564BCE:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE4u)));
    goto L_564BED;
L_564BD6:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFDECu)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    if ((f.sf != f.of)) { edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE0u))); }
    goto L_564BED;
L_564BEB:
    edi = (uint32_t)(logic32(0, &f));
L_564BED:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564BF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633854u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564C0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE4Cu));
    TS32((uint32_t)(ebp + 0xFFFFFE38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFE3Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFE40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFE44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFE48u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    TS8((uint32_t)(ebp + 0xFFFFFE4Cu), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD74u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564C66u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564C98;
    goto L_564C6D;
L_564C6D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE40u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFE48u)), &f);
    if ((f.sf == f.of)) goto L_564C83;
    goto L_564C7B;
L_564C7B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    goto L_564C9A;
L_564C83:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFE44u)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    if ((f.sf != f.of)) { edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE38u))); }
    goto L_564C9A;
L_564C98:
    edi = (uint32_t)(logic32(0, &f));
L_564C9A:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564CA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633820u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564CB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA4u));
    TS32((uint32_t)(ebp + 0xFFFFFE90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFE94u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFE98u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFE9Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFEA0u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xBu));
    TS8((uint32_t)(ebp + 0xFFFFFEA4u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564D13u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564D45;
    goto L_564D1A;
L_564D1A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE98u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEA0u)), &f);
    if ((f.sf == f.of)) goto L_564D30;
    goto L_564D28;
L_564D28:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE94u)));
    goto L_564D47;
L_564D30:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    if ((f.sf != f.of)) { edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE90u))); }
    goto L_564D47;
L_564D45:
    edi = (uint32_t)(logic32(0, &f));
L_564D47:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564D52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633810u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564D65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    TS32((uint32_t)(ebp + 0xFFFFFEE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFEECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEF0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFEF4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFEF8u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    TS8((uint32_t)(ebp + 0xFFFFFEFCu), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD78u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564DC0u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564DF2;
    goto L_564DC7;
L_564DC7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEF0u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEF8u)), &f);
    if ((f.sf == f.of)) goto L_564DDD;
    goto L_564DD5;
L_564DD5:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEECu)));
    goto L_564DF4;
L_564DDD:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEF4u)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    if ((f.sf != f.of)) { edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEE8u))); }
    goto L_564DF4;
L_564DF2:
    edi = (uint32_t)(logic32(0, &f));
L_564DF4:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564DFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633834u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564E12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    TS32((uint32_t)(ebp + 0xFFFFFF40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF44u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFF48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF4Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF50u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x11u));
    TS8((uint32_t)(ebp + 0xFFFFFF54u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x13u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD80u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_564E67;
    goto L_564E60;
L_564E60:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_564E73;
L_564E67:
    ecx = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(edi);
    (void)sub32(edi, ecx, &f);
    if ((!f.cf && !f.zf)) { eax = (uint32_t)(ecx); }
L_564E73:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564E85u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564E93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF48u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFF50u)), &f);
    if ((f.sf == f.of)) goto L_564EAE;
    goto L_564EA6;
L_564EA6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF44u)));
    goto L_564EC1;
L_564EAE:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF40u))); }
L_564EC1:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633828u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564ED1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_56506D;
    goto L_564EDA;
L_564EDA:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564EEA;
L_564EEA:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_564F03;
    goto L_564EF1;
L_564EF1:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x564EF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_564F24;
    goto L_564F03;
L_564F03:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564F0D;
L_564F0D:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564F17;
L_564F17:
    (void)sub8(TL8((uint32_t)(ecx + 0x771u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564F24;
L_564F24:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD6Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x94u)); esp -= 4; M32(esp) = 0x564F36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD6Cu));
    esp -= 4; M32(esp) = 0x564F41u; SPILL(); f_4D5320(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5650AB;
    goto L_564F49;
L_564F49:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFD54u), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD44u), &c->xmm[0], 16);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x14u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD58u), &c->xmm[0], 16);
    TS32((uint32_t)(ebp + 0xFFFFFD68u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x15u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD44u));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564F8Du; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD58u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564FA2u; SPILL(); f_427C60(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x5A6374u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x564FB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD4Cu)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD54u)), &f);
    if ((f.sf == f.of)) goto L_564FCD;
    goto L_564FC5;
L_564FC5:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD48u)));
    goto L_564FE0;
L_564FCD:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD50u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD44u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD44u))); }
L_564FE0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6338B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564FF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x564FF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD60u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD68u)), &f);
    if ((f.sf == f.of)) goto L_565012;
    goto L_56500A;
L_56500A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    goto L_565025;
L_565012:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD64u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD58u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD58u))); }
L_565025:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633898u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x565035u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x14u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD64u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565050;
    goto L_565042;
L_565042:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56504Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565050:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x13u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD50u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5650B1;
    goto L_56505D;
L_56505D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565068u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_5650B1;
L_56506D:
    edi = (uint32_t)(TL32((uint32_t)(0x5A6374u)));
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x56507Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6338B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56508Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565095u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633898u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x5650A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5650B1;
L_5650AB:
    edi = (uint32_t)(TL32((uint32_t)(0x5A6374u)));
L_5650B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD84u)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_565159;
    goto L_5650C0;
L_5650C0:
    { jt_ = TL32((uint32_t)(eax*4 + 0x5652FCu)); goto L_dispatch; }
L_5650C7:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5650D7;
    goto L_5650CD;
L_5650CD:
    { uint32_t v_ = 0x6338D4u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_5650D7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD74u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_5650EA;
    goto L_5650E0;
L_5650E0:
    { uint32_t v_ = 0x6338C4u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_5650EA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_565106;
    goto L_5650F3;
L_5650F3:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD78u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565106;
    goto L_5650FC;
L_5650FC:
    { uint32_t v_ = 0x633878u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565106:
    { uint32_t v_ = 0x633420u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_56510D:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_56511D;
    goto L_565116;
L_565116:
    { uint32_t v_ = 0x633868u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56511D:
    { uint32_t v_ = 0x63388Cu; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_565124:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_565134;
    goto L_56512D;
L_56512D:
    { uint32_t v_ = 0x633880u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_565134:
    { uint32_t v_ = 0x633940u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56513B:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_56514B;
    goto L_565144;
L_565144:
    { uint32_t v_ = 0x63392Cu; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56514B:
    { uint32_t v_ = 0x633958u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_565152:
    { uint32_t v_ = 0x63394Cu; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565159:
    (void)sub32(esi, (uint32_t)0x66u, &f);
    if (!f.zf) goto L_565165;
    goto L_56515E;
L_56515E:
    { uint32_t v_ = 0x6338F8u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565165:
    (void)sub32(esi, (uint32_t)0x67u, &f);
    if (!f.zf) goto L_565171;
    goto L_56516A;
L_56516A:
    { uint32_t v_ = 0x6338E0u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565171:
    (void)sub32(esi, (uint32_t)0x69u, &f);
    if (!f.zf) goto L_56517D;
    goto L_565176;
L_565176:
    { uint32_t v_ = 0x633918u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_56517D:
    (void)sub32(esi, (uint32_t)0x6Au, &f);
    if (!f.zf) goto L_56518F;
    goto L_565182;
L_565182:
    { uint32_t v_ = 0x633904u; esp -= 4; M32(esp) = v_; }
L_565187:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
L_56518A:
    esp -= 4; M32(esp) = 0x56518Fu; SPILL(); f_4261C0(c); RELOAD();
L_56518F:
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    if (f.zf) goto L_5651E4;
    goto L_565198;
L_565198:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651A2;
    goto L_56519D;
L_56519D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5651AA;
L_5651A2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_5651B2;
    goto L_5651A7;
L_5651A7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
L_5651AA:
    (void)sub32(ecx, (uint32_t)0x633410u, &f);
    if (f.zf) goto L_5651E4;
    goto L_5651B2;
L_5651B2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x633410u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5651CA;
    goto L_5651BD;
L_5651BD:
L_5651C0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x633410u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5651C0;
    goto L_5651CA;
L_5651CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651D3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651E1u; SPILL(); f_426220(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_5651E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5651FE;
    goto L_5651E8;
L_5651E8:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651F2;
    goto L_5651ED;
L_5651ED:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_565200;
L_5651F2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u))); }
    goto L_565200;
L_5651FE:
    esi = (uint32_t)(logic32(0, &f));
L_565200:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63396Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56521Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565240;
    goto L_565232;
L_565232:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56523Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565240:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56525B;
    goto L_56524D;
L_56524D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565258u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_56525B:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565276;
    goto L_565268;
L_565268:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565273u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565276:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565291;
    goto L_565283;
L_565283:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56528Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565291:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652AC;
    goto L_56529E;
L_56529E:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652A9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652AC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652C7;
    goto L_5652B9;
L_5652B9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652C4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652C7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652DF;
    goto L_5652D4;
L_5652D4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5652F7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x564AB1u: goto L_564AB1; case 0x564B13u: goto L_564B13; case 0x564B21u: goto L_564B21; case 0x564B29u: goto L_564B29; case 0x564B3Eu: goto L_564B3E; case 0x564B40u: goto L_564B40; case 0x564BC0u: goto L_564BC0; case 0x564BCEu: goto L_564BCE; case 0x564BD6u: goto L_564BD6; case 0x564BEBu: goto L_564BEB; case 0x564BEDu: goto L_564BED; case 0x564C6Du: goto L_564C6D; case 0x564C7Bu: goto L_564C7B; case 0x564C83u: goto L_564C83; case 0x564C98u: goto L_564C98; case 0x564C9Au: goto L_564C9A; case 0x564D1Au: goto L_564D1A; case 0x564D28u: goto L_564D28; case 0x564D30u: goto L_564D30; case 0x564D45u: goto L_564D45; case 0x564D47u: goto L_564D47; case 0x564DC7u: goto L_564DC7; case 0x564DD5u: goto L_564DD5; case 0x564DDDu: goto L_564DDD; case 0x564DF2u: goto L_564DF2; case 0x564DF4u: goto L_564DF4; case 0x564E60u: goto L_564E60; case 0x564E67u: goto L_564E67; case 0x564E73u: goto L_564E73; case 0x564EA6u: goto L_564EA6; case 0x564EAEu: goto L_564EAE; case 0x564EC1u: goto L_564EC1; case 0x564EDAu: goto L_564EDA; case 0x564EEAu: goto L_564EEA; case 0x564EF1u: goto L_564EF1; case 0x564F03u: goto L_564F03; case 0x564F0Du: goto L_564F0D; case 0x564F17u: goto L_564F17; case 0x564F24u: goto L_564F24; case 0x564F49u: goto L_564F49; case 0x564FC5u: goto L_564FC5; case 0x564FCDu: goto L_564FCD; case 0x564FE0u: goto L_564FE0; case 0x56500Au: goto L_56500A; case 0x565012u: goto L_565012; case 0x565025u: goto L_565025; case 0x565042u: goto L_565042; case 0x565050u: goto L_565050; case 0x56505Du: goto L_56505D; case 0x56506Du: goto L_56506D; case 0x5650ABu: goto L_5650AB; case 0x5650B1u: goto L_5650B1; case 0x5650C0u: goto L_5650C0; case 0x5650C7u: goto L_5650C7; case 0x5650CDu: goto L_5650CD; case 0x5650D7u: goto L_5650D7; case 0x5650E0u: goto L_5650E0; case 0x5650EAu: goto L_5650EA; case 0x5650F3u: goto L_5650F3; case 0x5650FCu: goto L_5650FC; case 0x565106u: goto L_565106; case 0x56510Du: goto L_56510D; case 0x565116u: goto L_565116; case 0x56511Du: goto L_56511D; case 0x565124u: goto L_565124; case 0x56512Du: goto L_56512D; case 0x565134u: goto L_565134; case 0x56513Bu: goto L_56513B; case 0x565144u: goto L_565144; case 0x56514Bu: goto L_56514B; case 0x565152u: goto L_565152; case 0x565159u: goto L_565159; case 0x56515Eu: goto L_56515E; case 0x565165u: goto L_565165; case 0x56516Au: goto L_56516A; case 0x565171u: goto L_565171; case 0x565176u: goto L_565176; case 0x56517Du: goto L_56517D; case 0x565182u: goto L_565182; case 0x565187u: goto L_565187; case 0x56518Au: goto L_56518A; case 0x56518Fu: goto L_56518F; case 0x565198u: goto L_565198; case 0x56519Du: goto L_56519D; case 0x5651A2u: goto L_5651A2; case 0x5651A7u: goto L_5651A7; case 0x5651AAu: goto L_5651AA; case 0x5651B2u: goto L_5651B2; case 0x5651BDu: goto L_5651BD; case 0x5651C0u: goto L_5651C0; case 0x5651CAu: goto L_5651CA; case 0x5651E4u: goto L_5651E4; case 0x5651E8u: goto L_5651E8; case 0x5651EDu: goto L_5651ED; case 0x5651F2u: goto L_5651F2; case 0x5651FEu: goto L_5651FE; case 0x565200u: goto L_565200; case 0x565232u: goto L_565232; case 0x565240u: goto L_565240; case 0x56524Du: goto L_56524D; case 0x56525Bu: goto L_56525B; case 0x565268u: goto L_565268; case 0x565276u: goto L_565276; case 0x565283u: goto L_565283; case 0x565291u: goto L_565291; case 0x56529Eu: goto L_56529E; case 0x5652ACu: goto L_5652AC; case 0x5652B9u: goto L_5652B9; case 0x5652C7u: goto L_5652C7; case 0x5652D4u: goto L_5652D4; case 0x5652DFu: goto L_5652DF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_564C54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_564C54:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD74u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564C66u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564C98;
    goto L_564C6D;
L_564C6D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE40u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFE48u)), &f);
    if ((f.sf == f.of)) goto L_564C83;
    goto L_564C7B;
L_564C7B:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    goto L_564C9A;
L_564C83:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFE44u)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE38u));
    if ((f.sf != f.of)) { edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE38u))); }
    goto L_564C9A;
L_564C98:
    edi = (uint32_t)(logic32(0, &f));
L_564C9A:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564CA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633820u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564CB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA4u));
    TS32((uint32_t)(ebp + 0xFFFFFE90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFE94u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFE98u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFE9Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFEA0u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xBu));
    TS8((uint32_t)(ebp + 0xFFFFFEA4u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564D13u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564D45;
    goto L_564D1A;
L_564D1A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE98u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEA0u)), &f);
    if ((f.sf == f.of)) goto L_564D30;
    goto L_564D28;
L_564D28:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE94u)));
    goto L_564D47;
L_564D30:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE90u));
    if ((f.sf != f.of)) { edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE90u))); }
    goto L_564D47;
L_564D45:
    edi = (uint32_t)(logic32(0, &f));
L_564D47:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564D52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633810u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564D65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    TS32((uint32_t)(ebp + 0xFFFFFEE8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFEECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEF0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFEF4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFEF8u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    TS8((uint32_t)(ebp + 0xFFFFFEFCu), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD78u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7408u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564DC0u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_564DF2;
    goto L_564DC7;
L_564DC7:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEF0u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEF8u)), &f);
    if ((f.sf == f.of)) goto L_564DDD;
    goto L_564DD5;
L_564DD5:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEECu)));
    goto L_564DF4;
L_564DDD:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFEF4u)), &f);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    if ((f.sf != f.of)) { edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEE8u))); }
    goto L_564DF4;
L_564DF2:
    edi = (uint32_t)(logic32(0, &f));
L_564DF4:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564DFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633834u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564E12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    TS32((uint32_t)(ebp + 0xFFFFFF40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF44u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFF48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF4Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF50u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x11u));
    TS8((uint32_t)(ebp + 0xFFFFFF54u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x13u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD80u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_564E67;
    goto L_564E60;
L_564E60:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_564E73;
L_564E67:
    ecx = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(edi);
    (void)sub32(edi, ecx, &f);
    if ((!f.cf && !f.zf)) { eax = (uint32_t)(ecx); }
L_564E73:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564E85u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x564E93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF48u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFF50u)), &f);
    if ((f.sf == f.of)) goto L_564EAE;
    goto L_564EA6;
L_564EA6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF44u)));
    goto L_564EC1;
L_564EAE:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF40u))); }
L_564EC1:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633828u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564ED1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_56506D;
    goto L_564EDA;
L_564EDA:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564EEA;
L_564EEA:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_564F03;
    goto L_564EF1;
L_564EF1:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x564EF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_564F24;
    goto L_564F03;
L_564F03:
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564F0D;
L_564F0D:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564F17;
L_564F17:
    (void)sub8(TL8((uint32_t)(ecx + 0x771u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56506D;
    goto L_564F24;
L_564F24:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD6Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x94u)); esp -= 4; M32(esp) = 0x564F36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD6Cu));
    esp -= 4; M32(esp) = 0x564F41u; SPILL(); f_4D5320(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5650AB;
    goto L_564F49;
L_564F49:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFD54u), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD44u), &c->xmm[0], 16);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x14u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD58u), &c->xmm[0], 16);
    TS32((uint32_t)(ebp + 0xFFFFFD68u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x15u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD44u));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564F8Du; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD58u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x564FA2u; SPILL(); f_427C60(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(0x5A6374u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x564FB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD4Cu)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD54u)), &f);
    if ((f.sf == f.of)) goto L_564FCD;
    goto L_564FC5;
L_564FC5:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD48u)));
    goto L_564FE0;
L_564FCD:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD50u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD44u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD44u))); }
L_564FE0:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6338B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x564FF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x564FF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD60u)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD68u)), &f);
    if ((f.sf == f.of)) goto L_565012;
    goto L_56500A;
L_56500A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD5Cu)));
    goto L_565025;
L_565012:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFD64u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD58u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD58u))); }
L_565025:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633898u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x565035u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x14u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD64u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565050;
    goto L_565042;
L_565042:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56504Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565050:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x13u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD50u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5650B1;
    goto L_56505D;
L_56505D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565068u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_5650B1;
L_56506D:
    edi = (uint32_t)(TL32((uint32_t)(0x5A6374u)));
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x56507Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6338B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56508Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565095u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633898u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x5650A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5650B1;
L_5650AB:
    edi = (uint32_t)(TL32((uint32_t)(0x5A6374u)));
L_5650B1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFD84u)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_565159;
    goto L_5650C0;
L_5650C0:
    { jt_ = TL32((uint32_t)(eax*4 + 0x5652FCu)); goto L_dispatch; }
L_5650C7:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5650D7;
    goto L_5650CD;
L_5650CD:
    { uint32_t v_ = 0x6338D4u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_5650D7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD74u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_5650EA;
    goto L_5650E0;
L_5650E0:
    { uint32_t v_ = 0x6338C4u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_5650EA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_565106;
    goto L_5650F3;
L_5650F3:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD78u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565106;
    goto L_5650FC;
L_5650FC:
    { uint32_t v_ = 0x633878u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565106:
    { uint32_t v_ = 0x633420u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_56510D:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_56511D;
    goto L_565116;
L_565116:
    { uint32_t v_ = 0x633868u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56511D:
    { uint32_t v_ = 0x63388Cu; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_565124:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_565134;
    goto L_56512D;
L_56512D:
    { uint32_t v_ = 0x633880u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_565134:
    { uint32_t v_ = 0x633940u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56513B:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_56514B;
    goto L_565144;
L_565144:
    { uint32_t v_ = 0x63392Cu; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56514B:
    { uint32_t v_ = 0x633958u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_565152:
    { uint32_t v_ = 0x63394Cu; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565159:
    (void)sub32(esi, (uint32_t)0x66u, &f);
    if (!f.zf) goto L_565165;
    goto L_56515E;
L_56515E:
    { uint32_t v_ = 0x6338F8u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565165:
    (void)sub32(esi, (uint32_t)0x67u, &f);
    if (!f.zf) goto L_565171;
    goto L_56516A;
L_56516A:
    { uint32_t v_ = 0x6338E0u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565171:
    (void)sub32(esi, (uint32_t)0x69u, &f);
    if (!f.zf) goto L_56517D;
    goto L_565176;
L_565176:
    { uint32_t v_ = 0x633918u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_56517D:
    (void)sub32(esi, (uint32_t)0x6Au, &f);
    if (!f.zf) goto L_56518F;
    goto L_565182;
L_565182:
    { uint32_t v_ = 0x633904u; esp -= 4; M32(esp) = v_; }
L_565187:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
L_56518A:
    esp -= 4; M32(esp) = 0x56518Fu; SPILL(); f_4261C0(c); RELOAD();
L_56518F:
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    if (f.zf) goto L_5651E4;
    goto L_565198;
L_565198:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651A2;
    goto L_56519D;
L_56519D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5651AA;
L_5651A2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_5651B2;
    goto L_5651A7;
L_5651A7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
L_5651AA:
    (void)sub32(ecx, (uint32_t)0x633410u, &f);
    if (f.zf) goto L_5651E4;
    goto L_5651B2;
L_5651B2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x633410u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5651CA;
    goto L_5651BD;
L_5651BD:
L_5651C0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x633410u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5651C0;
    goto L_5651CA;
L_5651CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651D3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651E1u; SPILL(); f_426220(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_5651E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5651FE;
    goto L_5651E8;
L_5651E8:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651F2;
    goto L_5651ED;
L_5651ED:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_565200;
L_5651F2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u))); }
    goto L_565200;
L_5651FE:
    esi = (uint32_t)(logic32(0, &f));
L_565200:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63396Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56521Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565240;
    goto L_565232;
L_565232:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56523Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565240:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56525B;
    goto L_56524D;
L_56524D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565258u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_56525B:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565276;
    goto L_565268;
L_565268:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565273u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565276:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565291;
    goto L_565283;
L_565283:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56528Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565291:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652AC;
    goto L_56529E;
L_56529E:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652A9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652AC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652C7;
    goto L_5652B9;
L_5652B9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652C4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652C7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652DF;
    goto L_5652D4;
L_5652D4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5652F7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x564C54u: goto L_564C54; case 0x564C6Du: goto L_564C6D; case 0x564C7Bu: goto L_564C7B; case 0x564C83u: goto L_564C83; case 0x564C98u: goto L_564C98; case 0x564C9Au: goto L_564C9A; case 0x564D1Au: goto L_564D1A; case 0x564D28u: goto L_564D28; case 0x564D30u: goto L_564D30; case 0x564D45u: goto L_564D45; case 0x564D47u: goto L_564D47; case 0x564DC7u: goto L_564DC7; case 0x564DD5u: goto L_564DD5; case 0x564DDDu: goto L_564DDD; case 0x564DF2u: goto L_564DF2; case 0x564DF4u: goto L_564DF4; case 0x564E60u: goto L_564E60; case 0x564E67u: goto L_564E67; case 0x564E73u: goto L_564E73; case 0x564EA6u: goto L_564EA6; case 0x564EAEu: goto L_564EAE; case 0x564EC1u: goto L_564EC1; case 0x564EDAu: goto L_564EDA; case 0x564EEAu: goto L_564EEA; case 0x564EF1u: goto L_564EF1; case 0x564F03u: goto L_564F03; case 0x564F0Du: goto L_564F0D; case 0x564F17u: goto L_564F17; case 0x564F24u: goto L_564F24; case 0x564F49u: goto L_564F49; case 0x564FC5u: goto L_564FC5; case 0x564FCDu: goto L_564FCD; case 0x564FE0u: goto L_564FE0; case 0x56500Au: goto L_56500A; case 0x565012u: goto L_565012; case 0x565025u: goto L_565025; case 0x565042u: goto L_565042; case 0x565050u: goto L_565050; case 0x56505Du: goto L_56505D; case 0x56506Du: goto L_56506D; case 0x5650ABu: goto L_5650AB; case 0x5650B1u: goto L_5650B1; case 0x5650C0u: goto L_5650C0; case 0x5650C7u: goto L_5650C7; case 0x5650CDu: goto L_5650CD; case 0x5650D7u: goto L_5650D7; case 0x5650E0u: goto L_5650E0; case 0x5650EAu: goto L_5650EA; case 0x5650F3u: goto L_5650F3; case 0x5650FCu: goto L_5650FC; case 0x565106u: goto L_565106; case 0x56510Du: goto L_56510D; case 0x565116u: goto L_565116; case 0x56511Du: goto L_56511D; case 0x565124u: goto L_565124; case 0x56512Du: goto L_56512D; case 0x565134u: goto L_565134; case 0x56513Bu: goto L_56513B; case 0x565144u: goto L_565144; case 0x56514Bu: goto L_56514B; case 0x565152u: goto L_565152; case 0x565159u: goto L_565159; case 0x56515Eu: goto L_56515E; case 0x565165u: goto L_565165; case 0x56516Au: goto L_56516A; case 0x565171u: goto L_565171; case 0x565176u: goto L_565176; case 0x56517Du: goto L_56517D; case 0x565182u: goto L_565182; case 0x565187u: goto L_565187; case 0x56518Au: goto L_56518A; case 0x56518Fu: goto L_56518F; case 0x565198u: goto L_565198; case 0x56519Du: goto L_56519D; case 0x5651A2u: goto L_5651A2; case 0x5651A7u: goto L_5651A7; case 0x5651AAu: goto L_5651AA; case 0x5651B2u: goto L_5651B2; case 0x5651BDu: goto L_5651BD; case 0x5651C0u: goto L_5651C0; case 0x5651CAu: goto L_5651CA; case 0x5651E4u: goto L_5651E4; case 0x5651E8u: goto L_5651E8; case 0x5651EDu: goto L_5651ED; case 0x5651F2u: goto L_5651F2; case 0x5651FEu: goto L_5651FE; case 0x565200u: goto L_565200; case 0x565232u: goto L_565232; case 0x565240u: goto L_565240; case 0x56524Du: goto L_56524D; case 0x56525Bu: goto L_56525B; case 0x565268u: goto L_565268; case 0x565276u: goto L_565276; case 0x565283u: goto L_565283; case 0x565291u: goto L_565291; case 0x56529Eu: goto L_56529E; case 0x5652ACu: goto L_5652AC; case 0x5652B9u: goto L_5652B9; case 0x5652C7u: goto L_5652C7; case 0x5652D4u: goto L_5652D4; case 0x5652DFu: goto L_5652DF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5650C7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5650C7:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5650D7;
    goto L_5650CD;
L_5650CD:
    { uint32_t v_ = 0x6338D4u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_5650D7:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD74u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_5650EA;
    goto L_5650E0;
L_5650E0:
    { uint32_t v_ = 0x6338C4u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_5650EA:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD7Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_565106;
    goto L_5650F3;
L_5650F3:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD78u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565106;
    goto L_5650FC;
L_5650FC:
    { uint32_t v_ = 0x633878u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565106:
    { uint32_t v_ = 0x633420u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565187:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x56518Fu; SPILL(); f_4261C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    if (f.zf) goto L_5651E4;
    goto L_565198;
L_565198:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651A2;
    goto L_56519D;
L_56519D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5651AA;
L_5651A2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_5651B2;
    goto L_5651A7;
L_5651A7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
L_5651AA:
    (void)sub32(ecx, (uint32_t)0x633410u, &f);
    if (f.zf) goto L_5651E4;
    goto L_5651B2;
L_5651B2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x633410u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5651CA;
    goto L_5651BD;
L_5651BD:
L_5651C0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x633410u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5651C0;
    goto L_5651CA;
L_5651CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651D3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651E1u; SPILL(); f_426220(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_5651E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5651FE;
    goto L_5651E8;
L_5651E8:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651F2;
    goto L_5651ED;
L_5651ED:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_565200;
L_5651F2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u))); }
    goto L_565200;
L_5651FE:
    esi = (uint32_t)(logic32(0, &f));
L_565200:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63396Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56521Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565240;
    goto L_565232;
L_565232:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56523Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565240:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56525B;
    goto L_56524D;
L_56524D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565258u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_56525B:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565276;
    goto L_565268;
L_565268:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565273u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565276:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565291;
    goto L_565283;
L_565283:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56528Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565291:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652AC;
    goto L_56529E;
L_56529E:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652A9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652AC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652C7;
    goto L_5652B9;
L_5652B9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652C4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652C7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652DF;
    goto L_5652D4;
L_5652D4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5652F7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56510D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56510D:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_56511D;
    goto L_565116;
L_565116:
    { uint32_t v_ = 0x633868u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56511D:
    { uint32_t v_ = 0x63388Cu; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56518A:
    esp -= 4; M32(esp) = 0x56518Fu; SPILL(); f_4261C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    if (f.zf) goto L_5651E4;
    goto L_565198;
L_565198:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651A2;
    goto L_56519D;
L_56519D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5651AA;
L_5651A2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_5651B2;
    goto L_5651A7;
L_5651A7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
L_5651AA:
    (void)sub32(ecx, (uint32_t)0x633410u, &f);
    if (f.zf) goto L_5651E4;
    goto L_5651B2;
L_5651B2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x633410u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5651CA;
    goto L_5651BD;
L_5651BD:
L_5651C0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x633410u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5651C0;
    goto L_5651CA;
L_5651CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651D3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651E1u; SPILL(); f_426220(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_5651E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5651FE;
    goto L_5651E8;
L_5651E8:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651F2;
    goto L_5651ED;
L_5651ED:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_565200;
L_5651F2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u))); }
    goto L_565200;
L_5651FE:
    esi = (uint32_t)(logic32(0, &f));
L_565200:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63396Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56521Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565240;
    goto L_565232;
L_565232:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56523Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565240:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56525B;
    goto L_56524D;
L_56524D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565258u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_56525B:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565276;
    goto L_565268;
L_565268:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565273u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565276:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565291;
    goto L_565283;
L_565283:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56528Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565291:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652AC;
    goto L_56529E;
L_56529E:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652A9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652AC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652C7;
    goto L_5652B9;
L_5652B9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652C4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652C7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652DF;
    goto L_5652D4;
L_5652D4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5652F7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565124(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565124:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_565134;
    goto L_56512D;
L_56512D:
    { uint32_t v_ = 0x633880u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_565134:
    { uint32_t v_ = 0x633940u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56518A:
    esp -= 4; M32(esp) = 0x56518Fu; SPILL(); f_4261C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    if (f.zf) goto L_5651E4;
    goto L_565198;
L_565198:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651A2;
    goto L_56519D;
L_56519D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5651AA;
L_5651A2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_5651B2;
    goto L_5651A7;
L_5651A7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
L_5651AA:
    (void)sub32(ecx, (uint32_t)0x633410u, &f);
    if (f.zf) goto L_5651E4;
    goto L_5651B2;
L_5651B2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x633410u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5651CA;
    goto L_5651BD;
L_5651BD:
L_5651C0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x633410u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5651C0;
    goto L_5651CA;
L_5651CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651D3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651E1u; SPILL(); f_426220(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_5651E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5651FE;
    goto L_5651E8;
L_5651E8:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651F2;
    goto L_5651ED;
L_5651ED:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_565200;
L_5651F2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u))); }
    goto L_565200;
L_5651FE:
    esi = (uint32_t)(logic32(0, &f));
L_565200:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63396Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56521Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565240;
    goto L_565232;
L_565232:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56523Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565240:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56525B;
    goto L_56524D;
L_56524D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565258u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_56525B:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565276;
    goto L_565268;
L_565268:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565273u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565276:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565291;
    goto L_565283;
L_565283:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56528Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565291:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652AC;
    goto L_56529E;
L_56529E:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652A9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652AC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652C7;
    goto L_5652B9;
L_5652B9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652C4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652C7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652DF;
    goto L_5652D4;
L_5652D4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5652F7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56513B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56513B:
    (void)sub8(TL8((uint32_t)(ebx + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if (f.zf) goto L_56514B;
    goto L_565144;
L_565144:
    { uint32_t v_ = 0x63392Cu; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56514B:
    { uint32_t v_ = 0x633958u; esp -= 4; M32(esp) = v_; }
    goto L_56518A;
L_56518A:
    esp -= 4; M32(esp) = 0x56518Fu; SPILL(); f_4261C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    if (f.zf) goto L_5651E4;
    goto L_565198;
L_565198:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651A2;
    goto L_56519D;
L_56519D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5651AA;
L_5651A2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_5651B2;
    goto L_5651A7;
L_5651A7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
L_5651AA:
    (void)sub32(ecx, (uint32_t)0x633410u, &f);
    if (f.zf) goto L_5651E4;
    goto L_5651B2;
L_5651B2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x633410u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5651CA;
    goto L_5651BD;
L_5651BD:
L_5651C0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x633410u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5651C0;
    goto L_5651CA;
L_5651CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651D3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651E1u; SPILL(); f_426220(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_5651E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5651FE;
    goto L_5651E8;
L_5651E8:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651F2;
    goto L_5651ED;
L_5651ED:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_565200;
L_5651F2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u))); }
    goto L_565200;
L_5651FE:
    esi = (uint32_t)(logic32(0, &f));
L_565200:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63396Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56521Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565240;
    goto L_565232;
L_565232:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56523Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565240:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56525B;
    goto L_56524D;
L_56524D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565258u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_56525B:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565276;
    goto L_565268;
L_565268:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565273u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565276:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565291;
    goto L_565283;
L_565283:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56528Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565291:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652AC;
    goto L_56529E;
L_56529E:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652A9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652AC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652C7;
    goto L_5652B9;
L_5652B9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652C4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652C7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652DF;
    goto L_5652D4;
L_5652D4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5652F7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565152(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565152:
    { uint32_t v_ = 0x63394Cu; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565187:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x56518Fu; SPILL(); f_4261C0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    if (f.zf) goto L_5651E4;
    goto L_565198;
L_565198:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651A2;
    goto L_56519D;
L_56519D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5651AA;
L_5651A2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_5651B2;
    goto L_5651A7;
L_5651A7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
L_5651AA:
    (void)sub32(ecx, (uint32_t)0x633410u, &f);
    if (f.zf) goto L_5651E4;
    goto L_5651B2;
L_5651B2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x633410u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5651CA;
    goto L_5651BD;
L_5651BD:
L_5651C0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x633410u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5651C0;
    goto L_5651CA;
L_5651CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651D3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651E1u; SPILL(); f_426220(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_5651E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5651FE;
    goto L_5651E8;
L_5651E8:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651F2;
    goto L_5651ED;
L_5651ED:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_565200;
L_5651F2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u))); }
    goto L_565200;
L_5651FE:
    esi = (uint32_t)(logic32(0, &f));
L_565200:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63396Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56521Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565240;
    goto L_565232;
L_565232:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56523Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565240:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56525B;
    goto L_56524D;
L_56524D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565258u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_56525B:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565276;
    goto L_565268;
L_565268:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565273u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565276:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565291;
    goto L_565283;
L_565283:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56528Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565291:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652AC;
    goto L_56529E;
L_56529E:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652A9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652AC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652C7;
    goto L_5652B9;
L_5652B9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652C4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652C7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652DF;
    goto L_5652D4;
L_5652D4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5652F7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565159(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565159:
    (void)sub32(esi, (uint32_t)0x66u, &f);
    if (!f.zf) goto L_565165;
    goto L_56515E;
L_56515E:
    { uint32_t v_ = 0x6338F8u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565165:
    (void)sub32(esi, (uint32_t)0x67u, &f);
    if (!f.zf) goto L_565171;
    goto L_56516A;
L_56516A:
    { uint32_t v_ = 0x6338E0u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_565171:
    (void)sub32(esi, (uint32_t)0x69u, &f);
    if (!f.zf) goto L_56517D;
    goto L_565176;
L_565176:
    { uint32_t v_ = 0x633918u; esp -= 4; M32(esp) = v_; }
    goto L_565187;
L_56517D:
    (void)sub32(esi, (uint32_t)0x6Au, &f);
    if (!f.zf) goto L_56518F;
    goto L_565182;
L_565182:
    { uint32_t v_ = 0x633904u; esp -= 4; M32(esp) = v_; }
L_565187:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x56518Fu; SPILL(); f_4261C0(c); RELOAD();
L_56518F:
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    if (f.zf) goto L_5651E4;
    goto L_565198;
L_565198:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651A2;
    goto L_56519D;
L_56519D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5651AA;
L_5651A2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_5651B2;
    goto L_5651A7;
L_5651A7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
L_5651AA:
    (void)sub32(ecx, (uint32_t)0x633410u, &f);
    if (f.zf) goto L_5651E4;
    goto L_5651B2;
L_5651B2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x633410u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5651CA;
    goto L_5651BD;
L_5651BD:
L_5651C0:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x633410u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5651C0;
    goto L_5651CA;
L_5651CA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651D3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633410u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x5651E1u; SPILL(); f_426220(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
L_5651E4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5651FE;
    goto L_5651E8;
L_5651E8:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5651F2;
    goto L_5651ED;
L_5651ED:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_565200;
L_5651F2:
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u))); }
    goto L_565200;
L_5651FE:
    esi = (uint32_t)(logic32(0, &f));
L_565200:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x565207u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63396Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = 0x56521Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(ebx + 0x38u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565240;
    goto L_565232;
L_565232:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56523Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565240:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xDu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56525B;
    goto L_56524D;
L_56524D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565258u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_56525B:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565276;
    goto L_565268;
L_565268:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565273u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565276:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_565291;
    goto L_565283;
L_565283:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56528Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_565291:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFDECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652AC;
    goto L_56529E;
L_56529E:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFDE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652A9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652AC:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFD94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652C7;
    goto L_5652B9;
L_5652B9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFD88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652C4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652C7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5652DF;
    goto L_5652D4;
L_5652D4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5652DCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5652DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5652F7u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = 0x565337u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x1Fu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x10u)); esp -= 4; M32(esp) = 0x565343u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x6u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_565362;
    goto L_56534C;
L_56534C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_56535B;
    goto L_565351;
L_565351:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_565362;
    goto L_565356;
L_565356:
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    goto L_565364;
L_56535B:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_565364;
L_565362:
    ecx = (uint32_t)(logic32(0, &f));
L_565364:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x56536Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x565379u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x2u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633988u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x28u)); esp -= 4; M32(esp) = 0x565390u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63397Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x28u)); esp -= 4; M32(esp) = 0x5653A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CBDE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x28u)); esp -= 4; M32(esp) = 0x5653C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633994u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x28u)); esp -= 4; M32(esp) = 0x5653D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x6u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CBDF4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x28u)); esp -= 4; M32(esp) = 0x5653EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esi = (uint32_t)(TL8((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10Bu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x565412u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CBDD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = 0x56542Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x565435u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_56545A;
    goto L_565451;
L_565451:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_56545A:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x565470u; SPILL(); f_4FDBD0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(0x5A6374u)));
    { uint32_t v_ = 0x65DA14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x56547Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8Cu)); esp -= 4; M32(esp) = 0x565493u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x65DA14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5654AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x5CBDE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x5654C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5654DD;
    goto L_5654C7;
L_5654C7:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5654DD;
    goto L_5654CC;
L_5654CC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5654D2u; SPILL(); f_5784B2(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(eax));
    goto L_5654E7;
L_5654DD:
    TS32((uint32_t)(esi + 0x98u), (uint32_t)((uint32_t)0x4u));
L_5654E7:
    { uint32_t v_ = 0x65DA14u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5654EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x5CBDD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4Cu)); esp -= 4; M32(esp) = 0x565502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_565524;
    goto L_565506;
L_565506:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_565524;
    goto L_56550B;
L_56550B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565511u; SPILL(); f_5784B2(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(ecx));
    goto L_56552E;
L_565524:
    TS32((uint32_t)(esi + 0x94u), (uint32_t)((uint32_t)0x3u));
L_56552E:
    { uint32_t v_ = 0x65DA14u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x90u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x56553Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x44u)); esp -= 4; M32(esp) = 0x56554Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(edx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_565680;
    goto L_565575;
L_565575:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_565680;
    goto L_56557D;
L_56557D:
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x6u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_56559C;
    goto L_565586;
L_565586:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_565595;
    goto L_56558B;
L_56558B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_56559C;
    goto L_565590;
L_565590:
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    goto L_56559E;
L_565595:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_56559E;
L_56559C:
    ecx = (uint32_t)(logic32(0, &f));
L_56559E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = 0x5655A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = 0x5655B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5655C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x2u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633988u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x4Cu)); esp -= 4; M32(esp) = 0x5655D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x63397Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x4Cu)); esp -= 4; M32(esp) = 0x5655F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CBDE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x4Cu)); esp -= 4; M32(esp) = 0x56560Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(ebx + 0x1Du)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x1Cu)));
    if (!f.zf) goto L_565623;
    goto L_56561B;
L_56561B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    goto L_565629;
L_565623:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
L_565629:
    { uint32_t v_ = 0x633994u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x4Cu)); esp -= 4; M32(esp) = 0x565634u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    esi = (uint32_t)(TL8((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10Bu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x565658u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5CBDD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x4Cu)); esp -= 4; M32(esp) = 0x565677u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x565680u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_565680:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_565773;
    goto L_5656A2;
L_5656A2:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_565773;
    goto L_5656AA;
L_5656AA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x5656AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_565773;
    goto L_5656B9;
L_5656B9:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x633988u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x2Cu)); esp -= 4; M32(esp) = 0x5656CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edi + 0x2u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x63397Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x5656E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x28u, &f);
    if (f.cf) goto L_5656F4;
    goto L_5656F1;
L_5656F1:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD8u, &f));
L_5656F4:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x5656FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS16((uint32_t)(edi + 0x4u), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xEu), (uint32_t)((uint32_t)0xFFFEu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    TS32((uint32_t)(edi + 0xAu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS16((uint32_t)(edi + 0x1Du), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x633994u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x56572Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(esi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(edi + 0x1Cu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x56573Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    esi = (uint32_t)(TL8((uint32_t)(edi + 0x1Cu)));
    TS8((uint32_t)(edi + 0x1Fu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x10Bu);
    esp -= 4; M32(esp) = 0x56576Du; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
L_565773:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565779(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565779:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x565787u; SPILL(); f_5657AC(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5A66D8u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_565794(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565794:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x5A66E0u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5A66D8u));
    esp += 4; SPILL(); return;
}

void f_5657AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5657AC:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5A66B8u));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5657CFu; SPILL(); f_567527(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5657D8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5657D8:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    edx = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5A66B8u));
    TS32((uint32_t)(edx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + 0x4u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565804u; SPILL(); f_567527(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_56580F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56580F:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x56581Du; SPILL(); f_5657AC(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5A6700u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_56582A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56582A:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56583Cu; SPILL(); f_5657D8(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5A6700u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_56584B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56584B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x565859u; SPILL(); f_5657AC(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5A66F4u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_565866(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565866:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x565874u; SPILL(); f_5657AC(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5A670Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_565881(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565881:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x565893u; SPILL(); f_5657D8(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5A670Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5658A2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5658A2:
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5A66B8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5658B1u; SPILL(); f_56758A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5658B3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5658B3:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5A66B8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5658C8u; SPILL(); f_56758A(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_5658D9;
    goto L_5658CF;
L_5658CF:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5658D7u; SPILL(); f_565DE5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5658D9:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5658E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5658E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x5658EEu; SPILL(); f_565794(c); RELOAD();
    { uint32_t v_ = 0x656C88u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5658FCu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x5658FCu);
    { SPILL(); f_5658FD(c); return; }
}

void f_5658FD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5658FD:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56590Eu; SPILL(); f_56582A(c); RELOAD();
    { uint32_t v_ = 0x656CF8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56591Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x56591Cu);
    { SPILL(); f_56591D(c); return; }
}

void f_56591D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56591D:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56592Eu; SPILL(); f_565881(c); RELOAD();
    { uint32_t v_ = 0x656D34u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56593Cu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x56593Cu);
    { SPILL(); f_56593D(c); return; }
}

void f_56593D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56593D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_565949;
    goto L_565944;
L_565944:
    eax = (uint32_t)((uint32_t)0x5A66C0u);
L_565949:
    esp += 4; SPILL(); return;
}

void f_56594A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56594A:
    (void)sub32(ecx, TL32((uint32_t)(0x6592CCu)), &f);
    if (!f.zf) goto L_565955;
    goto L_565953;
L_565953:
    esp += 4; SPILL(); return;
L_565955:
    goto L_565C0E;
L_565C0E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x324u, &f));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565C1Eu; SPILL(); f_587B0C(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_565C27;
    goto L_565C22;
L_565C22:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    SPILL(); rt_int3(c, 0x565C25u); /* __fastfail */
L_565C27:
    TS32((uint32_t)(0x660260u), (uint32_t)(eax));
    TS32((uint32_t)(0x66025Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x660258u), (uint32_t)(edx));
    TS32((uint32_t)(0x660254u), (uint32_t)(ebx));
    TS32((uint32_t)(0x660250u), (uint32_t)(esi));
    TS32((uint32_t)(0x66024Cu), (uint32_t)(edi));
    TS16((uint32_t)(0x660278u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x66026Cu), (uint16_t)(((uint16_t)0x23)));
    TS16((uint32_t)(0x660248u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x660244u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x660240u), (uint16_t)(((uint16_t)0x53)));
    TS16((uint32_t)(0x66023Cu), (uint16_t)(((uint16_t)0x2B)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; TS32((uint32_t)(0x660270u), (uint32_t)(v_)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    TS32((uint32_t)(0x660264u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    TS32((uint32_t)(0x660268u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(0x660274u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCDCu)));
    TS32((uint32_t)(0x6601B0u), (uint32_t)((uint32_t)0x10001u));
    eax = (uint32_t)(TL32((uint32_t)(0x660268u)));
    TS32((uint32_t)(0x66016Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x660160u), (uint32_t)((uint32_t)0xC0000409u));
    TS32((uint32_t)(0x660164u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(0x660170u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + 0x660174u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    TS32((uint32_t)(ebp + eax + 0xFFFFFFF8u), (uint32_t)(ecx));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x0u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x6592C8u)));
    TS32((uint32_t)(ebp + eax + 0xFFFFFFF8u), (uint32_t)(ecx));
    { uint32_t v_ = 0x5A671Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565D05u; SPILL(); f_565BE6(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56595B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56595B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5A6718u));
    if (f.zf) goto L_565977;
    goto L_56596D;
L_56596D:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565975u; SPILL(); f_565DE5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_565977:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_56597E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56597E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x18u));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x28u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_5659B9;
    goto L_5659A0;
L_5659A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_5659A3:
    (void)sub32(ecx, TL32((uint32_t)(edx + 0xCu)), &f);
    if (f.cf) goto L_5659B2;
    goto L_5659A8;
L_5659A8:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edx + 0xCu)), &f));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_5659BE;
    goto L_5659B2;
L_5659B2:
    edx = (uint32_t)(add32(edx, (uint32_t)0x28u, &f));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_5659A3;
    goto L_5659B9;
L_5659B9:
    eax = (uint32_t)(logic32(0, &f));
L_5659BB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5659BE:
    eax = (uint32_t)(edx);
    goto L_5659BB;
}

void f_5659C2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5659C2:
    esp -= 4; M32(esp) = 0x5659C7u; SPILL(); f_5665A5(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5659CE;
    goto L_5659CB;
L_5659CB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_5659CE:
    eax = (uint32_t)(M32((uint32_t)(0x18u + c->fs_base)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x66013Cu);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_5659E3;
L_5659DF:
    (void)sub32(edx, eax, &f);
    if (f.zf) goto L_5659F3;
    goto L_5659E3;
L_5659E3:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edx);
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5659DF;
    goto L_5659EF;
L_5659EF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5659F3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5659F7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5659F7:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_565A07;
    goto L_565A00;
L_565A00:
    TS8((uint32_t)(0x660158u), (uint8_t)((uint8_t)0x1u));
L_565A07:
    esp -= 4; M32(esp) = 0x565A0Cu; SPILL(); f_5663FD(c); RELOAD();
    esp -= 4; M32(esp) = 0x565A11u; SPILL(); f_567617(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_565A19;
    goto L_565A15;
L_565A15:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_565A19:
    esp -= 4; M32(esp) = 0x565A1Eu; SPILL(); f_579ED5(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_565A2C;
    goto L_565A22;
L_565A22:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565A29u; SPILL(); f_567640(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_565A15;
L_565A2C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_565A43;
    goto L_565A3E;
L_565A3E:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_565ABF;
    goto L_565A43;
L_565A43:
    esp -= 4; M32(esp) = 0x565A48u; SPILL(); f_5665A5(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_565A76;
    goto L_565A4C;
L_565A4C:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_565A76;
    goto L_565A50;
L_565A50:
    { uint32_t v_ = 0x660140u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565A5Au; SPILL(); f_579D83(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_565A63;
    goto L_565A5F;
L_565A5F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_565ABA;
L_565A63:
    { uint32_t v_ = 0x66014Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565A6Du; SPILL(); f_579D83(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)eax), &f));
    goto L_565ABA;
L_565A76:
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)0x660140u);
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6592CCu))), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edi = (uint32_t)((uint32_t)0x66014Cu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_565ABA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_565ABF:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565AC6u; SPILL(); f_5665B1(c); RELOAD();
    SPILL(); rt_int3(c, 0x565AC6u);
    { SPILL(); f_565AC7(c); return; }
}

void f_565AC7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565AC7:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656D70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565AD3u; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)((uint32_t)0x5A4Du);
    (void)sub16(TL16((uint32_t)(0x400000u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_565B42;
    goto L_565AE5;
L_565AE5:
    eax = (uint32_t)(TL32((uint32_t)(0x40003Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x400000u)), (uint32_t)0x4550u, &f);
    if (!f.zf) goto L_565B42;
    goto L_565AF6;
L_565AF6:
    ecx = (uint32_t)((uint32_t)0x10Bu);
    (void)sub16(TL16((uint32_t)(eax + 0x400018u)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_565B42;
    goto L_565B04;
L_565B04:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x400000u);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565B15u; SPILL(); f_56597E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_565B42;
    goto L_565B1B;
L_565B1B:
    (void)sub32(TL32((uint32_t)(eax + 0x24u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_565B42;
    goto L_565B21;
L_565B21:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_565B4B;
L_565B42:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_565B4B:
    esp -= 4; M32(esp) = 0x565B50u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_565B2C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565B2C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_565B3F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565B3F:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp -= 4; M32(esp) = 0x565B50u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_565B51(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565B51:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x565B59u; SPILL(); f_5665A5(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_565B6C;
    goto L_565B5D;
L_565B5D:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_565B6C;
    goto L_565B63;
L_565B63:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x66013Cu);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_565B6C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565B6E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565B6E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(TL8((uint32_t)(0x660158u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_565B80;
    goto L_565B7A;
L_565B7A:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_565B92;
    goto L_565B80;
L_565B80:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565B88u; SPILL(); f_579EE7(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565B90u; SPILL(); f_567640(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_565B92:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565B96(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565B96:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x660140u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_565BBA;
    goto L_565BB3;
L_565BB3:
    esp -= 4; M32(esp) = 0x565BB8u; SPILL(); f_579D50(c); RELOAD();
    goto L_565BC5;
L_565BBA:
    { uint32_t v_ = 0x660140u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565BC4u; SPILL(); f_579DC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_565BC5:
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x8u))), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565BD1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565BD1:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565BDCu; SPILL(); f_565B96(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565BE6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565BE6:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61E0u)); esp -= 4; M32(esp) = 0x565BF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61E4u)); esp -= 4; M32(esp) = 0x565BFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xC0000409u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6144u)); esp -= 4; M32(esp) = 0x565C05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61DCu)); esp -= 4; M32(esp) = 0x565C0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_565C0C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565C0C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565D09(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565D09:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565D13u; SPILL(); f_565D15(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565D15(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565D15:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x31Cu, &f));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565D25u; SPILL(); f_587B0C(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_565D2E;
    goto L_565D29;
L_565D29:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    SPILL(); rt_int3(c, 0x565D2Cu); /* __fastfail */
L_565D2E:
    TS32((uint32_t)(0x660260u), (uint32_t)(eax));
    TS32((uint32_t)(0x66025Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x660258u), (uint32_t)(edx));
    TS32((uint32_t)(0x660254u), (uint32_t)(ebx));
    TS32((uint32_t)(0x660250u), (uint32_t)(esi));
    TS32((uint32_t)(0x66024Cu), (uint32_t)(edi));
    TS16((uint32_t)(0x660278u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x66026Cu), (uint16_t)(((uint16_t)0x23)));
    TS16((uint32_t)(0x660248u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x660244u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x660240u), (uint16_t)(((uint16_t)0x53)));
    TS16((uint32_t)(0x66023Cu), (uint16_t)(((uint16_t)0x2B)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; TS32((uint32_t)(0x660270u), (uint32_t)(v_)); }
    eax = (uint32_t)(M32((uint32_t)(ebp)));
    TS32((uint32_t)(0x660264u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x4u)));
    TS32((uint32_t)(0x660268u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(0x660274u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE4u)));
    eax = (uint32_t)(TL32((uint32_t)(0x660268u)));
    TS32((uint32_t)(0x66016Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x660160u), (uint32_t)((uint32_t)0xC0000409u));
    TS32((uint32_t)(0x660164u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(0x660170u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x660174u), (uint32_t)(ecx));
    { uint32_t v_ = 0x5A671Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565DE1u; SPILL(); f_565BE6(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565DE5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565DE5:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565DF0u; SPILL(); f_4F6DF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_565DF3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565DF3:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656D90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565DFFu; SPILL(); f_566760(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)((uint8_t)0x0u));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
L_565E1A:
    eax = (uint32_t)(edi);
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0x10u), (uint32_t)(edi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_565E38;
    goto L_565E24;
L_565E24:
    esi = (uint32_t)(sub32(esi, ebx, &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    esp -= 4; M32(esp) = 0x565E31u; SPILL(); f_566754(c); RELOAD();
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x565E36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_565E1A;
L_565E38:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x565E49u; SPILL(); f_565E5D(c); RELOAD();
    esp -= 4; M32(esp) = 0x565E4Eu; SPILL(); f_5667A6(c); RELOAD();
    esp += 20; SPILL(); return;
}

void f_565E51(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565E51:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE7u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_565E6C;
    goto L_565E61;
L_565E61:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565E6Cu; SPILL(); f_565E6D(c); RELOAD();
L_565E6C:
    esp += 4; SPILL(); return;
}

void f_565E5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565E5D:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_565E6C;
    goto L_565E61;
L_565E61:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565E6Cu; SPILL(); f_565E6D(c); RELOAD();
L_565E6C:
    esp += 4; SPILL(); return;
}

void f_565E6D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565E6D:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656DB0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565E79u; SPILL(); f_566760(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
L_565E81:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x10u)), &f);
    if (f.zf) goto L_565ECB;
    goto L_565E89;
L_565E89:
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xCu)), &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    esp -= 4; M32(esp) = 0x565E97u; SPILL(); f_566754(c); RELOAD();
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x565E9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(inc32(esi, &f));
    goto L_565E81;
L_565ECB:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x565ED7u; SPILL(); f_5667A6(c); RELOAD();
    esp += 20; SPILL(); return;
}

void f_565E9F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565E9F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE06D7363u, &f);
    if (f.zf) goto L_565EC3;
    goto L_565EB8;
L_565EB8:
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esp += 4; SPILL(); return;
L_565EC3:
    esp -= 4; M32(esp) = 0x565EC8u; SPILL(); f_5784DC(c); RELOAD();
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x565ED7u; SPILL(); f_5667A6(c); RELOAD();
    esp += 20; SPILL(); return;
}

void f_565EC8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565EC8:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x565ED7u; SPILL(); f_5667A6(c); RELOAD();
    esp += 20; SPILL(); return;
}

void f_565EDA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565EDA:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656DD0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565EE6u; SPILL(); f_566760(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
L_565EF1:
    (void)sub32(ebx, TL32((uint32_t)(ebp + 0x10u)), &f);
    if (f.zf) goto L_565F10;
    goto L_565EF6;
L_565EF6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    esp -= 4; M32(esp) = 0x565EFEu; SPILL(); f_566754(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t t_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x565F04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x8u)), eax, &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
    goto L_565EF1;
L_565F10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x565F21u; SPILL(); f_565F2F(c); RELOAD();
    esp -= 4; M32(esp) = 0x565F26u; SPILL(); f_5667A6(c); RELOAD();
    esp += 24; SPILL(); return;
}

void f_565F29(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565F29:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE7u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_565F42;
    goto L_565F33;
L_565F33:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565F42u; SPILL(); f_565E6D(c); RELOAD();
L_565F42:
    esp += 4; SPILL(); return;
}

void f_565F2F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565F2F:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_565F42;
    goto L_565F33;
L_565F33:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565F42u; SPILL(); f_565E6D(c); RELOAD();
L_565F42:
    esp += 4; SPILL(); return;
}

void f_565F43(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_565F43:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x66047Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565F57u; SPILL(); f_567A12(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x5A6724u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61CCu)); esp -= 4; M32(esp) = 0x565F65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_565FFB;
    goto L_565F6F;
L_565F6F:
    { uint32_t v_ = 0x5A6740u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A613Cu)); esp -= 4; M32(esp) = 0x565F7Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5A675Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A613Cu)); esp -= 4; M32(esp) = 0x565F89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5A6778u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A613Cu)); esp -= 4; M32(esp) = 0x565F97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_565FD4;
    goto L_565F9D;
L_565F9D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_565FD4;
    goto L_565FA1;
L_565FA1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_565FD4;
    goto L_565FA5;
L_565FA5:
    TS32((uint32_t)(0x660498u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x660498u)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x660494u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565FB8u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x565FBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565FC0u; SPILL(); f_566003(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x66049Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x565FCBu; SPILL(); f_566003(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x6604A0u), (uint32_t)(eax));
    goto L_565FEA;
L_565FD4:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61D0u)); esp -= 4; M32(esp) = 0x565FE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x660498u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_565FFB;
    goto L_565FEA;
L_565FEA:
    { uint32_t v_ = 0x566020u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565FF4u; SPILL(); f_565BD1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_565FFB:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566002u; SPILL(); f_5665B1(c); RELOAD();
    SPILL(); rt_int3(c, 0x566002u);
    { SPILL(); f_566003(c); return; }
}

void f_566003(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566003:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6592CCu))), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_566020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566020:
    { uint32_t v_ = 0x66047Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B8u)); esp -= 4; M32(esp) = 0x56602Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x660498u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_56603B;
    goto L_566034;
L_566034:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D4u)); esp -= 4; M32(esp) = 0x56603Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_56603B:
    esp += 4; SPILL(); return;
}

void f_56603C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56603C:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x566044u; SPILL(); f_5660DA(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x56604Fu; SPILL(); f_566127(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_5660E6;
L_5660E6:
    eax = (uint32_t)(TL32((uint32_t)(0x660498u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_566113;
    goto L_5660EF;
L_5660EF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0x6604A0u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x660494u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56610Fu; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x566111u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566113:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A614Cu)); esp -= 4; M32(esp) = 0x56611Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x660498u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6108u)); esp -= 4; M32(esp) = 0x566126u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_566055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566055:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x56605Du; SPILL(); f_5660DA(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x6592C4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(0x6592C4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(0x6604B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(TL32((uint32_t)(0x6592C4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x56608Eu; SPILL(); f_566127(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_5660E6;
L_5660E6:
    eax = (uint32_t)(TL32((uint32_t)(0x660498u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_566113;
    goto L_5660EF;
L_5660EF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0x6604A0u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x660494u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56610Fu; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x566111u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566113:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A614Cu)); esp -= 4; M32(esp) = 0x56611Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x660498u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6108u)); esp -= 4; M32(esp) = 0x566126u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_566094(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566094:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56609Du; SPILL(); f_5660DA(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_5660AA;
L_5660A2:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5660A9u; SPILL(); f_566133(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5660AA:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5660D0;
    goto L_5660AF;
L_5660AF:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5660A2;
    goto L_5660B4;
L_5660B4:
    eax = (uint32_t)(M32((uint32_t)(0x2Cu + c->fs_base)));
    ecx = (uint32_t)(TL32((uint32_t)(0x6604B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(TL32((uint32_t)(0x6592C4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    goto L_5660D3;
L_5660D0:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
L_5660D3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_566127;
L_566127:
    { uint32_t v_ = 0x66047Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x566132u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_5660DA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5660DA:
    { uint32_t v_ = 0x66047Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5660E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_566127(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566127:
    { uint32_t v_ = 0x66047Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x566132u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_566133(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566133:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x660498u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_566171;
    goto L_566140;
L_566140:
    esi = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0x66049Cu))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x66047Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x660494u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x566167u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x566169u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    goto L_566195;
L_566171:
    esp -= 4; M32(esp) = 0x566176u; SPILL(); f_566127(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660498u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61D4u)); esp -= 4; M32(esp) = 0x566187u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x56618Eu; SPILL(); f_5660DA(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
L_566195:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_566198(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566198:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5661A0u; SPILL(); f_57A01C(c); RELOAD();
    esp -= 4; M32(esp) = 0x5661A5u; SPILL(); f_566857(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5661ABu; SPILL(); f_57A1C9(c); RELOAD();
    esp -= 4; M32(esp) = 0x5661B0u; SPILL(); f_57A3CB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5661B7u; SPILL(); f_431A70(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5661C0u; SPILL(); f_565A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_566234;
    goto L_5661C8;
L_5661C8:
    c->c0 = c->c1 = c->c2 = c->c3 = 0;
    esp -= 4; M32(esp) = 0x5661CFu; SPILL(); f_5668BF(c); RELOAD();
    { uint32_t v_ = 0x5668EAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5661D9u; SPILL(); f_565BD1(c); RELOAD();
    esp -= 4; M32(esp) = 0x5661DEu; SPILL(); f_5665A1(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5661E4u; SPILL(); f_5795E6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_566234;
    goto L_5661EA;
L_5661EA:
    esp -= 4; M32(esp) = 0x5661EFu; SPILL(); f_56685D(c); RELOAD();
    esp -= 4; M32(esp) = 0x5661F4u; SPILL(); f_5668A7(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_566203;
    goto L_5661F8;
L_5661F8:
    { uint32_t v_ = 0x431A70u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566202u; SPILL(); f_57A0A1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_566203:
    esp -= 4; M32(esp) = 0x566208u; SPILL(); f_425C80(c); RELOAD();
    esp -= 4; M32(esp) = 0x56620Du; SPILL(); f_425C80(c); RELOAD();
    esp -= 4; M32(esp) = 0x566212u; SPILL(); f_566869(c); RELOAD();
    esp -= 4; M32(esp) = 0x566217u; SPILL(); f_431A70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56621Du; SPILL(); f_57A334(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x566223u; SPILL(); f_425AA0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56622C;
    goto L_566227;
L_566227:
    esp -= 4; M32(esp) = 0x56622Cu; SPILL(); f_5799F8(c); RELOAD();
L_56622C:
    esp -= 4; M32(esp) = 0x566231u; SPILL(); f_431A70(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_566234:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56623Bu; SPILL(); f_5665B1(c); RELOAD();
    SPILL(); rt_int3(c, 0x56623Bu);
    { SPILL(); f_56623C(c); return; }
}

void f_56623C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56623C:
    esp -= 4; M32(esp) = 0x566241u; SPILL(); f_56688A(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_566244(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566244:
    esp -= 4; M32(esp) = 0x566249u; SPILL(); f_5666FF(c); RELOAD();
    esp -= 4; M32(esp) = 0x56624Eu; SPILL(); f_431A70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566254u; SPILL(); f_57A39C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56637B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56637B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56638Cu; SPILL(); f_578EAE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56638F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56638F:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0x566397u; SPILL(); f_5791AD(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5663A3;
    goto L_56639B;
L_56639B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5663A3u; SPILL(); f_579288(c); RELOAD();
L_5663A3:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE7u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5663AE;
    goto L_5663A9;
L_5663A9:
    esp -= 4; M32(esp) = 0x5663AEu; SPILL(); f_57926A(c); RELOAD();
L_5663AE:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x5663BDu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_5663BE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5663BE;
L_566256:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656DF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566262u; SPILL(); f_566760(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566269u; SPILL(); f_5659F7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_566275;
    goto L_56626E;
L_56626E:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566275u; SPILL(); f_5665B1(c); RELOAD();
L_566275:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x566283u; SPILL(); f_5659C2(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFDCu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x660138u)));
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_56626E;
    goto L_566292;
L_566292:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5662DF;
    goto L_566296;
L_566296:
    TS32((uint32_t)(0x660138u), (uint32_t)(ecx));
    { uint32_t v_ = 0x5A6480u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A6460u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5662ABu; SPILL(); f_57A158(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5662C2;
    goto L_5662B1;
L_5662B1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_5663B8;
L_5662C2:
    { uint32_t v_ = 0x5A645Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A63B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5662D1u; SPILL(); f_57A0FC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x660138u), (uint32_t)((uint32_t)0x2u));
    goto L_5662E4;
L_5662DF:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFE7u), (uint8_t)(((uint8_t)ebx)));
L_5662E4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5662ECu; SPILL(); f_565B51(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x5662F2u; SPILL(); f_5668B3(c); RELOAD();
    esi = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (f.zf) goto L_566314;
    goto L_5662FA;
L_5662FA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566300u; SPILL(); f_565AC7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_566314;
    goto L_566305;
L_566305:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x566312u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x566314u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_566314:
    esp -= 4; M32(esp) = 0x566319u; SPILL(); f_5668B9(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (f.zf) goto L_566332;
    goto L_56631F;
L_56631F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566325u; SPILL(); f_565AC7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_566332;
    goto L_56632A;
L_56632A:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566331u; SPILL(); f_57929E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_566332:
    esp -= 4; M32(esp) = 0x566337u; SPILL(); f_5666CC(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566340u; SPILL(); f_57A0B6(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56634Cu; SPILL(); f_50E240(c); RELOAD();
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x566353u; SPILL(); f_5791AD(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56635D;
    goto L_566357;
L_566357:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56635Du; SPILL(); f_5792D6(c); RELOAD();
L_56635D:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_566366;
    goto L_566361;
L_566361:
    esp -= 4; M32(esp) = 0x566366u; SPILL(); f_579279(c); RELOAD();
L_566366:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56636Eu; SPILL(); f_565B6E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(esi);
    goto L_5663B8;
L_5663B8:
    esp -= 4; M32(esp) = 0x5663BDu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
L_5663BE:
    esp -= 4; M32(esp) = 0x5663C3u; SPILL(); f_5667BB(c); RELOAD();
    goto L_566256;
}

void f_5663D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5663D0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x4u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(esp);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF000u), &f));
L_5663E4:
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_5663F4;
    goto L_5663E9;
L_5663E9:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = esp; esp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
L_5663F4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1000u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & eax), &f);
    goto L_5663E4;
}

void f_5663FD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5663FD:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x6604A4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x6604A4u)) & (uint32_t)0x0u), &f)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(0x6592D0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x6592D0u)) | ebx), &f)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56641Bu; SPILL(); f_587B0C(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_56659A;
    goto L_566423;
L_566423:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x6592D0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x6592D0u)) | (uint32_t)0x2u), &f)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x6604A4u), (uint32_t)(ebx));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    rt_cpuid(c, &eax, &ebx, &ecx, &edx);
    esi = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32((uint32_t)(edi ^ (uint32_t)0x756E6547u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x49656E69u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x6C65746Eu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    rt_cpuid(c, &eax, &ebx, &ecx, &edx);
    esi = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edx));
    if (!f.zf) goto L_5664D7;
    goto L_566494;
L_566494:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFF3FF0u), &f));
    (void)sub32(eax, (uint32_t)0x106C0u, &f);
    if (f.zf) goto L_5664C6;
    goto L_5664A3;
L_5664A3:
    (void)sub32(eax, (uint32_t)0x20660u, &f);
    if (f.zf) goto L_5664C6;
    goto L_5664AA;
L_5664AA:
    (void)sub32(eax, (uint32_t)0x20670u, &f);
    if (f.zf) goto L_5664C6;
    goto L_5664B1;
L_5664B1:
    (void)sub32(eax, (uint32_t)0x30650u, &f);
    if (f.zf) goto L_5664C6;
    goto L_5664B8;
L_5664B8:
    (void)sub32(eax, (uint32_t)0x30660u, &f);
    if (f.zf) goto L_5664C6;
    goto L_5664BF;
L_5664BF:
    (void)sub32(eax, (uint32_t)0x30670u, &f);
    if (!f.zf) goto L_5664D7;
    goto L_5664C6;
L_5664C6:
    edi = (uint32_t)(TL32((uint32_t)(0x6604A8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x6604A8u), (uint32_t)(edi));
    goto L_5664DD;
L_5664D7:
    edi = (uint32_t)(TL32((uint32_t)(0x6604A8u)));
L_5664DD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x7u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_566524;
    goto L_5664F2;
L_5664F2:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    rt_cpuid(c, &eax, &ebx, &ecx, &edx);
    esi = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (f.zf) goto L_566524;
    goto L_56651B;
L_56651B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0x2u), &f));
    TS32((uint32_t)(0x6604A8u), (uint32_t)(edi));
L_566524:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & (uint32_t)0x100000u), &f);
    if (f.zf) goto L_56659A;
    goto L_56652D;
L_56652D:
    TS32((uint32_t)(0x6592D0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x6592D0u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(0x6604A4u), (uint32_t)((uint32_t)0x2u));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_56659A;
    goto L_566545;
L_566545:
    (void)logic32((uint32_t)(eax & (uint32_t)0x10000000u), &f);
    if (f.zf) goto L_56659A;
    goto L_56654C;
L_56654C:
    ecx = (uint32_t)(logic32(0, &f));
    { eax = 7; edx = 0; } /* xgetbv: XCR0 = 7 (x87 | SSE | AVX) */
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x6u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_56659A;
    goto L_566567;
L_566567:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_56659A;
    goto L_56656B;
L_56656B:
    eax = (uint32_t)(TL32((uint32_t)(0x6592D0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
    TS32((uint32_t)(0x6604A4u), (uint32_t)((uint32_t)0x3u));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x20u), &f);
    TS32((uint32_t)(0x6592D0u), (uint32_t)(eax));
    if (f.zf) goto L_56659A;
    goto L_566588;
L_566588:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(0x6604A4u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(0x6592D0u), (uint32_t)(eax));
L_56659A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5665A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5665A1:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_5665A5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5665A5:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x7E17DCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_5665B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5665B1:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x324u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5665C3u; SPILL(); f_587B0C(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5665CC;
    goto L_5665C7;
L_5665C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    SPILL(); rt_int3(c, 0x5665CAu); /* __fastfail */
L_5665CC:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCDCu));
    { uint32_t v_ = 0x2CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x6604ACu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x5665E6u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD84u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFD7Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD78u)) = (uint32_t)(edi);
    M16((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFD98u)) = (uint16_t)(((uint16_t)0x23));
    M16((uint32_t)(ebp + 0xFFFFFD74u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFD70u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFD6Cu)) = (uint16_t)(((uint16_t)0x53));
    M16((uint32_t)(ebp + 0xFFFFFD68u)) = (uint16_t)(((uint16_t)0x2B));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFCDCu)) = (uint32_t)((uint32_t)0x10001u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56666Fu; SPILL(); f_567AD0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x40000015u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60DCu)); esp -= 4; M32(esp) = 0x56668Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    ebx = (uint32_t)(neg32(ebx, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCDCu));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)ebx), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)ebx), &f));
    { uint32_t t_ = TL32((uint32_t)(0x5A61E0u)); esp -= 4; M32(esp) = 0x5666ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61E4u)); esp -= 4; M32(esp) = 0x5666B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5666C6;
    goto L_5666B9;
L_5666B9:
    eax = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    TS32((uint32_t)(0x6604ACu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x6604ACu)) & eax), &f)));
L_5666C6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5666CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5666CC:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5666DFu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61C8u)); esp -= 4; M32(esp) = 0x5666ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5666F8;
    goto L_5666F2;
L_5666F2:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFECu)));
    goto L_5666FB;
L_5666F8:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_5666FB:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5666FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5666FF:
    { uint32_t v_ = 0x56670Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61E0u)); esp -= 4; M32(esp) = 0x56670Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_56670B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56670B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_566740;
    goto L_56671B;
L_56671B:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_566740;
    goto L_566721;
L_566721:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(eax, (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_566746;
    goto L_56672B;
L_56672B:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_566746;
    goto L_566732;
L_566732:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (f.zf) goto L_566746;
    goto L_566739;
L_566739:
    (void)sub32(eax, (uint32_t)0x1994000u, &f);
    if (f.zf) goto L_566746;
    goto L_566740;
L_566740:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_566746:
    esp -= 4; M32(esp) = 0x56674Bu; SPILL(); f_5784DC(c); RELOAD();
    SPILL(); rt_int3(c, 0x56674Bu);
    { SPILL(); f_56674C(c); return; }
}

void f_56674C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56674C:
    TS32((uint32_t)(0x6604ACu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x6604ACu)) & (uint32_t)0x0u), &f)));
    esp += 4; SPILL(); return;
}

void f_566754(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566754:
    { jt_ = TL32((uint32_t)(0x5A63ACu)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x566754u: goto L_566754; default: SPILL(); rt_call(c, jt_); return; }
}

void f_566760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566760:
    { uint32_t v_ = 0x5676A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

void f_5667A6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5667A6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp += 4; SPILL(); return;
}

void f_5667BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5667BB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xBB40E64Eu);
    esi = (uint32_t)((uint32_t)0xFFFF0000u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_5667EB;
    goto L_5667DE;
L_5667DE:
    (void)logic32((uint32_t)(esi & eax), &f);
    if (f.zf) goto L_5667EB;
    goto L_5667E2;
L_5667E2:
    eax = (uint32_t)(~eax);
    TS32((uint32_t)(0x6592C8u), (uint32_t)(eax));
    goto L_566851;
L_5667EB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61C0u)); esp -= 4; M32(esp) = 0x5667F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60BCu)); esp -= 4; M32(esp) = 0x566804u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f));
    { uint32_t t_ = TL32((uint32_t)(0x5A61C4u)); esp -= 4; M32(esp) = 0x56680Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A615Cu)); esp -= 4; M32(esp) = 0x56681Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xFFFFFFECu))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_566833;
    goto L_56682C;
L_56682C:
    ecx = (uint32_t)((uint32_t)0xBB40E64Fu);
    goto L_566843;
L_566833:
    (void)logic32((uint32_t)(esi & ecx), &f);
    if (!f.zf) goto L_566843;
    goto L_566837;
L_566837:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4711u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
L_566843:
    TS32((uint32_t)(0x6592CCu), (uint32_t)(ecx));
    ecx = (uint32_t)(~ecx);
    TS32((uint32_t)(0x6592C8u), (uint32_t)(ecx));
L_566851:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_566857(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566857:
    eax = (uint32_t)((uint32_t)0x4000u);
    esp += 4; SPILL(); return;
}

void f_56685D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56685D:
    { uint32_t v_ = 0x6604B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61BCu)); esp -= 4; M32(esp) = 0x566868u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_566869(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566869:
    { uint32_t v_ = 0x30000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56687Au; SPILL(); f_57A3D1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_566882;
    goto L_566881;
L_566881:
    esp += 4; SPILL(); return;
L_566882:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x566889u; SPILL(); f_5665B1(c); RELOAD();
    SPILL(); rt_int3(c, 0x566889u);
    { SPILL(); f_56688A(c); return; }
}

void f_56688A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56688A:
    esp -= 4; M32(esp) = 0x56688Fu; SPILL(); f_426100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x56689Du; SPILL(); f_42A2C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0x2u), &f)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_5668A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5668A7:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x6592E0u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp += 4; SPILL(); return;
}

void f_5668B3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5668B3:
    eax = (uint32_t)((uint32_t)0x7E17D8u);
    esp += 4; SPILL(); return;
}

void f_5668B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5668B9:
    eax = (uint32_t)((uint32_t)0x7E17D4u);
    esp += 4; SPILL(); return;
}

void f_5668BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5668BF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x63F04Cu);
    ebx = (uint32_t)((uint32_t)0x63F04Cu);
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_5668E7;
    goto L_5668CF;
L_5668CF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_5668D0:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5668DF;
    goto L_5668D6;
L_5668D6:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5668DDu; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5668DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5668DF:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_5668D0;
    goto L_5668E6;
L_5668E6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_5668E7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5668EA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5668EA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x63F054u);
    ebx = (uint32_t)((uint32_t)0x63F054u);
    (void)sub32(esi, ebx, &f);
    if (!f.cf) goto L_566912;
    goto L_5668FA;
L_5668FA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_5668FB:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_56690A;
    goto L_566901;
L_566901:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x566908u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x56690Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_56690A:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_5668FB;
    goto L_566911;
L_566911:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_566912:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_566915(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566915:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x6604F4u);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    ecx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6592CCu))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
}

void f_566934(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566934:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56693Au; SPILL(); f_566915(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_566949;
    goto L_566940;
L_566940:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x566947u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x566949u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_566949:
    esp -= 4; M32(esp) = 0x56694Eu; SPILL(); f_577978(c); RELOAD();
    SPILL(); rt_int3(c, 0x56694Eu);
    { SPILL(); f_56694F(c); return; }
}

void f_56694F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56694F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_566981;
    goto L_566979;
L_566979:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_566BC9;
L_566981:
    eax = (uint32_t)(TL32((uint32_t)(0x6604A4u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_566A79;
    goto L_56698F;
L_56698F:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_5669A5;
    goto L_5669A0;
L_5669A0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    goto L_5669D0;
L_5669A5:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(((uint16_t)ecx));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_5669AF:
    eax = (uint32_t)(((uint16_t)ecx));
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 2; k_++) c->xmm[0].b[k_] = t_.b[k_ + 2]; for (int k_ = 16 - 2; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    c->xmm[0].w[7] = (uint16_t)eax;
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_5669C8;
    goto L_5669C3;
L_5669C3:
    edi = (uint32_t)(add32(edi, esi, &f));
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
L_5669C8:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5669AF;
    goto L_5669CD;
L_5669CD:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_5669D0:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
L_5669D3:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_566A3C;
    goto L_5669E1;
L_5669E1:
    { Xmm a_ = c->xmm[0], b_ = (*(Xmm *)(MEM + (uint32_t)(edx))); int imm_ = 13; int is_words_ = imm_ & 1, max_elems_ = is_words_ ? 8 : 16; int la_ = max_elems_, lb_ = max_elems_; for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == 0) { la_ = k_; break; } } for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? b_.w[k_] : b_.b[k_]) == 0) { lb_ = k_; break; } } f.sf = (la_ < max_elems_); f.zf = (lb_ < max_elems_); int agg_ = (imm_ >> 2) & 3; uint32_t res1_ = 0; for (int j_ = 0; j_ < max_elems_; j_++) {   uint16_t y_ = is_words_ ? b_.w[j_] : b_.b[j_]; int m_ = 0;   if (agg_ == 0) { for (int k_ = 0; k_ < la_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == y_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 1) { for (int k_ = 0; k_ < la_; k_ += 2) {     uint16_t lo_ = is_words_ ? a_.w[k_] : a_.b[k_];     uint16_t hi_ = (k_ + 1 < la_) ? (is_words_ ? a_.w[k_+1] : a_.b[k_+1]) : lo_;     if (y_ >= lo_ && y_ <= hi_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 2) { if (j_ < la_ && j_ < lb_) m_ = (is_words_ ? a_.w[j_] : a_.b[j_]) == y_; }   if (m_) res1_ |= (1u << j_); } uint32_t res2_ = res1_; int pol_ = (imm_ >> 4) & 3; if (pol_ == 1) res2_ = ~res1_ & ((1u << max_elems_) - 1); else if (pol_ == 3) { for (int j_ = 0; j_ < lb_; j_++) res2_ ^= (1u << j_); res2_ &= (1u << lb_) - 1; } f.cf = (res2_ != 0); f.of = (res2_ & 1); f.af = f.pf = 0; int out_sel_ = (imm_ >> 6) & 1; if (res2_ == 0) ecx = max_elems_; else if (out_sel_ == 0) ecx = __builtin_ctz(res2_); else ecx = 31 - __builtin_clz(res2_); }
    if ((f.cf || f.zf)) goto L_5669F1;
    goto L_5669E9;
L_5669E9:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
L_5669EC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_5669D3;
L_5669F1:
    if (!f.cf) goto L_566BC7;
    goto L_5669F7;
L_5669F7:
    { Xmm a_ = c->xmm[0], b_ = (*(Xmm *)(MEM + (uint32_t)(edx))); int imm_ = 13; int is_words_ = imm_ & 1, max_elems_ = is_words_ ? 8 : 16; int la_ = max_elems_, lb_ = max_elems_; for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == 0) { la_ = k_; break; } } for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? b_.w[k_] : b_.b[k_]) == 0) { lb_ = k_; break; } } f.sf = (la_ < max_elems_); f.zf = (lb_ < max_elems_); int agg_ = (imm_ >> 2) & 3; uint32_t res1_ = 0; for (int j_ = 0; j_ < max_elems_; j_++) {   uint16_t y_ = is_words_ ? b_.w[j_] : b_.b[j_]; int m_ = 0;   if (agg_ == 0) { for (int k_ = 0; k_ < la_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == y_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 1) { for (int k_ = 0; k_ < la_; k_ += 2) {     uint16_t lo_ = is_words_ ? a_.w[k_] : a_.b[k_];     uint16_t hi_ = (k_ + 1 < la_) ? (is_words_ ? a_.w[k_+1] : a_.b[k_+1]) : lo_;     if (y_ >= lo_ && y_ <= hi_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 2) { if (j_ < la_ && j_ < lb_) m_ = (is_words_ ? a_.w[j_] : a_.b[j_]) == y_; }   if (m_) res1_ |= (1u << j_); } uint32_t res2_ = res1_; int pol_ = (imm_ >> 4) & 3; if (pol_ == 1) res2_ = ~res1_ & ((1u << max_elems_) - 1); else if (pol_ == 3) { for (int j_ = 0; j_ < lb_; j_++) res2_ ^= (1u << j_); res2_ &= (1u << lb_) - 1; } f.cf = (res2_ != 0); f.of = (res2_ & 1); f.af = f.pf = 0; int out_sel_ = (imm_ >> 6) & 1; if (res2_ == 0) ecx = max_elems_; else if (out_sel_ == 0) ecx = __builtin_ctz(res2_); else ecx = 31 - __builtin_clz(res2_); }
    edx = (uint32_t)((uint32_t)(edx + ecx*2));
L_566A00:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edi = (uint32_t)(edx);
L_566A05:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ecx));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_566A53;
    goto L_566A16;
L_566A16:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_566A53;
    goto L_566A24;
L_566A24:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm a_ = c->xmm[1], b_ = (*(Xmm *)(MEM + (uint32_t)(edi))); int imm_ = 13; int is_words_ = imm_ & 1, max_elems_ = is_words_ ? 8 : 16; int la_ = max_elems_, lb_ = max_elems_; for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == 0) { la_ = k_; break; } } for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? b_.w[k_] : b_.b[k_]) == 0) { lb_ = k_; break; } } f.sf = (la_ < max_elems_); f.zf = (lb_ < max_elems_); int agg_ = (imm_ >> 2) & 3; uint32_t res1_ = 0; for (int j_ = 0; j_ < max_elems_; j_++) {   uint16_t y_ = is_words_ ? b_.w[j_] : b_.b[j_]; int m_ = 0;   if (agg_ == 0) { for (int k_ = 0; k_ < la_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == y_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 1) { for (int k_ = 0; k_ < la_; k_ += 2) {     uint16_t lo_ = is_words_ ? a_.w[k_] : a_.b[k_];     uint16_t hi_ = (k_ + 1 < la_) ? (is_words_ ? a_.w[k_+1] : a_.b[k_+1]) : lo_;     if (y_ >= lo_ && y_ <= hi_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 2) { if (j_ < la_ && j_ < lb_) m_ = (is_words_ ? a_.w[j_] : a_.b[j_]) == y_; }   if (m_) res1_ |= (1u << j_); } uint32_t res2_ = res1_; int pol_ = (imm_ >> 4) & 3; if (pol_ == 1) res2_ = ~res1_ & ((1u << max_elems_) - 1); else if (pol_ == 3) { for (int j_ = 0; j_ < lb_; j_++) res2_ ^= (1u << j_); res2_ &= (1u << lb_) - 1; } f.cf = (res2_ != 0); f.of = (res2_ & 1); f.af = f.pf = 0; int out_sel_ = (imm_ >> 6) & 1; if (res2_ == 0) ecx = max_elems_; else if (out_sel_ == 0) ecx = __builtin_ctz(res2_); else ecx = 31 - __builtin_clz(res2_); }
    if (!f.of) goto L_566A6B;
    goto L_566A2F;
L_566A2F:
    if (f.sf) goto L_566A72;
    goto L_566A31;
L_566A31:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    goto L_566A05;
L_566A3C:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_566BC7;
    goto L_566A4A;
L_566A4A:
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_566A00;
    goto L_566A4F;
L_566A4F:
    edx = (uint32_t)(add32(edx, esi, &f));
    goto L_5669D3;
L_566A53:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint16_t)eax), &f);
    if (f.zf) goto L_566A72;
    goto L_566A60;
L_566A60:
    (void)sub16(TL16((uint32_t)(edi)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_566A6B;
    goto L_566A65;
L_566A65:
    edi = (uint32_t)(add32(edi, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    goto L_566A05;
L_566A6B:
    edx = (uint32_t)(add32(edx, esi, &f));
    goto L_5669EC;
L_566A72:
    eax = (uint32_t)(edx);
    goto L_566BC9;
L_566A79:
    if (!f.zf) goto L_566B62;
    goto L_566A7F;
L_566A7F:
    eax = (uint32_t)(((uint16_t)ecx));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].w[0] = s_.w[0]; c->xmm[0].w[1] = s_.w[0]; c->xmm[0].w[2] = s_.w[0]; c->xmm[0].w[3] = s_.w[0]; for (int k_ = 4; k_ < 8; k_++) c->xmm[0].w[k_] = s_.w[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
L_566A9A:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_566AD2;
    goto L_566AA8;
L_566AA8:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 8; k_++) c->xmm[0].w[k_] = c->xmm[0].w[k_] == s_.w[k_] ? 0xFFFF : 0; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] = c->xmm[1].w[k_] == s_.w[k_] ? 0xFFFF : 0; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[0].b[k_] >> 7) << k_; m_; }));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_566AC7;
    goto L_566AC2;
L_566AC2:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    goto L_566A9A;
L_566AC7:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(__builtin_ctz(v_)); } }
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(ecx + eax*2));
L_566AD2:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_566BC7;
    goto L_566AE0;
L_566AE0:
    edx = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_566B57;
    goto L_566AE8;
L_566AE8:
    edx = (uint32_t)(ecx);
L_566AEA:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_566B3C;
    goto L_566AF8;
L_566AF8:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_566B3C;
    goto L_566B06;
L_566B06:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] = c->xmm[1].w[k_] == s_.w[k_] ? 0xFFFF : 0; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 8; k_++) c->xmm[0].w[k_] = c->xmm[0].w[k_] == s_.w[k_] ? 0xFFFF : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 8; k_++) c->xmm[1].w[k_] = c->xmm[1].w[k_] == s_.w[k_] ? 0xFFFF : 0; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_566B2F;
    goto L_566B27;
L_566B27:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    goto L_566AEA;
L_566B2F:
    { uint32_t v_ = eax; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(__builtin_ctz(v_)); } }
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_566B3C:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f)));
    (void)sub16(TL16((uint32_t)(ebp + 0xFFFFFFF8u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_566B5E;
    goto L_566B49;
L_566B49:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_566B54;
    goto L_566B4E;
L_566B4E:
    edx = (uint32_t)(add32(edx, esi, &f));
    edi = (uint32_t)(add32(edi, esi, &f));
    goto L_566AEA;
L_566B54:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
L_566B57:
    ecx = (uint32_t)(add32(ecx, esi, &f));
    goto L_566A9A;
L_566B5E:
    eax = (uint32_t)(ecx);
    goto L_566BC9;
L_566B62:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_566BC7;
    goto L_566B6D;
L_566B6D:
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_566BA9;
    goto L_566B82;
L_566B82:
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_566A72;
    goto L_566B8E;
L_566B8E:
    ecx = (uint32_t)(TL16((uint32_t)(eax + edi)));
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (!f.zf) goto L_566BAC;
    goto L_566B9F;
L_566B9F:
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub16(TL16((uint32_t)(eax + edi)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_566B82;
    goto L_566BA7;
L_566BA7:
    goto L_566BAC;
L_566BA9:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_566BAC:
    (void)sub16(TL16((uint32_t)(edi)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_566A72;
    goto L_566BB5;
L_566BB5:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(add32(edx, esi, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_566B82;
    goto L_566BC7;
L_566BC7:
    eax = (uint32_t)(logic32(0, &f));
L_566BC9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_566BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566BE0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.cf || f.zf)) goto L_566C00;
    goto L_566BF8;
L_566BF8:
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_566E94;
    goto L_566C00;
L_566C00:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_5670DB;
    goto L_566C09;
L_566C09:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (!f.cf) goto L_566C24;
    goto L_566C11;
L_566C11:
    { uint32_t w_ = ((uint32_t)(0x6592D0u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (f.cf) goto L_5670AD;
    goto L_566C1F;
L_566C1F:
    goto L_566E07;
L_566C24:
    { uint32_t w_ = ((uint32_t)(0x6604A8u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (!f.cf) goto L_566C37;
    goto L_566C2E;
L_566C2E:
    while (ecx) { M8(edi) = M8(esi); esi += (c->df ? -1 : 1); edi += (c->df ? -1 : 1); ecx--; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566C37:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0xFu), &f);
    if (!f.zf) goto L_566C50;
    goto L_566C42;
L_566C42:
    { uint32_t w_ = ((uint32_t)(0x6592D0u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (f.cf) goto L_567030;
    goto L_566C50;
L_566C50:
    { uint32_t w_ = ((uint32_t)(0x6604A8u)); f.cf = (M32(w_) >> 0) & 1;
    }
    if (!f.cf) goto L_566E07;
    goto L_566C5E;
L_566C5E:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_566E07;
    goto L_566C6A;
L_566C6A:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_566E22;
    goto L_566C76;
L_566C76:
    f.cf = (edi >> ((uint8_t)0x2u & 31)) & 1;
    if (!f.cf) goto L_566C89;
    goto L_566C7C;
L_566C7C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
L_566C89:
    f.cf = (edi >> ((uint8_t)0x3u & 31)) & 1;
    if (!f.cf) goto L_566CA0;
    goto L_566C8F;
L_566C8F:
    c->xmm[1].q[0] = M64((uint32_t)(esi)); c->xmm[1].q[1] = 0;
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x8u));
    M64((uint32_t)(edi)) = c->xmm[1].q[0];
    edi = (uint32_t)((uint32_t)(edi + 0x8u));
L_566CA0:
    (void)logic32((uint32_t)(esi & (uint32_t)0x7u), &f);
    if (f.zf) goto L_566D0D;
    goto L_566CA8;
L_566CA8:
    f.cf = (esi >> ((uint8_t)0x3u & 31)) & 1;
    if (!f.cf) goto L_566D66;
    goto L_566CB2;
L_566CB2:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF4u)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    edi = (uint32_t)(edi);
L_566CBC:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    esi = (uint32_t)((uint32_t)(esi + 0x30u));
    (void)sub32(ecx, (uint32_t)0x30u, &f);
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 12; c->xmm[3].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[3], 16);
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 12; c->xmm[0].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[1] = c->xmm[5];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[4]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 12; c->xmm[5].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[5], 16);
    edi = (uint32_t)((uint32_t)(edi + 0x30u));
    if ((f.sf == f.of)) goto L_566CBC;
    goto L_566D05;
L_566D05:
    esi = (uint32_t)((uint32_t)(esi + 0xCu));
    goto L_566DBC;
L_566D0D:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF8u)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_566D18:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    esi = (uint32_t)((uint32_t)(esi + 0x30u));
    (void)sub32(ecx, (uint32_t)0x30u, &f);
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 8; c->xmm[3].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[3], 16);
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 8; c->xmm[0].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[1] = c->xmm[5];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[4]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 8; c->xmm[5].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[5], 16);
    edi = (uint32_t)((uint32_t)(edi + 0x30u));
    if ((f.sf == f.of)) goto L_566D18;
    goto L_566D61;
L_566D61:
    esi = (uint32_t)((uint32_t)(esi + 0x8u));
    goto L_566DBC;
L_566D66:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    edi = (uint32_t)(edi);
L_566D70:
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x30u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    esi = (uint32_t)((uint32_t)(esi + 0x30u));
    (void)sub32(ecx, (uint32_t)0x30u, &f);
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 4; c->xmm[3].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[3], 16);
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 4; c->xmm[0].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    c->xmm[1] = c->xmm[5];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[4]; for (int k_ = 0; k_ < 16; k_++) { int idx_ = k_ + 4; c->xmm[5].b[k_] = (idx_ < 16) ? s_.b[idx_] : (idx_ < 32) ? d_.b[idx_ - 16] : 0; } }
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[5], 16);
    edi = (uint32_t)((uint32_t)(edi + 0x30u));
    if ((f.sf == f.of)) goto L_566D70;
    goto L_566DB9;
L_566DB9:
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
L_566DBC:
    (void)sub32(ecx, (uint32_t)0x10u, &f);
    if ((f.sf != f.of)) goto L_566DD4;
    goto L_566DC1;
L_566DC1:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x10u));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
    edi = (uint32_t)((uint32_t)(edi + 0x10u));
    goto L_566DBC;
L_566DD4:
    f.cf = (ecx >> ((uint8_t)0x2u & 31)) & 1;
    if (!f.cf) goto L_566DE7;
    goto L_566DDA;
L_566DDA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
L_566DE7:
    f.cf = (ecx >> ((uint8_t)0x3u & 31)) & 1;
    if (!f.cf) goto L_566DFE;
    goto L_566DED;
L_566DED:
    c->xmm[1].q[0] = M64((uint32_t)(esi)); c->xmm[1].q[1] = 0;
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x8u));
    M64((uint32_t)(edi)) = c->xmm[1].q[0];
    edi = (uint32_t)((uint32_t)(edi + 0x8u));
L_566DFE:
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x566E44u)));
    { jt_ = eax; goto L_dispatch; }
L_566E07:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_566E22;
    goto L_566E0F;
L_566E0F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_566E0F;
    goto L_566E22;
L_566E22:
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_5670DB;
    goto L_566E2D;
L_566E2D:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x566E44u)); goto L_dispatch; }
L_566E54:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566E5C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566E68:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566E7C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566E94:
    esi = (uint32_t)((uint32_t)(ecx + esi));
    edi = (uint32_t)((uint32_t)(ecx + edi));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_566FF4;
    goto L_566EA3;
L_566EA3:
    { uint32_t w_ = ((uint32_t)(0x6592D0u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (f.cf) goto L_566F45;
    goto L_566EB1;
L_566EB1:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_566ECD;
    goto L_566EB9;
L_566EB9:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
L_566EC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    TS8((uint32_t)(edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(dec32(esi, &f));
    edi = (uint32_t)(dec32(edi, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_566EC0;
    goto L_566ECD;
L_566ECD:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_566FF4;
    goto L_566ED6;
L_566ED6:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x566EF0u)); goto L_dispatch; }
L_566F00:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566F08:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566F18:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566F2C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_566F45:
    (void)logic32((uint32_t)(edi & (uint32_t)0xFu), &f);
    if (f.zf) goto L_566F5C;
    goto L_566F4D;
L_566F4D:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(dec32(esi, &f));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    (void)logic32((uint32_t)(edi & (uint32_t)0xFu), &f);
    if (!f.zf) goto L_566F4D;
    goto L_566F5C;
L_566F5C:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_566FCC;
    goto L_566F64;
L_566F64:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x80u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x80u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x80u, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF80u), &f);
    if (!f.zf) goto L_566F5C;
    goto L_566FCC;
L_566FCC:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_566FF4;
    goto L_566FD1;
L_566FD1:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x20u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE0u), &f);
    if (!f.zf) goto L_566FD1;
    goto L_566FF4;
L_566FF4:
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f);
    if (f.zf) goto L_567011;
    goto L_566FFC;
L_566FFC:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFCu), &f);
    if (!f.zf) goto L_566FFC;
    goto L_567011;
L_567011:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_567024;
    goto L_567015;
L_567015:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_567015;
    goto L_567024;
L_567024:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_567030:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_567120;
    goto L_56703D;
L_56703D:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_5670AD;
    goto L_567047;
L_567047:
    esp = (uint32_t)((uint32_t)(esp));
    edi = (uint32_t)(edi);
L_567050:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x80u));
    edi = (uint32_t)((uint32_t)(edi + 0x80u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_567050;
    goto L_5670AD;
L_5670AD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_567110;
    goto L_5670B1;
L_5670B1:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5670DB;
    goto L_5670BA;
L_5670BA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_5670C0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x20u));
    edi = (uint32_t)((uint32_t)(edi + 0x20u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_5670C0;
    goto L_5670DB;
L_5670DB:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    if (f.zf) goto L_567110;
    goto L_5670E0;
L_5670E0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_5670F6;
    goto L_5670E7;
L_5670E7:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5670E7;
    goto L_5670F6;
L_5670F6:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_567110;
    goto L_5670FD;
L_5670FD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_5670FD;
    goto L_567106;
L_567106:
    esp = (uint32_t)((uint32_t)(esp));
    ecx = (uint32_t)((uint32_t)(ecx));
L_567110:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_567120:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_56713C;
    goto L_567133;
L_567133:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_567133;
    goto L_56713C;
L_56713C:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_56714E;
    goto L_567141;
L_567141:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_567141;
    goto L_56714E;
L_56714E:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_56703D;
L_dispatch:
    switch (jt_) { case 0x566BE0u: goto L_566BE0; case 0x566BF8u: goto L_566BF8; case 0x566C00u: goto L_566C00; case 0x566C09u: goto L_566C09; case 0x566C11u: goto L_566C11; case 0x566C1Fu: goto L_566C1F; case 0x566C24u: goto L_566C24; case 0x566C2Eu: goto L_566C2E; case 0x566C37u: goto L_566C37; case 0x566C42u: goto L_566C42; case 0x566C50u: goto L_566C50; case 0x566C5Eu: goto L_566C5E; case 0x566C6Au: goto L_566C6A; case 0x566C76u: goto L_566C76; case 0x566C7Cu: goto L_566C7C; case 0x566C89u: goto L_566C89; case 0x566C8Fu: goto L_566C8F; case 0x566CA0u: goto L_566CA0; case 0x566CA8u: goto L_566CA8; case 0x566CB2u: goto L_566CB2; case 0x566CBCu: goto L_566CBC; case 0x566D05u: goto L_566D05; case 0x566D0Du: goto L_566D0D; case 0x566D18u: goto L_566D18; case 0x566D61u: goto L_566D61; case 0x566D66u: goto L_566D66; case 0x566D70u: goto L_566D70; case 0x566DB9u: goto L_566DB9; case 0x566DBCu: goto L_566DBC; case 0x566DC1u: goto L_566DC1; case 0x566DD4u: goto L_566DD4; case 0x566DDAu: goto L_566DDA; case 0x566DE7u: goto L_566DE7; case 0x566DEDu: goto L_566DED; case 0x566DFEu: goto L_566DFE; case 0x566E07u: goto L_566E07; case 0x566E0Fu: goto L_566E0F; case 0x566E22u: goto L_566E22; case 0x566E2Du: goto L_566E2D; case 0x566E54u: goto L_566E54; case 0x566E5Cu: goto L_566E5C; case 0x566E68u: goto L_566E68; case 0x566E7Cu: goto L_566E7C; case 0x566E94u: goto L_566E94; case 0x566EA3u: goto L_566EA3; case 0x566EB1u: goto L_566EB1; case 0x566EB9u: goto L_566EB9; case 0x566EC0u: goto L_566EC0; case 0x566ECDu: goto L_566ECD; case 0x566ED6u: goto L_566ED6; case 0x566F00u: goto L_566F00; case 0x566F08u: goto L_566F08; case 0x566F18u: goto L_566F18; case 0x566F2Cu: goto L_566F2C; case 0x566F45u: goto L_566F45; case 0x566F4Du: goto L_566F4D; case 0x566F5Cu: goto L_566F5C; case 0x566F64u: goto L_566F64; case 0x566FCCu: goto L_566FCC; case 0x566FD1u: goto L_566FD1; case 0x566FF4u: goto L_566FF4; case 0x566FFCu: goto L_566FFC; case 0x567011u: goto L_567011; case 0x567015u: goto L_567015; case 0x567024u: goto L_567024; case 0x567030u: goto L_567030; case 0x56703Du: goto L_56703D; case 0x567047u: goto L_567047; case 0x567050u: goto L_567050; case 0x5670ADu: goto L_5670AD; case 0x5670B1u: goto L_5670B1; case 0x5670BAu: goto L_5670BA; case 0x5670C0u: goto L_5670C0; case 0x5670DBu: goto L_5670DB; case 0x5670E0u: goto L_5670E0; case 0x5670E7u: goto L_5670E7; case 0x5670F6u: goto L_5670F6; case 0x5670FDu: goto L_5670FD; case 0x567106u: goto L_567106; case 0x567110u: goto L_567110; case 0x567120u: goto L_567120; case 0x567133u: goto L_567133; case 0x56713Cu: goto L_56713C; case 0x567141u: goto L_567141; case 0x56714Eu: goto L_56714E; default: SPILL(); rt_call(c, jt_); return; }
}

void f_566E3C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566E3C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x566E54u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x566E3Cu: goto L_566E3C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_566E54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_566E54:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56702B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56702B:
    goto L_567030;
L_567030:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_567120;
    goto L_56703D;
L_56703D:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_5670AD;
    goto L_567047;
L_567047:
    esp = (uint32_t)((uint32_t)(esp));
    edi = (uint32_t)(edi);
L_567050:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x80u));
    edi = (uint32_t)((uint32_t)(edi + 0x80u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_567050;
    goto L_5670AD;
L_5670AD:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_567110;
    goto L_5670B1;
L_5670B1:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5670DB;
    goto L_5670BA;
L_5670BA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_5670C0:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x20u));
    edi = (uint32_t)((uint32_t)(edi + 0x20u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_5670C0;
    goto L_5670DB;
L_5670DB:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    if (f.zf) goto L_567110;
    goto L_5670E0;
L_5670E0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_5670F6;
    goto L_5670E7;
L_5670E7:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5670E7;
    goto L_5670F6;
L_5670F6:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_567110;
    goto L_5670FD;
L_5670FD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_5670FD;
    goto L_567106;
L_567106:
    esp = (uint32_t)((uint32_t)(esp));
    ecx = (uint32_t)((uint32_t)(ecx));
L_567110:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_567120:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_56713C;
    goto L_567133;
L_567133:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_567133;
    goto L_56713C;
L_56713C:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_56714E;
    goto L_567141;
L_567141:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_567141;
    goto L_56714E;
L_56714E:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_56703D;
}

void f_567160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567160:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x1u, &f);
    if (f.cf) goto L_567346;
    goto L_567178;
L_567178:
    if ((!f.cf && !f.zf)) goto L_56727B;
    goto L_56717E;
L_56717E:
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    if (f.zf) goto L_567277;
    goto L_56718E;
L_56718E:
    c->xmm[3].u[0] = edx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].w[0] = s_.w[0]; c->xmm[3].w[1] = s_.w[0]; c->xmm[3].w[2] = s_.w[0]; c->xmm[3].w[3] = s_.w[0]; for (int k_ = 4; k_ < 8; k_++) c->xmm[3].w[k_] = s_.w[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_5671A3:
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5671CA;
    goto L_5671AD;
L_5671AD:
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFu), &f);
    if (!f.zf) goto L_5671A3;
    goto L_5671B5;
L_5671B5:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) c->xmm[2].b[k_] = c->xmm[2].b[k_] == s_.b[k_] ? 0xFF : 0; }
    ebx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_5671CA;
    goto L_5671C5;
L_5671C5:
    edi = (uint32_t)((uint32_t)0xFu);
L_5671CA:
    edx = (uint32_t)(c->xmm[3].u[0]);
L_5671CE:
    ebx = (uint32_t)((uint32_t)0xFFFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    (void)sub32(ebx, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_567204;
    goto L_5671DD;
L_5671DD:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) c->xmm[2].b[k_] = c->xmm[2].b[k_] == s_.b[k_] ? 0xFF : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 16; k_++) c->xmm[1].b[k_] = c->xmm[1].b[k_] == s_.b[k_] ? 0xFF : 0; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    ebx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5671CE;
    goto L_5671FC;
L_5671FC:
    { uint32_t v_ = ebx; f.zf = v_ == 0; if (v_) { ebx = (uint32_t)(__builtin_ctz(v_)); } }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
L_567204:
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_567275;
    goto L_56720B;
L_56720B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_5671CE;
    goto L_567212;
L_567212:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
L_567217:
    ebx = (uint32_t)((uint32_t)0xFFFu);
    (void)logic32((uint32_t)(edi & ecx), &f);
    if (!f.zf) goto L_567259;
    goto L_567220;
L_567220:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    (void)sub32(ebx, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_567259;
    goto L_56722A;
L_56722A:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 16; k_++) c->xmm[1].b[k_] = c->xmm[1].b[k_] == s_.b[k_] ? 0xFF : 0; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) c->xmm[2].b[k_] = c->xmm[2].b[k_] == s_.b[k_] ? 0xFF : 0; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 16; k_++) c->xmm[1].b[k_] = c->xmm[1].b[k_] == s_.b[k_] ? 0xFF : 0; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    ebx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_567252;
    goto L_56724A;
L_56724A:
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    goto L_567217;
L_567252:
    { uint32_t v_ = ebx; f.zf = v_ == 0; if (v_) { ebx = (uint32_t)(__builtin_ctz(v_)); } }
    edx = (uint32_t)(add32(edx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
L_567259:
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_567270;
    goto L_567260;
L_567260:
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_5671CA;
    goto L_567268;
L_567268:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    goto L_567217;
L_567270:
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_567275:
    eax = (uint32_t)(logic32(0, &f));
L_567277:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_56727B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_567277;
    goto L_567280;
L_567280:
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)0xFFFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    (void)sub32(ebx, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_567297;
    goto L_567291;
L_567291:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    goto L_5672B9;
L_567297:
    ebx = (uint32_t)((uint32_t)0xFu);
L_56729C:
    esi = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
L_5672A2:
    c->xmm[0].b[15] = (uint8_t)esi;
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 1; k_++) c->xmm[0].b[k_] = t_.b[k_ + 1]; for (int k_ = 16 - 1; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    ebx = (uint32_t)(dec32(ebx, &f));
    if (f.zf) goto L_5672B9;
    goto L_5672B0;
L_5672B0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5672A2;
    goto L_5672B4;
L_5672B4:
    goto L_56729C;
L_5672B6:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
L_5672B9:
    edx = (uint32_t)(c->xmm[0].u[0]);
L_5672BD:
    ebx = (uint32_t)((uint32_t)0xFFFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    (void)sub32(ebx, (uint32_t)0xFF0u, &f);
    if ((f.cf || f.zf)) goto L_5672DC;
    goto L_5672CC;
L_5672CC:
    ebx = (uint32_t)(TL8((uint32_t)(eax)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_567275;
    goto L_5672D3;
L_5672D3:
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_5672EF;
    goto L_5672D7;
L_5672D7:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    goto L_5672BD;
L_5672DC:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { Xmm a_ = c->xmm[0], b_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0xFFFFFFF0u))); int imm_ = 12; int is_words_ = imm_ & 1, max_elems_ = is_words_ ? 8 : 16; int la_ = max_elems_, lb_ = max_elems_; for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == 0) { la_ = k_; break; } } for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? b_.w[k_] : b_.b[k_]) == 0) { lb_ = k_; break; } } f.sf = (la_ < max_elems_); f.zf = (lb_ < max_elems_); int agg_ = (imm_ >> 2) & 3; uint32_t res1_ = 0; for (int j_ = 0; j_ < max_elems_; j_++) {   uint16_t y_ = is_words_ ? b_.w[j_] : b_.b[j_]; int m_ = 0;   if (agg_ == 0) { for (int k_ = 0; k_ < la_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == y_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 1) { for (int k_ = 0; k_ < la_; k_ += 2) {     uint16_t lo_ = is_words_ ? a_.w[k_] : a_.b[k_];     uint16_t hi_ = (k_ + 1 < la_) ? (is_words_ ? a_.w[k_+1] : a_.b[k_+1]) : lo_;     if (y_ >= lo_ && y_ <= hi_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 2) { if (j_ < la_ && j_ < lb_) m_ = (is_words_ ? a_.w[j_] : a_.b[j_]) == y_; }   if (m_) res1_ |= (1u << j_); } uint32_t res2_ = res1_; int pol_ = (imm_ >> 4) & 3; if (pol_ == 1) res2_ = ~res1_ & ((1u << max_elems_) - 1); else if (pol_ == 3) { for (int j_ = 0; j_ < lb_; j_++) res2_ ^= (1u << j_); res2_ &= (1u << lb_) - 1; } f.cf = (res2_ != 0); f.of = (res2_ & 1); f.af = f.pf = 0; int out_sel_ = (imm_ >> 6) & 1; if (res2_ == 0) ecx = max_elems_; else if (out_sel_ == 0) ecx = __builtin_ctz(res2_); else ecx = 31 - __builtin_clz(res2_); }
    if ((!f.cf && !f.zf)) goto L_5672BD;
    goto L_5672E8;
L_5672E8:
    if (!f.cf) goto L_567275;
    goto L_5672EA;
L_5672EA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_5672EF:
    edx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
L_5672F3:
    ebx = (uint32_t)((uint32_t)0xFFFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    (void)sub32(ebx, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_56732B;
    goto L_567302;
L_567302:
    ebx = (uint32_t)((uint32_t)0xFFFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    (void)sub32(ebx, (uint32_t)0xFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_56732B;
    goto L_567311;
L_567311:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { Xmm a_ = c->xmm[1], b_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xFFFFFFF0u))); int imm_ = 12; int is_words_ = imm_ & 1, max_elems_ = is_words_ ? 8 : 16; int la_ = max_elems_, lb_ = max_elems_; for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == 0) { la_ = k_; break; } } for (int k_ = 0; k_ < max_elems_; k_++) { if ((is_words_ ? b_.w[k_] : b_.b[k_]) == 0) { lb_ = k_; break; } } f.sf = (la_ < max_elems_); f.zf = (lb_ < max_elems_); int agg_ = (imm_ >> 2) & 3; uint32_t res1_ = 0; for (int j_ = 0; j_ < max_elems_; j_++) {   uint16_t y_ = is_words_ ? b_.w[j_] : b_.b[j_]; int m_ = 0;   if (agg_ == 0) { for (int k_ = 0; k_ < la_; k_++) { if ((is_words_ ? a_.w[k_] : a_.b[k_]) == y_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 1) { for (int k_ = 0; k_ < la_; k_ += 2) {     uint16_t lo_ = is_words_ ? a_.w[k_] : a_.b[k_];     uint16_t hi_ = (k_ + 1 < la_) ? (is_words_ ? a_.w[k_+1] : a_.b[k_+1]) : lo_;     if (y_ >= lo_ && y_ <= hi_ && j_ < lb_) { m_ = 1; break; } } }   else if (agg_ == 2) { if (j_ < la_ && j_ < lb_) m_ = (is_words_ ? a_.w[j_] : a_.b[j_]) == y_; }   if (m_) res1_ |= (1u << j_); } uint32_t res2_ = res1_; int pol_ = (imm_ >> 4) & 3; if (pol_ == 1) res2_ = ~res1_ & ((1u << max_elems_) - 1); else if (pol_ == 3) { for (int j_ = 0; j_ < lb_; j_++) res2_ ^= (1u << j_); res2_ &= (1u << lb_) - 1; } f.cf = (res2_ != 0); f.of = (res2_ & 1); f.af = f.pf = 0; int out_sel_ = (imm_ >> 6) & 1; if (res2_ == 0) ecx = max_elems_; else if (out_sel_ == 0) ecx = __builtin_ctz(res2_); else ecx = 31 - __builtin_clz(res2_); }
    if (!f.of) goto L_5672B6;
    goto L_567324;
L_567324:
    if (!f.sf) goto L_5672F3;
    goto L_567326;
L_567326:
    goto L_567277;
L_56732B:
    ebx = (uint32_t)(TL8((uint32_t)(edx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_567277;
    goto L_567336;
L_567336:
    (void)sub8(((uint8_t)ebx), TL8((uint32_t)(esi)), &f);
    if (!f.zf) goto L_5672B6;
    goto L_56733E;
L_56733E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    goto L_5672F3;
L_567346:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_5673BD;
    goto L_56734E;
L_56734E:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x1u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_5673AA;
    goto L_567355;
L_567355:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_56737B;
    goto L_567364;
L_567364:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_567375;
    goto L_567368;
L_567368:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
L_56736D:
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_56737B;
    goto L_567371;
L_567371:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_567368;
    goto L_567375;
L_567375:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_56737B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f);
    if (!f.zf) goto L_56736D;
    goto L_567384;
L_567384:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_567387:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x2u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_5673B6;
    goto L_56738E;
L_56738E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (!f.zf) goto L_567355;
    goto L_567397;
L_567397:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5673B6;
    goto L_56739E;
L_56739E:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu))) << 8);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (f.zf) goto L_567387;
    goto L_5673A8;
L_5673A8:
    goto L_567355;
L_5673AA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_56744E;
L_5673B6:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5673BD:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_56744E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_567475;
    goto L_567460;
L_567460:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_5674C2;
    goto L_567469;
L_567469:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_5674BE;
    goto L_56746D;
L_56746D:
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_567460;
    goto L_567475;
L_567475:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_567480:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x81010100u), &f));
    if (!f.zf) goto L_5674C7;
    goto L_5674A6;
L_5674A6:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_567480;
    goto L_5674AD;
L_5674AD:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_5674BC;
    goto L_5674B4;
L_5674B4:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_567480;
    goto L_5674BC;
L_5674BC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_5674BE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_5674C2:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5674C7:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_567504;
    goto L_5674CE;
L_5674CE:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5674BC;
    goto L_5674D2;
L_5674D2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_5674FD;
    goto L_5674D6;
L_5674D6:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_5674BC;
    goto L_5674DA;
L_5674DA:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_5674F6;
    goto L_5674E1;
L_5674E1:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5674BC;
    goto L_5674E5;
L_5674E5:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_5674EF;
    goto L_5674E9;
L_5674E9:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_5674BC;
    goto L_5674ED;
L_5674ED:
    goto L_567480;
L_5674EF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5674F6:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5674FD:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_567504:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5673C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5673C3:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5673CEu; SPILL(); f_425C80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_567C90;
L_567C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x58u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x80000026u);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    ebp = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    (void)sub32(esi, M32((uint32_t)(0x0u + c->fs_base)), &f);
    if (f.zf) goto L_567CE0;
    goto L_567CCE;
L_567CCE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x567CDEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567CDEu; SPILL(); f_587B12(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_567CE0:
    (void)sub32(esi, (uint32_t)0x0u, &f);
    if (f.zf) goto L_567D15;
    goto L_567CE5;
L_567CE5:
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567CEEu; SPILL(); f_568157(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_567D08;
    goto L_567CF2;
L_567CF2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(eax, (uint32_t)0x56433230u, &f);
    if (!f.zf) goto L_567D08;
    goto L_567CFC;
L_567CFC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_567D15;
    goto L_567D03;
L_567D03:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x567D06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_567D15;
L_567D08:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567D12u; SPILL(); f_568085(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_567D15:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esp -= 4; M32(esp) = 0x567D1Fu; SPILL(); f_568135(c); RELOAD();
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    esp = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { jt_ = TL32((uint32_t)(edx + 0x14u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x5673C3u: goto L_5673C3; case 0x567C90u: goto L_567C90; case 0x567CCEu: goto L_567CCE; case 0x567CE0u: goto L_567CE0; case 0x567CE5u: goto L_567CE5; case 0x567CF2u: goto L_567CF2; case 0x567CFCu: goto L_567CFC; case 0x567D03u: goto L_567D03; case 0x567D08u: goto L_567D08; case 0x567D15u: goto L_567D15; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5673E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5673E0:
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x1u, &f);
    if (f.cf) goto L_567448;
    goto L_5673E9;
L_5673E9:
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    c->xmm[3].u[0] = edx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].w[0] = s_.w[0]; c->xmm[3].w[1] = s_.w[0]; c->xmm[3].w[2] = s_.w[0]; c->xmm[3].w[3] = s_.w[0]; for (int k_ = 4; k_ < 8; k_++) c->xmm[3].w[k_] = s_.w[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[1] = s_.q[0]; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    ecx = (uint32_t)((uint32_t)0xFu);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_567413:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 16; k_++) c->xmm[2].b[k_] = c->xmm[2].b[k_] == s_.b[k_] ? 0xFF : 0; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 16; k_++) c->xmm[1].b[k_] = c->xmm[1].b[k_] == s_.b[k_] ? 0xFF : 0; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    ecx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    if (!f.zf) goto L_567437;
    goto L_56742F;
L_56742F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    goto L_567413;
L_567437:
    { uint32_t v_ = ecx; f.zf = v_ == 0; if (v_) { eax = (uint32_t)(__builtin_ctz(v_)); } }
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(c->xmm[3].u[0]);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    esp += 4; SPILL(); return;
L_567448:
    eax = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_567475;
    goto L_567460;
L_567460:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_5674C2;
    goto L_567469;
L_567469:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_5674BE;
    goto L_56746D;
L_56746D:
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_567460;
    goto L_567475;
L_567475:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_567480:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x81010100u), &f));
    if (!f.zf) goto L_5674C7;
    goto L_5674A6;
L_5674A6:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_567480;
    goto L_5674AD;
L_5674AD:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_5674BC;
    goto L_5674B4;
L_5674B4:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_567480;
    goto L_5674BC;
L_5674BC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_5674BE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_5674C2:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5674C7:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_567504;
    goto L_5674CE;
L_5674CE:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5674BC;
    goto L_5674D2;
L_5674D2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_5674FD;
    goto L_5674D6;
L_5674D6:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_5674BC;
    goto L_5674DA;
L_5674DA:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_5674F6;
    goto L_5674E1;
L_5674E1:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5674BC;
    goto L_5674E5;
L_5674E5:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_5674EF;
    goto L_5674E9;
L_5674E9:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_5674BC;
    goto L_5674ED;
L_5674ED:
    goto L_567480;
L_5674EF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5674F6:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5674FD:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_567504:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56750B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56750B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567514u; SPILL(); f_567D5D(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esp -= 4; M32(esp) = 0x56751Cu; SPILL(); f_567D5D(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567527(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567527:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56757C;
    goto L_567534;
L_567534:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_56757C;
    goto L_56753A;
L_56753A:
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_56753D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56753D;
    goto L_567544;
L_567544:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567551u; SPILL(); f_574EF6(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_567571;
    goto L_567558;
L_567558:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567561u; SPILL(); f_57A430(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(esi);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
L_567571:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567577u; SPILL(); f_574EF1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_567587;
L_56757C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS8((uint32_t)(ecx + 0x4u), (uint8_t)((uint8_t)0x0u));
L_567587:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56758A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56758A:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56759F;
    goto L_567597;
L_567597:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56759Eu; SPILL(); f_574EF1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_56759F:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5675A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5675A9:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)0x5A6794u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5675E5;
    goto L_5675C9;
L_5675C9:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_5675E5;
    goto L_5675CE;
L_5675CE:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    esp -= 4; M32(esp) = 0x5675E3u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x5675E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5675E5:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5675FB;
    goto L_5675EF;
L_5675EF:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_5675FB;
    goto L_5675F4;
L_5675F4:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1994000u);
L_5675FB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D8u)); esp -= 4; M32(esp) = 0x56760Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_567617(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567617:
    esp -= 4; M32(esp) = 0x56761Cu; SPILL(); f_567C66(c); RELOAD();
    esp -= 4; M32(esp) = 0x567621u; SPILL(); f_567A58(c); RELOAD();
    esp -= 4; M32(esp) = 0x567626u; SPILL(); f_567E4B(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56762D;
    goto L_56762A;
L_56762A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_56762D:
    esp -= 4; M32(esp) = 0x567632u; SPILL(); f_567DFD(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56763D;
    goto L_567636;
L_567636:
    esp -= 4; M32(esp) = 0x56763Bu; SPILL(); f_567E87(c); RELOAD();
    goto L_56762A;
L_56763D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_567640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_56765B;
    goto L_567649;
L_567649:
    esp -= 4; M32(esp) = 0x56764Eu; SPILL(); f_567E30(c); RELOAD();
    esp -= 4; M32(esp) = 0x567653u; SPILL(); f_567E87(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56765Au; SPILL(); f_567A92(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_56765B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_567660;
L_56594A:
    (void)sub32(ecx, TL32((uint32_t)(0x6592CCu)), &f);
    if (!f.zf) goto L_565955;
    goto L_565953;
L_565953:
    esp += 4; SPILL(); return;
L_565955:
    goto L_565C0E;
L_565C0E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x324u, &f));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565C1Eu; SPILL(); f_587B0C(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_565C27;
    goto L_565C22;
L_565C22:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    SPILL(); rt_int3(c, 0x565C25u); /* __fastfail */
L_565C27:
    TS32((uint32_t)(0x660260u), (uint32_t)(eax));
    TS32((uint32_t)(0x66025Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x660258u), (uint32_t)(edx));
    TS32((uint32_t)(0x660254u), (uint32_t)(ebx));
    TS32((uint32_t)(0x660250u), (uint32_t)(esi));
    TS32((uint32_t)(0x66024Cu), (uint32_t)(edi));
    TS16((uint32_t)(0x660278u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x66026Cu), (uint16_t)(((uint16_t)0x23)));
    TS16((uint32_t)(0x660248u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x660244u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x660240u), (uint16_t)(((uint16_t)0x53)));
    TS16((uint32_t)(0x66023Cu), (uint16_t)(((uint16_t)0x2B)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; TS32((uint32_t)(0x660270u), (uint32_t)(v_)); }
    eax = (uint32_t)(M32((uint32_t)(ebp)));
    TS32((uint32_t)(0x660264u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x4u)));
    TS32((uint32_t)(0x660268u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(0x660274u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCDCu)));
    TS32((uint32_t)(0x6601B0u), (uint32_t)((uint32_t)0x10001u));
    eax = (uint32_t)(TL32((uint32_t)(0x660268u)));
    TS32((uint32_t)(0x66016Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x660160u), (uint32_t)((uint32_t)0xC0000409u));
    TS32((uint32_t)(0x660164u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(0x660170u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + 0x660174u), (uint32_t)((uint32_t)0x2u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    M32((uint32_t)(ebp + eax + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x0u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x6592C8u)));
    M32((uint32_t)(ebp + eax + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x5A671Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x565D05u; SPILL(); f_565BE6(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_567660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_56767F;
    goto L_567672;
L_567672:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    esp -= 4; M32(esp) = 0x56767Fu; SPILL(); f_56594A(c); RELOAD();
L_56767F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + edi))), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_56594A;
}

void f_5676A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5676A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ TL32((uint32_t)(0x6592CCu))), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5676D0u; SPILL(); f_567660(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5676D9u; SPILL(); f_425C80(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x66u), &f);
    if (!f.zf) goto L_5677A3;
    goto L_5676E9;
L_5676E9:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(edi, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_5677CA;
    goto L_567701;
L_567701:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    eax = (uint32_t)((uint32_t)(edi + eax*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_56777C;
    goto L_567717;
L_567717:
    edx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x56771Fu; SPILL(); f_567FBE(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_56778E;
    goto L_567728;
L_567728:
    if ((f.zf || f.sf != f.of)) goto L_56777F;
    goto L_56772A;
L_56772A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_56776C;
    goto L_567735;
L_567735:
    (void)sub32(TL32((uint32_t)(0x6340D4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_56776C;
    goto L_56773E;
L_56773E:
    { uint32_t v_ = 0x6340D4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567748u; SPILL(); f_587B70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_567769;
    goto L_56774F;
L_56774F:
    esi = (uint32_t)(TL32((uint32_t)(0x6340D4u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567761u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x567763u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_567769:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_56776C:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x567775u; SPILL(); f_567FEE(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if (f.zf) goto L_5677E6;
    goto L_56777A;
L_56777A:
    goto L_5677D4;
L_56777C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
L_56777F:
    edi = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_56779A;
    goto L_567786;
L_567786:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_567701;
L_56778E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    goto L_5677BE;
L_56779A:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_5677CA;
    goto L_56779E;
L_56779E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_5677BE;
L_5677A3:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_5677CA;
    goto L_5677A9;
L_5677A9:
    { uint32_t v_ = 0x6592CCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    edx = (uint32_t)((uint32_t)0xFFFFFFFEu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5677BEu; SPILL(); f_568007(c); RELOAD();
L_5677BE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5677C7u; SPILL(); f_567660(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5677CA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5677D4:
    { uint32_t v_ = 0x6592CCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    edx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5677E6u; SPILL(); f_568007(c); RELOAD();
L_5677E6:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    ebx = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5677F5u; SPILL(); f_567660(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp -= 4; M32(esp) = 0x567805u; SPILL(); f_567FD5(c); RELOAD();
    SPILL(); rt_int3(c, 0x567805u);
    { SPILL(); f_567806(c); return; }
}

void f_567806(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567806:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*4 + 0x6604D0u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_56789F;
    goto L_567836;
L_567836:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_56783E;
    goto L_56783A;
L_56783A:
    eax = (uint32_t)(esi);
    goto L_5678A1;
L_56783E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_567860;
    goto L_567846;
L_567846:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56784Du; SPILL(); f_5678A6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_567881;
    goto L_567852;
L_567852:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.zf) goto L_567846;
    goto L_56785A;
L_56785A:
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
L_567860:
    eax = (uint32_t)(logic32(0, &f));
L_567862:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_56788F;
    goto L_567866;
L_567866:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A613Cu)); esp -= 4; M32(esp) = 0x567870u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_567889;
    goto L_567876;
L_567876:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56787Cu; SPILL(); f_566003(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    goto L_56783A;
L_567881:
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    goto L_567862;
L_567889:
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
L_56788F:
    eax = (uint32_t)(edx);
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edi = (uint32_t)(ror32(edi, ((uint8_t)ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ edx), &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)edi, __ATOMIC_SEQ_CST); edi = (uint32_t)(o_); }
L_56789F:
    eax = (uint32_t)(logic32(0, &f));
L_5678A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5678A6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5678A6:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebx*4 + 0x6604C0u));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5678CE;
    goto L_5678C3;
L_5678C3:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    goto L_567923;
L_5678CE:
    ebx = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x5A67B4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A619Cu)); esp -= 4; M32(esp) = 0x5678E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_567911;
    goto L_5678EA;
L_5678EA:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x5678F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x57u, &f);
    if (!f.zf) goto L_567902;
    goto L_5678F5;
L_5678F5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A619Cu)); esp -= 4; M32(esp) = 0x5678FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    goto L_567904;
L_567902:
    esi = (uint32_t)(logic32(0, &f));
L_567904:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_567911;
    goto L_567908;
L_567908:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    eax = (uint32_t)(logic32(0, &f));
    goto L_567922;
L_567911:
    eax = (uint32_t)(esi);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_567920;
    goto L_567919;
L_567919:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61A0u)); esp -= 4; M32(esp) = 0x567920u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_567920:
    eax = (uint32_t)(esi);
L_567922:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_567923:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567927(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567927:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A686Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A6864u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A686Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567941u; SPILL(); f_567806(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_567959;
    goto L_56794A;
L_56794A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x567954u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x567956u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_567959:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); rt_call(c, M32(0x5A61B0u)); return; }
}

void f_567961(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567961:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A6880u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A6878u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A6880u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56797Bu; SPILL(); f_567806(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_567992;
    goto L_567987;
L_567987:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56798Eu; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x567990u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_567998;
L_567992:
    { uint32_t t_ = TL32((uint32_t)(0x5A61A4u)); esp -= 4; M32(esp) = 0x567998u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_567998:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56799B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56799B:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A6890u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A6888u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A6890u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5679B5u; SPILL(); f_567806(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5679CC;
    goto L_5679C1;
L_5679C1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5679C8u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x5679CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5679D2;
L_5679CC:
    { uint32_t t_ = TL32((uint32_t)(0x5A61ACu)); esp -= 4; M32(esp) = 0x5679D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5679D2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5679D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5679D5:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A68A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A689Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A68A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5679EFu; SPILL(); f_567806(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_567A09;
    goto L_5679FE;
L_5679FE:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x567A05u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x567A07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_567A0F;
L_567A09:
    { uint32_t t_ = TL32((uint32_t)(0x5A61A8u)); esp -= 4; M32(esp) = 0x567A0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_567A0F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567A12(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567A12:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A68B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A68B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A68B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567A2Cu; SPILL(); f_567806(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_567A49;
    goto L_567A35;
L_567A35:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567A45u; SPILL(); f_566754(c); RELOAD();
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x567A47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_567A55;
L_567A49:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61B8u)); esp -= 4; M32(esp) = 0x567A55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_567A55:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567A58(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567A58:
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    edx = (uint32_t)((uint32_t)0x6604F4u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)0x6604D0u);
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0x6592CCu))), &f));
    (void)sub32(edx, eax, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF7u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x9u, &f));
L_567A86:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_567A86;
    goto L_567A90;
L_567A90:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567A92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567A92:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_567AC2;
    goto L_567A9B;
L_567A9B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x6604C0u);
L_567AA1:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_567AB6;
    goto L_567AA6;
L_567AA6:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_567AB3;
    goto L_567AAB;
L_567AAB:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61A0u)); esp -= 4; M32(esp) = 0x567AB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_567AB3:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
L_567AB6:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x6604D0u, &f);
    if (!f.zf) goto L_567AA1;
    goto L_567AC1;
L_567AC1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_567AC2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567AD0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_567C23;
    goto L_567AE7;
L_567AE7:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1010101u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if ((f.zf || f.sf != f.of)) goto L_567BD5;
    goto L_567AF6;
L_567AF6:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if ((f.sf != f.of)) goto L_567B8D;
    goto L_567B02;
L_567B02:
    { uint32_t w_ = ((uint32_t)(0x6604A8u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (!f.cf) goto L_567B15;
    goto L_567B0C;
L_567B0C:
    while (ecx) { M8(edi) = (uint8_t)eax; edi += (c->df ? -1 : 1); ecx--; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edi = (uint32_t)(edx);
    esp += 4; SPILL(); return;
L_567B15:
    { uint32_t w_ = ((uint32_t)(0x6592D0u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (!f.cf) goto L_567BD5;
    goto L_567B23;
L_567B23:
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFF0u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if ((f.zf || f.sf != f.of)) goto L_567B8D;
    goto L_567B41;
L_567B41:
    esp = (uint32_t)((uint32_t)(esp));
    esp = (uint32_t)((uint32_t)(esp));
L_567B50:
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[0], 16);
    edi = (uint32_t)((uint32_t)(edi + 0x80u));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x80u, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF00u), &f);
    if (!f.zf) goto L_567B50;
    goto L_567B8B;
L_567B8B:
    goto L_567BA0;
L_567B8D:
    { uint32_t w_ = ((uint32_t)(0x6592D0u)); f.cf = (M32(w_) >> 1) & 1;
    }
    if (!f.cf) goto L_567BD5;
    goto L_567B97;
L_567B97:
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
L_567BA0:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (f.cf) goto L_567BC1;
    goto L_567BA5;
L_567BA5:
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.cf) goto L_567BA5;
    goto L_567BB9;
L_567BB9:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f);
    if (f.zf) goto L_567C23;
    goto L_567BC1;
L_567BC1:
    edi = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFE0u));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edi = (uint32_t)(edx);
    esp += 4; SPILL(); return;
L_567BD5:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_567BEB;
    goto L_567BDD;
L_567BDD:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_567BDD;
    goto L_567BEB;
L_567BEB:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x4u), &f);
    if (f.zf) goto L_567BFB;
    goto L_567BF3;
L_567BF3:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
L_567BFB:
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f);
    if (f.zf) goto L_567C23;
    goto L_567C03;
L_567C03:
    esp = (uint32_t)((uint32_t)(esp));
    ebx = (uint32_t)((uint32_t)(ebx));
L_567C10:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFF8u), &f);
    if (!f.zf) goto L_567C10;
    goto L_567C23;
L_567C23:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edi = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_567C2A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567C2A:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_567C3B;
    goto L_567C37;
L_567C37:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_567C3B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
L_567C41:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_567C5F;
    goto L_567C47;
L_567C47:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_567C37;
    goto L_567C4B;
L_567C4B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0x1u)), &f);
    if (!f.zf) goto L_567C5F;
    goto L_567C53;
L_567C53:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_567C41;
    goto L_567C5D;
L_567C5D:
    goto L_567C37;
L_567C5F:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567C66(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567C66:
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6592CCu))), &f));
    TS32((uint32_t)(0x6604F4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_567CDE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567CDE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(esi, (uint32_t)0x0u, &f);
    if (f.zf) goto L_567D15;
    goto L_567CE5;
L_567CE5:
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567CEEu; SPILL(); f_568157(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_567D08;
    goto L_567CF2;
L_567CF2:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    (void)sub32(eax, (uint32_t)0x56433230u, &f);
    if (!f.zf) goto L_567D08;
    goto L_567CFC;
L_567CFC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_567D15;
    goto L_567D03;
L_567D03:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x567D06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_567D15;
L_567D08:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567D12u; SPILL(); f_568085(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_567D15:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esp -= 4; M32(esp) = 0x567D1Fu; SPILL(); f_568135(c); RELOAD();
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x5Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    esp = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { jt_ = TL32((uint32_t)(edx + 0x14u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x567CDEu: goto L_567CDE; case 0x567CE5u: goto L_567CE5; case 0x567CF2u: goto L_567CF2; case 0x567CFCu: goto L_567CFC; case 0x567D03u: goto L_567D03; case 0x567D08u: goto L_567D08; case 0x567D15u: goto L_567D15; default: SPILL(); rt_call(c, jt_); return; }
}

void f_567D3D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567D3D:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567D41(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567D41:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_567D59;
    goto L_567D4B;
L_567D4B:
    (void)sub32(eax, (uint32_t)0x6604F8u, &f);
    if (f.zf) goto L_567D59;
    goto L_567D52;
L_567D52:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567D58u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_567D59:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_567D5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567D5D:
    esp -= 4; M32(esp) = 0x567D62u; SPILL(); f_567D6B(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_577978;
    goto L_567D6A;
L_567D6A:
    esp += 4; SPILL(); return;
L_577978:
    esp -= 4; M32(esp) = 0x57797Du; SPILL(); f_58195F(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_577989;
    goto L_577981;
L_577981:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577988u; SPILL(); f_5819BA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_577989:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x6593C0u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5779B3;
    goto L_577992;
L_577992:
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x577999u; SPILL(); f_587B0C(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5779A2;
    goto L_57799D;
L_57799D:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    SPILL(); rt_int3(c, 0x5779A0u); /* __fastfail */
L_5779A2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000015u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5779B0u; SPILL(); f_56B7F1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_5779B3:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5779BAu; SPILL(); f_579288(c); RELOAD();
    SPILL(); rt_int3(c, 0x5779BAu);
    { SPILL(); f_5779BB(c); return; }
}

void f_567D6B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567D6B:
    (void)sub32(TL32((uint32_t)(0x6592F0u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_567D77;
    goto L_567D74;
L_567D74:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_567D77:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x567D7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x6592F0u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x567D8Cu; SPILL(); f_56799B(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_567DAB;
    goto L_567D94;
L_567D94:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_567DF1;
    goto L_567D98;
L_567D98:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x6592F0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567DA5u; SPILL(); f_5679D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_567DAF;
    goto L_567DAB;
L_567DAB:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_567DF1;
L_567DAF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567DB9u; SPILL(); f_57A512(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_567DD3;
    goto L_567DC1;
L_567DC1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x6592F0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567DCDu; SPILL(); f_5679D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_567DE5;
    goto L_567DD3;
L_567DD3:
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x6592F0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567DE1u; SPILL(); f_5679D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_567DE9;
L_567DE5:
    ebx = (uint32_t)(esi);
    esi = (uint32_t)(logic32(0, &f));
L_567DE9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567DEFu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_567DF1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6194u)); esp -= 4; M32(esp) = 0x567DF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567DFD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567DFD:
    { uint32_t v_ = 0x567D41u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567E07u; SPILL(); f_567927(c); RELOAD();
    TS32((uint32_t)(0x6592F0u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_567E15;
    goto L_567E12;
L_567E12:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_567E15:
    { uint32_t v_ = 0x6604F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567E20u; SPILL(); f_5679D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_567E2D;
    goto L_567E26;
L_567E26:
    esp -= 4; M32(esp) = 0x567E2Bu; SPILL(); f_567E30(c); RELOAD();
    goto L_567E12;
L_567E2D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_567E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567E30:
    eax = (uint32_t)(TL32((uint32_t)(0x6592F0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_567E48;
    goto L_567E3A;
L_567E3A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567E40u; SPILL(); f_567961(c); RELOAD();
    TS32((uint32_t)(0x6592F0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x6592F0u)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_567E48:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_567E4B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567E4B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x660520u);
    esi = (uint32_t)(logic32(0, &f));
L_567E54:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567E61u; SPILL(); f_567A12(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_567E7D;
    goto L_567E68;
L_567E68:
    TS32((uint32_t)(0x660538u), (uint32_t)(inc32(TL32((uint32_t)(0x660538u)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    (void)sub32(esi, (uint32_t)0x18u, &f);
    if (f.cf) goto L_567E54;
    goto L_567E79;
L_567E79:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_567E84;
L_567E7D:
    esp -= 4; M32(esp) = 0x567E82u; SPILL(); f_567E87(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_567E84:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567E87(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567E87:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x660538u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_567EB2;
    goto L_567E92;
L_567E92:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x18u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x660508u));
L_567E9C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B8u)); esp -= 4; M32(esp) = 0x567EA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x660538u), (uint32_t)(dec32(TL32((uint32_t)(0x660538u)), &f)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x18u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_567E9C;
    goto L_567EB1;
L_567EB1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_567EB2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567EC0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x567F50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(esp);
L_567EF2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ TL32((uint32_t)(ecx))), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_567F42;
    goto L_567F07;
L_567F07:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_567F14;
    goto L_567F10;
L_567F10:
    (void)sub32(esi, edx, &f);
    if ((f.cf || f.zf)) goto L_567F42;
    goto L_567F14;
L_567F14:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)((uint32_t)(ebx + esi*4 + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_567EF2;
    goto L_567F26;
L_567F26:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x567F33u; SPILL(); f_568135(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x567F40u; SPILL(); f_568154(c); RELOAD();
    goto L_567EF2;
L_567F42:
    { uint32_t v_ = M32(esp); esp += 4; M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567F50:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_567F95;
    goto L_567F62;
L_567F62:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x567F70u; SPILL(); f_56594A(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567F82u; SPILL(); f_567EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_567F95:
    esp += 4; SPILL(); return;
}

void f_567F96(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567F96:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567FA0u; SPILL(); f_425C80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ebp = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567FB7u; SPILL(); f_567EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_567FBE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567FBE:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(edx);
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x567FD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_567FD5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567FD5:
    ebp = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x567FE2u; SPILL(); f_568135(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { jt_ = esi; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x567FD5u: goto L_567FD5; default: SPILL(); rt_call(c, jt_); return; }
}

void f_567FEE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_567FEE:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x568002u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568002u; SPILL(); f_587B12(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568002(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568002:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568007(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568007:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568017u; SPILL(); f_567EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_568020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x568038u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568038u; SPILL(); f_587B12(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568038(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568038:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568040:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_568084;
    goto L_568052;
L_568052:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x568060u; SPILL(); f_56594A(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568071u; SPILL(); f_568085(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_568084:
    esp += 4; SPILL(); return;
}

void f_568085(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568085:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x568040u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_5680AE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5680F7;
    goto L_5680BD;
L_5680BD:
    (void)sub32(M32((uint32_t)(esp + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5680CA;
    goto L_5680C4;
L_5680C4:
    (void)sub32(esi, M32((uint32_t)(esp + 0x2Cu)), &f);
    if ((f.cf || f.zf)) goto L_5680F7;
    goto L_5680CA;
L_5680CA:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + esi*4 + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5680F5;
    goto L_5680DE;
L_5680DE:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x5680ECu; SPILL(); f_568135(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + esi*4 + 0x8u)));
    esp -= 4; M32(esp) = 0x5680F5u; SPILL(); f_568154(c); RELOAD();
L_5680F5:
    goto L_5680AE;
L_5680F7:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568109(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568109:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x568040u, &f);
    if (!f.zf) goto L_56812B;
    goto L_56811B;
L_56811B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), edx, &f);
    if (!f.zf) goto L_56812B;
    goto L_568126;
L_568126:
    eax = (uint32_t)((uint32_t)0x1u);
L_56812B:
    esp += 4; SPILL(); return;
}

void f_56812C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56812C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x659300u);
    goto L_568140;
L_568140:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebp));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_568135(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568135:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x659300u);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(ebp));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_568154(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568154:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x568156u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_568157(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568157:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656E10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568163u; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_568189;
L_568189:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x568198u; SPILL(); f_5667A6(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_568171(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568171:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_568184(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568184:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x568198u; SPILL(); f_5667A6(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_56819B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56819B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5681AFu; SPILL(); f_56842F(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_568205;
    goto L_5681BA;
L_5681BA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5681C4u; SPILL(); f_5684B2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5681EE;
    goto L_5681CA;
L_5681CA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    if (f.zf) goto L_5681E7;
    goto L_5681DD;
L_5681DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_5681E7:
    eax = (uint32_t)(ecx);
    goto L_5682E0;
L_5681EE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5681FE;
    goto L_5681F4;
L_5681F4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_5681FE:
    eax = (uint32_t)(ebx);
    goto L_5682E0;
L_568205:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_568245;
    goto L_568217;
L_568217:
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56822Cu; SPILL(); f_57A595(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_568245;
    goto L_568232;
L_568232:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_56825B;
L_568245:
    esp -= 4; M32(esp) = 0x56824Au; SPILL(); f_578102(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(inc32(ecx, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
L_56825B:
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xA8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568287u; SPILL(); f_57A8BD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5682A6;
    goto L_56828E;
L_56828E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_5681FE;
    goto L_568297;
L_568297:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_5681FE;
L_5682A6:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_5682C1;
    goto L_5682AB;
L_5682AB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_5682E0;
    goto L_5682B5;
L_5682B5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_5682E0;
L_5682C1:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5682DE;
    goto L_5682D4;
L_5682D4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_5682DE:
    eax = (uint32_t)(edx);
L_5682E0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5682E5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5682E5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5682F9u; SPILL(); f_56842F(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_56834F;
    goto L_568304;
L_568304:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56830Eu; SPILL(); f_5684CF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_568338;
    goto L_568314;
L_568314:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    if (f.zf) goto L_568331;
    goto L_568327;
L_568327:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_568331:
    eax = (uint32_t)(ecx);
    goto L_56842A;
L_568338:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_568348;
    goto L_56833E;
L_56833E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_568348:
    eax = (uint32_t)(ebx);
    goto L_56842A;
L_56834F:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56838F;
    goto L_568361;
L_568361:
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568376u; SPILL(); f_57A595(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_56838F;
    goto L_56837C;
L_56837C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_5683A5;
L_56838F:
    esp -= 4; M32(esp) = 0x568394u; SPILL(); f_578102(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(inc32(ecx, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
L_5683A5:
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    M8((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xA8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5683D1u; SPILL(); f_57A8BD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5683F0;
    goto L_5683D8;
L_5683D8:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_568348;
    goto L_5683E1;
L_5683E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_568348;
L_5683F0:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_56840B;
    goto L_5683F5;
L_5683F5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_56842A;
    goto L_5683FF;
L_5683FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_56842A;
L_56840B:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_568428;
    goto L_56841E;
L_56841E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_568428:
    eax = (uint32_t)(edx);
L_56842A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56842F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56842F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_56844C;
    goto L_568442;
L_568442:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_568462;
L_56844C:
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_568467;
    goto L_568455;
L_568455:
    eax = (uint32_t)(TL32((uint32_t)(0x659490u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x659494u)));
L_568462:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    goto L_5684AB;
L_568467:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56846Du; SPILL(); f_57AC7A(c); RELOAD();
    edx = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x568486u; SPILL(); f_57ADC9(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56848Eu; SPILL(); f_57ADF6(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x350u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_5684AB;
    goto L_56849E;
L_56849E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(eax));
    TS8((uint32_t)(edi + 0xCu), (uint8_t)((uint8_t)0x1u));
L_5684AB:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5684B2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5684B2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5684C4u; SPILL(); f_568516(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5684CF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5684CF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5684E1u; SPILL(); f_568516(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5684EC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5684EC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_568505;
    goto L_5684F8;
L_5684F8:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    goto L_568511;
L_568505:
    esp -= 4; M32(esp) = 0x56850Au; SPILL(); f_57A56F(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
L_568511:
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xCu))), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568516(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568516:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_568538;
    goto L_568522;
L_568522:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_568538;
    goto L_56852A;
L_56852A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568536u; SPILL(); f_57A5CE(c); RELOAD();
    goto L_568544;
L_568538:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568544u; SPILL(); f_5684EC(c); RELOAD();
L_568544:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568549(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568549:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56855Eu; SPILL(); f_5682E5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568563(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568563:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568578u; SPILL(); f_56819B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56857D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56857D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_56859B;
    goto L_56858B;
L_56858B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568595u; SPILL(); f_568549(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    goto L_5685A9;
L_56859B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_5685A9;
    goto L_5685A6;
L_5685A6:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_5685A9:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5685AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5685AD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x6607D8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5685CB;
    goto L_5685BB;
L_5685BB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5685C5u; SPILL(); f_568563(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    goto L_5685D9;
L_5685CB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Fu));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_5685D9;
    goto L_5685D6;
L_5685D6:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFE0u, &f));
L_5685D9:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5685DD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5685DD:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656E30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5685E9u; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_56860B;
    goto L_5685F7;
L_5685F7:
    esp -= 4; M32(esp) = 0x5685FCu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x568607u; SPILL(); f_56B9BB(c); RELOAD();
L_568607:
    eax = (uint32_t)(logic32(0, &f));
    goto L_56867E;
L_56860B:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5685F7;
    goto L_568619;
L_568619:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5685F7;
    goto L_568624;
L_568624:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_568636;
    goto L_568629;
L_568629:
    esp -= 4; M32(esp) = 0x56862Eu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_568607;
L_568636:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56863Fu; SPILL(); f_57AE23(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_568653;
    goto L_568646;
L_568646:
    esp -= 4; M32(esp) = 0x56864Bu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x18u));
    goto L_568607;
L_568653:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568668u; SPILL(); f_57B005(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x56867Cu; SPILL(); f_568687(c); RELOAD();
    eax = (uint32_t)(esi);
L_56867E:
    esp -= 4; M32(esp) = 0x568683u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_568684(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568684:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_568694;
    goto L_56868B;
L_56868B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568693u; SPILL(); f_57AE82(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_568694:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56869Cu; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568687(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568687:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_568694;
    goto L_56868B;
L_56868B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568693u; SPILL(); f_57AE82(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_568694:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56869Cu; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56869E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56869E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5686B0u; SPILL(); f_5685DD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5686B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5686B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5686D3;
    goto L_5686C2;
L_5686C2:
    esp -= 4; M32(esp) = 0x5686C7u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x5686D1u; SPILL(); f_56B9BB(c); RELOAD();
    goto L_5686F7;
L_5686D3:
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5686E3u; SPILL(); f_5685DD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5686F5;
    goto L_5686EC;
L_5686EC:
    esp -= 4; M32(esp) = 0x5686F1u; SPILL(); f_578102(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_5686F7;
L_5686F5:
    esi = (uint32_t)(logic32(0, &f));
L_5686F7:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5686FC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5686FC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0xCu));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (f.zf) goto L_568714;
    goto L_568710;
L_568710:
    eax = (uint32_t)(logic32(0, &f));
    goto L_56875F;
L_568714:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xC0u), &f);
    if (f.zf) goto L_568710;
    goto L_56871A;
L_56871A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) & (uint32_t)0x0u), &f)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_56875C;
    goto L_56872C;
L_56872C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568734u; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56873Bu; SPILL(); f_57B76F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_56874D;
    goto L_568742;
L_568742:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t la_ = (uint32_t)(esi); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | eax), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_56875E;
L_56874D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_56875C;
    goto L_568756;
L_568756:
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t la_ = (uint32_t)(esi); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & eax), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_56875C:
    eax = (uint32_t)(logic32(0, &f));
L_56875E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_56875F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568762(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568762:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_568778;
    goto L_56876F;
L_56876F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568775u; SPILL(); f_5687B2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_5687A6;
L_568778:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56877Eu; SPILL(); f_5686FC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_568788;
    goto L_568783;
L_568783:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5687A6;
L_568788:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xBu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5687A4;
    goto L_568792;
L_568792:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568798u; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56879Eu; SPILL(); f_57B170(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_568783;
    goto L_5687A4;
L_5687A4:
    eax = (uint32_t)(logic32(0, &f));
L_5687A6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5687A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5687A9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5687B0u; SPILL(); f_5687B2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5687B2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5687B2:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656E50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5687BEu; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5687CDu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(0x660580u)));
    eax = (uint32_t)(TL32((uint32_t)(0x66057Cu)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
L_5687E6:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_568861;
    goto L_5687ED;
L_5687ED:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_56884C;
    goto L_5687F6;
L_5687F6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5687FCu; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_568840;
    goto L_56880E;
L_56880E:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_568824;
    goto L_568813;
L_568813:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568819u; SPILL(); f_568762(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_568840;
    goto L_56881F;
L_56881F:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
    goto L_568840;
L_568824:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_568840;
    goto L_568828;
L_568828:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_568840;
    goto L_568831;
L_568831:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568837u; SPILL(); f_568762(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_568840;
    goto L_56883D;
L_56883D:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)) | eax), &f)));
L_568840:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x568849u; SPILL(); f_568857(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_56884C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    goto L_5687E6;
L_568861:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x56886Du; SPILL(); f_568881(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    if (f.zf) goto L_568878;
    goto L_568875;
L_568875:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_568878:
    esp -= 4; M32(esp) = 0x56887Du; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_568851(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568851:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56885Fu; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568857(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568857:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56885Fu; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56887E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56887E:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568888u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568881(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568881:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568888u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56888A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56888A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5688AC;
    goto L_568897;
L_568897:
    esp -= 4; M32(esp) = 0x56889Cu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5688A7u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5688FD;
L_5688AC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5688F3;
    goto L_5688BA;
L_5688BA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5688C0u; SPILL(); f_5686FC(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5688C8u; SPILL(); f_57BC51(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5688CEu; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5688D4u; SPILL(); f_57BB36(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_5688E0;
    goto L_5688DB;
L_5688DB:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5688F3;
L_5688E0:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5688F3;
    goto L_5688E6;
L_5688E6:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5688EEu; SPILL(); f_57A48A(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x1Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5688F3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5688F9u; SPILL(); f_57AE82(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_5688FD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568900:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656E78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56890Cu; SPILL(); f_566760(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_568932;
    goto L_56891D;
L_56891D:
    esp -= 4; M32(esp) = 0x568922u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x56892Du; SPILL(); f_56B9BB(c); RELOAD();
L_56892D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_56896D;
L_568932:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_568945;
    goto L_56893D;
L_56893D:
    esp -= 4; M32(esp) = 0x568942u; SPILL(); f_57AE82(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_56892D;
L_568945:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x56894Eu; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568959u; SPILL(); f_56888A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x56896Bu; SPILL(); f_568976(c); RELOAD();
    eax = (uint32_t)(esi);
L_56896D:
    esp -= 4; M32(esp) = 0x568972u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_568973(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568973:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56897Eu; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568976(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568976:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56897Eu; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568980:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x656E98u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56898Cu; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56899Au; SPILL(); f_576093(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x5689A7u; SPILL(); f_569452(c); RELOAD();
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x5689B8u; SPILL(); f_5689C5(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5689BFu; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_5689C2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5689C2:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5689CFu; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5689C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5689C5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5689CFu; SPILL(); f_5760A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5689D1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5689D1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5689F5u; SPILL(); f_568980(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5689F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5689F9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_568A1D;
    goto L_568A05;
L_568A05:
    esp -= 4; M32(esp) = 0x568A0Au; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x568A15u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_568AF9;
L_568A1D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_568A3E;
    goto L_568A2A;
L_568A2A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_568A46;
    goto L_568A2E;
L_568A2E:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), esi, &f);
    if (!f.zf) goto L_568AE3;
    goto L_568A37;
L_568A37:
    eax = (uint32_t)(logic32(0, &f));
    goto L_568AF6;
L_568A3E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_568AE3;
    goto L_568A46;
L_568A46:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_568AE3;
    goto L_568A51;
L_568A51:
    esp -= 4; M32(esp) = 0x568A56u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, edi, &f);
    if ((f.cf || f.zf)) goto L_568A90;
    goto L_568A63;
L_568A63:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568A75u; SPILL(); f_568AFD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_568ACA;
    goto L_568A7D;
L_568A7D:
    esp -= 4; M32(esp) = 0x568A82u; SPILL(); f_578102(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x22u, &f);
    if (!f.zf) goto L_568AF3;
    goto L_568A87;
L_568A87:
    esp -= 4; M32(esp) = 0x568A8Cu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    goto L_568AF3;
L_568A90:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568AA2u; SPILL(); f_568AFD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    TS8((uint32_t)(esi + ebx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_568ACA;
    goto L_568AAF;
L_568AAF:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_568ACE;
    goto L_568AB4;
L_568AB4:
    esp -= 4; M32(esp) = 0x568AB9u; SPILL(); f_578102(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x22u, &f);
    if (!f.zf) goto L_568AF3;
    goto L_568ABE;
L_568ABE:
    esp -= 4; M32(esp) = 0x568AC3u; SPILL(); f_578102(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_568AF3;
L_568ACA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_568AF6;
    goto L_568ACE;
L_568ACE:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_568AF3;
    goto L_568AD6;
L_568AD6:
    esp -= 4; M32(esp) = 0x568ADBu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_568AEE;
L_568AE3:
    esp -= 4; M32(esp) = 0x568AE8u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_568AEE:
    esp -= 4; M32(esp) = 0x568AF3u; SPILL(); f_56B9BB(c); RELOAD();
L_568AF3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_568AF6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_568AF9:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568AFD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568AFD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x484u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    if (!f.zf) goto L_568B3D;
    goto L_568B25;
L_568B25:
    esp -= 4; M32(esp) = 0x568B2Au; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x568B35u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_568C4E;
L_568B3D:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_568B45;
    goto L_568B41;
L_568B41:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_568B25;
    goto L_568B45;
L_568B45:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB7Cu));
    esp -= 4; M32(esp) = 0x568B55u; SPILL(); f_56842F(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)(edx);
    if (!f.zf) goto L_568B97;
    goto L_568B8D;
L_568B8D:
    M8((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint8_t)(((uint8_t)edx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_568B9E;
    goto L_568B97;
L_568B97:
    M8((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint8_t)((uint8_t)0x1u);
L_568B9E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    esp -= 4; M32(esp) = 0x568BCDu; SPILL(); f_5693CE(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    esp -= 4; M32(esp) = 0x568BD8u; SPILL(); f_569833(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_568C29;
    goto L_568BDE;
L_568BDE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_568C06;
    goto L_568BEA;
L_568BEA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_568BF2;
    goto L_568BEE;
L_568BEE:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_568C61;
    goto L_568BF2;
L_568BF2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_568C26;
    goto L_568BFC;
L_568BFC:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_568C29;
    goto L_568C00;
L_568C00:
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_568C29;
    goto L_568C04;
L_568C04:
    goto L_568C61;
L_568C06:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB8Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_568C5D;
    goto L_568C10;
L_568C10:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_568C29;
    goto L_568C14;
L_568C14:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_568C1C;
    goto L_568C18;
L_568C18:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    goto L_568C29;
L_568C1C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_568C73;
    goto L_568C26;
L_568C26:
    TS8((uint32_t)(edi + eax), (uint8_t)(((uint8_t)ecx)));
L_568C29:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE4u));
    esp -= 4; M32(esp) = 0x568C34u; SPILL(); f_569438(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFB88u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_568C4A;
    goto L_568C3D;
L_568C3D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB7Cu)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_568C4A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_568C4E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x568C59u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_568C5D:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_568C66;
    goto L_568C61;
L_568C61:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_568C29;
L_568C66:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_568C26;
    goto L_568C70;
L_568C70:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_568C73:
    TS8((uint32_t)(edi + ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    goto L_568C29;
}

void f_568C79(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568C79:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x484u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    if (!f.zf) goto L_568CB9;
    goto L_568CA1;
L_568CA1:
    esp -= 4; M32(esp) = 0x568CA6u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x568CB1u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_568DCA;
L_568CB9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_568CC1;
    goto L_568CBD;
L_568CBD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_568CA1;
    goto L_568CC1;
L_568CC1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB7Cu));
    esp -= 4; M32(esp) = 0x568CD1u; SPILL(); f_56842F(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)(edx);
    if (!f.zf) goto L_568D13;
    goto L_568D09;
L_568D09:
    M8((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint8_t)(((uint8_t)edx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_568D1A;
    goto L_568D13;
L_568D13:
    M8((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint8_t)((uint8_t)0x1u);
L_568D1A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    esp -= 4; M32(esp) = 0x568D49u; SPILL(); f_5693CE(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    esp -= 4; M32(esp) = 0x568D54u; SPILL(); f_56995B(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_568DA5;
    goto L_568D5A;
L_568D5A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_568D82;
    goto L_568D66;
L_568D66:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_568D6E;
    goto L_568D6A;
L_568D6A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_568DDD;
    goto L_568D6E;
L_568D6E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_568DA2;
    goto L_568D78;
L_568D78:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_568DA5;
    goto L_568D7C;
L_568D7C:
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_568DA5;
    goto L_568D80;
L_568D80:
    goto L_568DDD;
L_568D82:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB8Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_568DD9;
    goto L_568D8C;
L_568D8C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_568DA5;
    goto L_568D90;
L_568D90:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_568D98;
    goto L_568D94;
L_568D94:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
    goto L_568DA5;
L_568D98:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_568DEF;
    goto L_568DA2;
L_568DA2:
    TS8((uint32_t)(edi + eax), (uint8_t)(((uint8_t)ecx)));
L_568DA5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE4u));
    esp -= 4; M32(esp) = 0x568DB0u; SPILL(); f_569438(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFB88u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_568DC6;
    goto L_568DB9;
L_568DB9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB7Cu)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_568DC6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_568DCA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x568DD5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_568DD9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_568DE2;
    goto L_568DDD;
L_568DDD:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_568DA5;
L_568DE2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_568DA2;
    goto L_568DEC;
L_568DEC:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_568DEF:
    TS8((uint32_t)(edi + ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ecx)));
    goto L_568DA5;
}

void f_568DF5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568DF5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x484u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    if (!f.zf) goto L_568E35;
    goto L_568E1D;
L_568E1D:
    esp -= 4; M32(esp) = 0x568E22u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x568E2Du; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_568F4C;
L_568E35:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_568E3D;
    goto L_568E39;
L_568E39:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_568E1D;
    goto L_568E3D;
L_568E3D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB7Cu));
    esp -= 4; M32(esp) = 0x568E4Du; SPILL(); f_56842F(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)(edx);
    if (!f.zf) goto L_568E8F;
    goto L_568E85;
L_568E85:
    M8((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint8_t)(((uint8_t)edx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_568E96;
    goto L_568E8F;
L_568E8F:
    M8((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint8_t)((uint8_t)0x1u);
L_568E96:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    esp -= 4; M32(esp) = 0x568EC5u; SPILL(); f_569403(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    esp -= 4; M32(esp) = 0x568ED0u; SPILL(); f_569A77(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_568F27;
    goto L_568ED6;
L_568ED6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (f.zf) goto L_568EFD;
    goto L_568EE1;
L_568EE1:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_568EE9;
    goto L_568EE5;
L_568EE5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_568F5F;
    goto L_568EE9;
L_568EE9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_568F21;
    goto L_568EF3;
L_568EF3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_568F27;
    goto L_568EF7;
L_568EF7:
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_568F27;
    goto L_568EFB;
L_568EFB:
    goto L_568F5F;
L_568EFD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB8Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (f.zf) goto L_568F5B;
    goto L_568F08;
L_568F08:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_568F27;
    goto L_568F0C;
L_568F0C:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_568F17;
    goto L_568F10;
L_568F10:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    goto L_568F27;
L_568F17:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_568F71;
    goto L_568F21;
L_568F21:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + eax*2), (uint16_t)(((uint16_t)ecx)));
L_568F27:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE4u));
    esp -= 4; M32(esp) = 0x568F32u; SPILL(); f_569438(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFB88u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_568F48;
    goto L_568F3B;
L_568F3B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB7Cu)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_568F48:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_568F4C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x568F57u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_568F5B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_568F64;
    goto L_568F5F;
L_568F5F:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_568F27;
L_568F64:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_568F21;
    goto L_568F6E;
L_568F6E:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_568F71:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + ebx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    goto L_568F27;
}

void f_568F7A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568F7A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_568F9A;
    goto L_568F85;
L_568F85:
    esp -= 4; M32(esp) = 0x568F8Au; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x568F95u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_568F9A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_568FDC;
    goto L_568FA2;
L_568FA2:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_568FDC;
    goto L_568FA8;
L_568FA8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x568FC0u; SPILL(); f_568AFD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_568FCA;
    goto L_568FC7;
L_568FC7:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
L_568FCA:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_568FEF;
    goto L_568FCF;
L_568FCF:
    esp -= 4; M32(esp) = 0x568FD4u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_568FE7;
L_568FDC:
    esp -= 4; M32(esp) = 0x568FE1u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_568FE7:
    esp -= 4; M32(esp) = 0x568FECu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_568FEF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_568FF2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_568FF2:
    (void)sub32(TL32((uint32_t)(ecx + 0x404u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_569001;
    goto L_568FFB;
L_568FFB:
    eax = (uint32_t)((uint32_t)0x200u);
    esp += 4; SPILL(); return;
L_569001:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x400u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    esp += 4; SPILL(); return;
}

void f_56900A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56900A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    edi = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_569035;
    goto L_569026;
L_569026:
    esp -= 4; M32(esp) = 0x56902Bu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_569088;
L_569035:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x404u)), ebx, &f);
    if (!f.zf) goto L_56904A;
    goto L_569042;
L_569042:
    (void)sub32(esi, (uint32_t)0x400u, &f);
    if ((f.cf || f.zf)) goto L_569052;
    goto L_56904A;
L_56904A:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x400u)), &f);
    if ((!f.cf && !f.zf)) goto L_569056;
    goto L_569052;
L_569052:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_569087;
L_569056:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56905Cu; SPILL(); f_57A4C4(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_56907E;
    goto L_569064;
L_569064:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x404u));
    esp -= 4; M32(esp) = 0x569073u; SPILL(); f_56F44E(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS32((uint32_t)(edi + 0x400u), (uint32_t)(esi));
L_56907E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569084u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
L_569087:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_569088:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_569090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569090:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5690CC;
    goto L_56909E;
L_56909E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5690C8;
    goto L_5690A3;
L_5690A3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x9u, &f));
    if (f.zf) goto L_5690C8;
    goto L_5690A8;
L_5690A8:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0xDu, &f);
    if (f.zf) goto L_5690CC;
    goto L_5690AE;
L_5690AE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x63u, &f);
    if (f.zf) goto L_5690BD;
    goto L_5690B5;
L_5690B5:
    (void)sub8(((uint8_t)eax), (uint8_t)0x73u, &f);
    if (f.zf) goto L_5690BD;
    goto L_5690B9;
L_5690B9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_5690BF;
L_5690BD:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_5690BF:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5690C8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5690CC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5690D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5690D0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_56911B;
    goto L_5690DE;
L_5690DE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_569117;
    goto L_5690E3;
L_5690E3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x9u, &f));
    if (f.zf) goto L_569117;
    goto L_5690E8;
L_5690E8:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0xDu, &f);
    if (f.zf) goto L_569117;
    goto L_5690EE;
L_5690EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_5690FE;
    goto L_5690FC;
L_5690FC:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
L_5690FE:
    (void)sub16(M16((uint32_t)(ebp + 0x10u)), (uint16_t)0x63u, &f);
    if (f.zf) goto L_56910C;
    goto L_569105;
L_569105:
    (void)sub16(M16((uint32_t)(ebp + 0x10u)), (uint16_t)0x73u, &f);
    if (!f.zf) goto L_56910E;
    goto L_56910C;
L_56910C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_56910E:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_569117:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_56911B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56911F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56911F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x404u)));
    esp -= 4; M32(esp) = 0x569130u; SPILL(); f_568FF2(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_569138;
    goto L_569134;
L_569134:
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_56913A;
L_569138:
    eax = (uint32_t)(add32(eax, edi, &f));
L_56913A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56913D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56913D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x404u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_569156;
    goto L_569154;
L_569154:
    edi = (uint32_t)(ecx);
L_569156:
    esp -= 4; M32(esp) = 0x56915Bu; SPILL(); f_568FF2(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(edi));
L_569164:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_56916F;
    goto L_56916B;
L_56916B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_56919F;
    goto L_56916F;
L_56916F:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ebx);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0xCu)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x30u, &f));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ecx));
    ebx = (uint32_t)(eax);
    (void)sub8(((uint8_t)edx), (uint8_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_569195;
    goto L_569184;
L_569184:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x61u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x3Au, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)eax), &f));
L_569195:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x34u)), &f)));
    goto L_569164;
L_56919F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edi));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_5691B2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5691B2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x404u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_5691CD;
    goto L_5691CB;
L_5691CB:
    edi = (uint32_t)(ecx);
L_5691CD:
    esp -= 4; M32(esp) = 0x5691D2u; SPILL(); f_568FF2(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(edi));
L_5691DE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_5691EB;
    goto L_5691E5;
L_5691E5:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_569225;
    goto L_5691EB;
L_5691EB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x5691FDu; SPILL(); f_587C70(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56921B;
    goto L_56920A;
L_56920A:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x61u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x3Au, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)eax), &f));
L_56921B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x34u)), &f)));
    goto L_5691DE;
L_569225:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(edi));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_56923A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56923A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_569263;
    goto L_569247;
L_569247:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_56924B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569257u; SPILL(); f_56B262(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_569262;
    goto L_56925C;
L_56925C:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_56924B;
    goto L_569262;
L_569262:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_569263:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_569266(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569266:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_56928F;
    goto L_569273;
L_569273:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_569277:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569283u; SPILL(); f_56B29F(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_56928E;
    goto L_569288;
L_569288:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_569277;
    goto L_56928E;
L_56928E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_56928F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_569292(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569292:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_5692C0;
    goto L_56929F;
L_56929F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)(int8_t)M8((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_5692A9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5692B3u; SPILL(); f_56B2E1(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5692BE;
    goto L_5692B8;
L_5692B8:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_5692A9;
    goto L_5692BE;
L_5692BE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5692C0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5692C3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5692C3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    TS16((uint32_t)(ecx + 0x30u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(eax));
    TS8((uint32_t)(ecx + 0x3Cu), (uint8_t)(((uint8_t)eax)));
    TS32((uint32_t)(ecx + 0x440u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x444u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56930A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56930A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    TS16((uint32_t)(ecx + 0x32u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(edx));
    TS8((uint32_t)(ecx + 0x30u), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)(edx));
    TS8((uint32_t)(ecx + 0x3Cu), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(ecx + 0x440u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x444u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_569356(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569356:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x569363u; SPILL(); f_5692C3(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x448u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_569392(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569392:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x56939Fu; SPILL(); f_56930A(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x448u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_5693CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5693CE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5693EDu; SPILL(); f_569356(c); RELOAD();
    TS32((uint32_t)(esi + 0x450u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x450u)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x5693F9u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_569403(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569403:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569422u; SPILL(); f_569392(c); RELOAD();
    TS32((uint32_t)(esi + 0x450u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x450u)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x56942Eu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_569438(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569438:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = TL32((uint32_t)(esi + 0x404u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569448u; SPILL(); f_57A48A(c); RELOAD();
    TS32((uint32_t)(esi + 0x404u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x404u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_569452(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569452:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x478u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569475u; SPILL(); f_57CBE9(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB88u));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56948Cu; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5694C1u; SPILL(); f_5693CE(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    esp -= 4; M32(esp) = 0x5694CCu; SPILL(); f_569717(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE4u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5694D9u; SPILL(); f_569438(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFB94u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5694EF;
    goto L_5694E2;
L_5694E2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB88u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_5694EF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFB9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5694FBu; SPILL(); f_57CC9E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x56950Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56950F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56950F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    goto L_56952E;
L_569529:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_569534;
    goto L_56952D;
L_56952D:
    ecx = (uint32_t)(inc32(ecx, &f));
L_56952E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569529;
    goto L_569534;
L_569534:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_569563;
    goto L_56953B;
L_56953B:
    goto L_569546;
L_56953D:
    (void)sub8(((uint8_t)eax), (uint8_t)0x65u, &f);
    if (f.zf) goto L_56954C;
    goto L_569541;
L_569541:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if (f.zf) goto L_56954C;
    goto L_569545;
L_569545:
    ecx = (uint32_t)(inc32(ecx, &f));
L_569546:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56953D;
    goto L_56954C;
L_56954C:
    edx = (uint32_t)(ecx);
L_56954E:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_56954E;
    goto L_569554;
L_569554:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_569559;
    goto L_569558;
L_569558:
    ecx = (uint32_t)(dec32(ecx, &f));
L_569559:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569559;
    goto L_569563;
L_569563:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_569566(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569566:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_569584;
    goto L_569575;
L_569575:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x5A6FE8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    goto L_569586;
L_569584:
    ecx = (uint32_t)(logic32(0, &f));
L_569586:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx*8 + 0x5A7008u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_569598(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569598:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_5695B6;
    goto L_5695A7;
L_5695A7:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5A7048u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_5695B8;
L_5695B6:
    eax = (uint32_t)(logic32(0, &f));
L_5695B8:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x9u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax + 0x5A7068u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_5695CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5695CD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x5Au, &f);
    if ((!f.cf && !f.zf)) goto L_5695ED;
    goto L_5695DE;
L_5695DE:
    eax = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x5A6FE8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    goto L_5695EF;
L_5695ED:
    ecx = (uint32_t)(logic32(0, &f));
L_5695EF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx*8 + 0x5A7008u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_569601(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569601:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569613u; SPILL(); f_56857D(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x65u, &f);
    goto L_569624;
L_569618:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569622u; SPILL(); f_5771EE(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
L_569624:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_569618;
    goto L_569627;
L_569627:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569630u; SPILL(); f_56857D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (!f.zf) goto L_569639;
    goto L_569636;
L_569636:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_569639:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
L_56964D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56964D;
    goto L_56965A;
L_56965A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_56965D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56965D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569684u; SPILL(); f_574C5A(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x22u, &f);
    if (f.zf) goto L_5696A3;
    goto L_569694;
L_569694:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_5696A3;
    goto L_56969C;
L_56969C:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5696A5;
L_5696A3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5696A5:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5696B0;
    goto L_5696AA;
L_5696AA:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5696B0;
    goto L_5696AE;
L_5696AE:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
L_5696B0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5696B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5696B9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5696E2u; SPILL(); f_574CB2(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x22u, &f);
    if (f.zf) goto L_569701;
    goto L_5696F2;
L_5696F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_569701;
    goto L_5696FA;
L_5696FA:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_569703;
L_569701:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_569703:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_56970E;
    goto L_569708;
L_569708:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_56970E;
    goto L_56970C;
L_56970C:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
L_56970E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_569717(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569717:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    esp -= 4; M32(esp) = 0x569727u; SPILL(); f_56B182(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569730;
    goto L_56972B;
L_56972B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_569730:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_5697F7;
    goto L_56973C;
L_56973C:
    esp -= 4; M32(esp) = 0x569741u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x56974Cu; SPILL(); f_56B9BB(c); RELOAD();
L_56974C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_56980D;
L_569754:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    goto L_5697E4;
L_56975F:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if ((f.sf != f.of)) goto L_5697F7;
    goto L_56976B;
L_56976B:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x31u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56977Au; SPILL(); f_569566(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_56973C;
    goto L_569782;
L_569782:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_56974C;
    goto L_569787;
L_569787:
    { jt_ = TL32((uint32_t)(eax*4 + 0x569813u)); goto L_dispatch; }
L_56978E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569795u; SPILL(); f_569C11(c); RELOAD();
    goto L_5697DC;
L_569797:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x28u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)ebx)));
    goto L_5697E4;
L_5697AC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5697B3u; SPILL(); f_569B97(c); RELOAD();
    goto L_5697DC;
L_5697B5:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5697BCu; SPILL(); f_56A8F9(c); RELOAD();
    goto L_5697DC;
L_5697BE:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    goto L_5697E4;
L_5697C3:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5697CAu; SPILL(); f_569D9F(c); RELOAD();
    goto L_5697DC;
L_5697CC:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5697D3u; SPILL(); f_569DF0(c); RELOAD();
    goto L_5697DC;
L_5697D5:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5697DCu; SPILL(); f_56A23E(c); RELOAD();
L_5697DC:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56974C;
    goto L_5697E4;
L_5697E4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x31u), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56975F;
    goto L_5697F4;
L_5697F4:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
L_5697F7:
    TS32((uint32_t)(esi + 0x450u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x450u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x450u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_569754;
    goto L_56980A;
L_56980A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_56980D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x569717u: goto L_569717; case 0x56972Bu: goto L_56972B; case 0x569730u: goto L_569730; case 0x56973Cu: goto L_56973C; case 0x56974Cu: goto L_56974C; case 0x569754u: goto L_569754; case 0x56975Fu: goto L_56975F; case 0x56976Bu: goto L_56976B; case 0x569782u: goto L_569782; case 0x569787u: goto L_569787; case 0x56978Eu: goto L_56978E; case 0x569797u: goto L_569797; case 0x5697ACu: goto L_5697AC; case 0x5697B5u: goto L_5697B5; case 0x5697BEu: goto L_5697BE; case 0x5697C3u: goto L_5697C3; case 0x5697CCu: goto L_5697CC; case 0x5697D5u: goto L_5697D5; case 0x5697DCu: goto L_5697DC; case 0x5697E4u: goto L_5697E4; case 0x5697F4u: goto L_5697F4; case 0x5697F7u: goto L_5697F7; case 0x56980Au: goto L_56980A; case 0x56980Du: goto L_56980D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_569813(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569813:
    /* set ss */
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi + edx*4 + 0x97B50056u), (uint8_t)(add8(TL8((uint32_t)(edi + edx*4 + 0x97B50056u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xC3005697u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xC3005697u)), ((uint8_t)(ebx >> 8)), &f)));
    { uint32_t t_ = edi; edi = (uint32_t)(eax); eax = (uint32_t)(t_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    { uint32_t t_ = edi; edi = (uint32_t)(eax); eax = (uint32_t)(t_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)edx), &f)) << 8);
    { uint32_t t_ = edi; edi = (uint32_t)(eax); eax = (uint32_t)(t_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xF18B56FFu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xF18B56FFu)), ((uint8_t)ecx), &f)));
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    esp -= 4; M32(esp) = 0x569843u; SPILL(); f_56B1A3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56984C;
    goto L_569847;
L_569847:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_56984C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_569922;
    goto L_569858;
L_569858:
    esp -= 4; M32(esp) = 0x56985Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569868u; SPILL(); f_56B9BB(c); RELOAD();
L_569868:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_569938;
L_569870:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    goto L_569900;
L_56987B:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if ((f.sf != f.of)) goto L_569913;
    goto L_569887;
L_569887:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x31u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569896u; SPILL(); f_569598(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_569858;
    goto L_56989E;
L_56989E:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_569868;
    goto L_5698A3;
L_5698A3:
    { jt_ = TL32((uint32_t)(eax*4 + 0x56993Bu)); goto L_dispatch; }
L_5698AA:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698B1u; SPILL(); f_569C30(c); RELOAD();
    goto L_5698F8;
L_5698B3:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x28u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)ebx)));
    goto L_569900;
L_5698C8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698CFu; SPILL(); f_569B97(c); RELOAD();
    goto L_5698F8;
L_5698D1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698D8u; SPILL(); f_56A8F9(c); RELOAD();
    goto L_5698F8;
L_5698DA:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    goto L_569900;
L_5698DF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698E6u; SPILL(); f_569D9F(c); RELOAD();
    goto L_5698F8;
L_5698E8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698EFu; SPILL(); f_569F59(c); RELOAD();
    goto L_5698F8;
L_5698F1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698F8u; SPILL(); f_56A46D(c); RELOAD();
L_5698F8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_569868;
    goto L_569900;
L_569900:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x31u), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56987B;
    goto L_569910;
L_569910:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
L_569913:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56991Au; SPILL(); f_56B1BE(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_569868;
    goto L_569922;
L_569922:
    TS32((uint32_t)(esi + 0x450u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x450u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x450u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_569870;
    goto L_569935;
L_569935:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_569938:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x569813u: goto L_569813; case 0x569847u: goto L_569847; case 0x56984Cu: goto L_56984C; case 0x569858u: goto L_569858; case 0x569868u: goto L_569868; case 0x569870u: goto L_569870; case 0x56987Bu: goto L_56987B; case 0x569887u: goto L_569887; case 0x56989Eu: goto L_56989E; case 0x5698A3u: goto L_5698A3; case 0x5698AAu: goto L_5698AA; case 0x5698B3u: goto L_5698B3; case 0x5698C8u: goto L_5698C8; case 0x5698D1u: goto L_5698D1; case 0x5698DAu: goto L_5698DA; case 0x5698DFu: goto L_5698DF; case 0x5698E8u: goto L_5698E8; case 0x5698F1u: goto L_5698F1; case 0x5698F8u: goto L_5698F8; case 0x569900u: goto L_569900; case 0x569910u: goto L_569910; case 0x569913u: goto L_569913; case 0x569922u: goto L_569922; case 0x569935u: goto L_569935; case 0x569938u: goto L_569938; default: SPILL(); rt_call(c, jt_); return; }
}

void f_569833(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569833:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    esp -= 4; M32(esp) = 0x569843u; SPILL(); f_56B1A3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56984C;
    goto L_569847;
L_569847:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_56984C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_569922;
    goto L_569858;
L_569858:
    esp -= 4; M32(esp) = 0x56985Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569868u; SPILL(); f_56B9BB(c); RELOAD();
L_569868:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_569938;
L_569870:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    goto L_569900;
L_56987B:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if ((f.sf != f.of)) goto L_569913;
    goto L_569887;
L_569887:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x31u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569896u; SPILL(); f_569598(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_569858;
    goto L_56989E;
L_56989E:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_569868;
    goto L_5698A3;
L_5698A3:
    { jt_ = TL32((uint32_t)(eax*4 + 0x56993Bu)); goto L_dispatch; }
L_5698AA:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698B1u; SPILL(); f_569C30(c); RELOAD();
    goto L_5698F8;
L_5698B3:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x28u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)ebx)));
    goto L_569900;
L_5698C8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698CFu; SPILL(); f_569B97(c); RELOAD();
    goto L_5698F8;
L_5698D1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698D8u; SPILL(); f_56A8F9(c); RELOAD();
    goto L_5698F8;
L_5698DA:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    goto L_569900;
L_5698DF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698E6u; SPILL(); f_569D9F(c); RELOAD();
    goto L_5698F8;
L_5698E8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698EFu; SPILL(); f_569F59(c); RELOAD();
    goto L_5698F8;
L_5698F1:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5698F8u; SPILL(); f_56A46D(c); RELOAD();
L_5698F8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_569868;
    goto L_569900;
L_569900:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x31u), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56987B;
    goto L_569910;
L_569910:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
L_569913:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56991Au; SPILL(); f_56B1BE(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_569868;
    goto L_569922;
L_569922:
    TS32((uint32_t)(esi + 0x450u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x450u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x450u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_569870;
    goto L_569935;
L_569935:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_569938:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x569833u: goto L_569833; case 0x569847u: goto L_569847; case 0x56984Cu: goto L_56984C; case 0x569858u: goto L_569858; case 0x569868u: goto L_569868; case 0x569870u: goto L_569870; case 0x56987Bu: goto L_56987B; case 0x569887u: goto L_569887; case 0x56989Eu: goto L_56989E; case 0x5698A3u: goto L_5698A3; case 0x5698AAu: goto L_5698AA; case 0x5698B3u: goto L_5698B3; case 0x5698C8u: goto L_5698C8; case 0x5698D1u: goto L_5698D1; case 0x5698DAu: goto L_5698DA; case 0x5698DFu: goto L_5698DF; case 0x5698E8u: goto L_5698E8; case 0x5698F1u: goto L_5698F1; case 0x5698F8u: goto L_5698F8; case 0x569900u: goto L_569900; case 0x569910u: goto L_569910; case 0x569913u: goto L_569913; case 0x569922u: goto L_569922; case 0x569935u: goto L_569935; case 0x569938u: goto L_569938; default: SPILL(); rt_call(c, jt_); return; }
}

void f_56993B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56993B:
    M8(edi) = (uint8_t)eax; edi += (c->df ? -1 : 1);
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xC8005698u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xC8005698u)), ((uint8_t)(edx >> 8)), &f)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)edx), &f));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), ((uint8_t)ebx), &f));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)ebx), &f)) << 8);
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(ecx >> 8)), &f));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)(edx >> 8)), &f));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xF18B56FFu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xF18B56FFu)), ((uint8_t)ecx), &f)));
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    esp -= 4; M32(esp) = 0x56996Bu; SPILL(); f_56B1A3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569974;
    goto L_56996F;
L_56996F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_569974:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_569A3B;
    goto L_569980;
L_569980:
    esp -= 4; M32(esp) = 0x569985u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569990u; SPILL(); f_56B9BB(c); RELOAD();
L_569990:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_569A51;
L_569998:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    goto L_569A28;
L_5699A3:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if ((f.sf != f.of)) goto L_569A3B;
    goto L_5699AF;
L_5699AF:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x31u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5699BEu; SPILL(); f_569566(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_569980;
    goto L_5699C6;
L_5699C6:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_569990;
    goto L_5699CB;
L_5699CB:
    { jt_ = TL32((uint32_t)(eax*4 + 0x569A57u)); goto L_dispatch; }
L_5699D2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5699D9u; SPILL(); f_569C30(c); RELOAD();
    goto L_569A20;
L_5699DB:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x28u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)ebx)));
    goto L_569A28;
L_5699F0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5699F7u; SPILL(); f_569B97(c); RELOAD();
    goto L_569A20;
L_5699F9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569A00u; SPILL(); f_56A8F9(c); RELOAD();
    goto L_569A20;
L_569A02:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    goto L_569A28;
L_569A07:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569A0Eu; SPILL(); f_569D9F(c); RELOAD();
    goto L_569A20;
L_569A10:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569A17u; SPILL(); f_569F59(c); RELOAD();
    goto L_569A20;
L_569A19:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569A20u; SPILL(); f_56A46D(c); RELOAD();
L_569A20:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_569990;
    goto L_569A28;
L_569A28:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x31u), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5699A3;
    goto L_569A38;
L_569A38:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
L_569A3B:
    TS32((uint32_t)(esi + 0x450u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x450u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x450u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_569998;
    goto L_569A4E;
L_569A4E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_569A51:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x56993Bu: goto L_56993B; case 0x56996Fu: goto L_56996F; case 0x569974u: goto L_569974; case 0x569980u: goto L_569980; case 0x569990u: goto L_569990; case 0x569998u: goto L_569998; case 0x5699A3u: goto L_5699A3; case 0x5699AFu: goto L_5699AF; case 0x5699C6u: goto L_5699C6; case 0x5699CBu: goto L_5699CB; case 0x5699D2u: goto L_5699D2; case 0x5699DBu: goto L_5699DB; case 0x5699F0u: goto L_5699F0; case 0x5699F9u: goto L_5699F9; case 0x569A02u: goto L_569A02; case 0x569A07u: goto L_569A07; case 0x569A10u: goto L_569A10; case 0x569A19u: goto L_569A19; case 0x569A20u: goto L_569A20; case 0x569A28u: goto L_569A28; case 0x569A38u: goto L_569A38; case 0x569A3Bu: goto L_569A3B; case 0x569A4Eu: goto L_569A4E; case 0x569A51u: goto L_569A51; default: SPILL(); rt_call(c, jt_); return; }
}

void f_56995B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_56995B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    esp -= 4; M32(esp) = 0x56996Bu; SPILL(); f_56B1A3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569974;
    goto L_56996F;
L_56996F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_569974:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_569A3B;
    goto L_569980;
L_569980:
    esp -= 4; M32(esp) = 0x569985u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569990u; SPILL(); f_56B9BB(c); RELOAD();
L_569990:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_569A51;
L_569998:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    goto L_569A28;
L_5699A3:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if ((f.sf != f.of)) goto L_569A3B;
    goto L_5699AF;
L_5699AF:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x31u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5699BEu; SPILL(); f_569566(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_569980;
    goto L_5699C6;
L_5699C6:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_569990;
    goto L_5699CB;
L_5699CB:
    { jt_ = TL32((uint32_t)(eax*4 + 0x569A57u)); goto L_dispatch; }
L_5699D2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5699D9u; SPILL(); f_569C30(c); RELOAD();
    goto L_569A20;
L_5699DB:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x28u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)ebx)));
    goto L_569A28;
L_5699F0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5699F7u; SPILL(); f_569B97(c); RELOAD();
    goto L_569A20;
L_5699F9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569A00u; SPILL(); f_56A8F9(c); RELOAD();
    goto L_569A20;
L_569A02:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    goto L_569A28;
L_569A07:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569A0Eu; SPILL(); f_569D9F(c); RELOAD();
    goto L_569A20;
L_569A10:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569A17u; SPILL(); f_569F59(c); RELOAD();
    goto L_569A20;
L_569A19:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569A20u; SPILL(); f_56A46D(c); RELOAD();
L_569A20:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_569990;
    goto L_569A28;
L_569A28:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x31u), (uint8_t)(((uint8_t)eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5699A3;
    goto L_569A38;
L_569A38:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
L_569A3B:
    TS32((uint32_t)(esi + 0x450u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x450u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x450u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_569998;
    goto L_569A4E;
L_569A4E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_569A51:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x56995Bu: goto L_56995B; case 0x56996Fu: goto L_56996F; case 0x569974u: goto L_569974; case 0x569980u: goto L_569980; case 0x569990u: goto L_569990; case 0x569998u: goto L_569998; case 0x5699A3u: goto L_5699A3; case 0x5699AFu: goto L_5699AF; case 0x5699C6u: goto L_5699C6; case 0x5699CBu: goto L_5699CB; case 0x5699D2u: goto L_5699D2; case 0x5699DBu: goto L_5699DB; case 0x5699F0u: goto L_5699F0; case 0x5699F9u: goto L_5699F9; case 0x569A02u: goto L_569A02; case 0x569A07u: goto L_569A07; case 0x569A10u: goto L_569A10; case 0x569A19u: goto L_569A19; case 0x569A20u: goto L_569A20; case 0x569A28u: goto L_569A28; case 0x569A38u: goto L_569A38; case 0x569A3Bu: goto L_569A3B; case 0x569A4Eu: goto L_569A4E; case 0x569A51u: goto L_569A51; default: SPILL(); rt_call(c, jt_); return; }
}

void f_569A77(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569A77:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    esp -= 4; M32(esp) = 0x569A87u; SPILL(); f_56B1A3(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569A90;
    goto L_569A8B;
L_569A8B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_569A90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_569B5C;
    goto L_569A9C;
L_569A9C:
    esp -= 4; M32(esp) = 0x569AA1u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569AACu; SPILL(); f_56B9BB(c); RELOAD();
L_569AAC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_569B72;
L_569AB4:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    goto L_569B45;
L_569ABF:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x2u, &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if ((f.sf != f.of)) goto L_569B5C;
    goto L_569ACC;
L_569ACC:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x32u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569ADBu; SPILL(); f_5695CD(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_569A9C;
    goto L_569AE3;
L_569AE3:
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_569AAC;
    goto L_569AE8;
L_569AE8:
    { jt_ = TL32((uint32_t)(eax*4 + 0x569B77u)); goto L_dispatch; }
L_569AEF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569AF6u; SPILL(); f_569C4F(c); RELOAD();
    goto L_569B3D;
L_569AF8:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x28u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)(((uint8_t)ebx)));
    goto L_569B45;
L_569B0D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569B14u; SPILL(); f_569BD4(c); RELOAD();
    goto L_569B3D;
L_569B16:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569B1Du; SPILL(); f_56A924(c); RELOAD();
    goto L_569B3D;
L_569B1F:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    goto L_569B45;
L_569B24:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569B2Bu; SPILL(); f_569DC7(c); RELOAD();
    goto L_569B3D;
L_569B2D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569B34u; SPILL(); f_56A0C2(c); RELOAD();
    goto L_569B3D;
L_569B36:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x569B3Du; SPILL(); f_56A69C(c); RELOAD();
L_569B3D:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_569AAC;
    goto L_569B45;
L_569B45:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi + 0x32u), (uint16_t)(((uint16_t)eax)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_569ABF;
    goto L_569B58;
L_569B58:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x2u, &f)));
L_569B5C:
    TS32((uint32_t)(esi + 0x450u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x450u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x450u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_569AB4;
    goto L_569B6F;
L_569B6F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
L_569B72:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x569A77u: goto L_569A77; case 0x569A8Bu: goto L_569A8B; case 0x569A90u: goto L_569A90; case 0x569A9Cu: goto L_569A9C; case 0x569AACu: goto L_569AAC; case 0x569AB4u: goto L_569AB4; case 0x569ABFu: goto L_569ABF; case 0x569ACCu: goto L_569ACC; case 0x569AE3u: goto L_569AE3; case 0x569AE8u: goto L_569AE8; case 0x569AEFu: goto L_569AEF; case 0x569AF8u: goto L_569AF8; case 0x569B0Du: goto L_569B0D; case 0x569B16u: goto L_569B16; case 0x569B1Fu: goto L_569B1F; case 0x569B24u: goto L_569B24; case 0x569B2Du: goto L_569B2D; case 0x569B36u: goto L_569B36; case 0x569B3Du: goto L_569B3D; case 0x569B45u: goto L_569B45; case 0x569B58u: goto L_569B58; case 0x569B5Cu: goto L_569B5C; case 0x569B6Fu: goto L_569B6F; case 0x569B72u: goto L_569B72; default: SPILL(); rt_call(c, jt_); return; }
}

void f_569B97(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569B97:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x31u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_569BCD;
    goto L_569BA0;
L_569BA0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_569BC7;
    goto L_569BA5;
L_569BA5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_569BC1;
    goto L_569BAA;
L_569BAA:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_569BBB;
    goto L_569BB0;
L_569BB0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_569BD1;
    goto L_569BB5;
L_569BB5:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x8u), &f)));
    goto L_569BD1;
L_569BBB:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x4u), &f)));
    goto L_569BD1;
L_569BC1:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x1u), &f)));
    goto L_569BD1;
L_569BC7:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x20u), &f)));
    goto L_569BD1;
L_569BCD:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x2u), &f)));
L_569BD1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_569BD4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569BD4:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x32u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_569C0A;
    goto L_569BDD;
L_569BDD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_569C04;
    goto L_569BE2;
L_569BE2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_569BFE;
    goto L_569BE7;
L_569BE7:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_569BF8;
    goto L_569BED;
L_569BED:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_569C0E;
    goto L_569BF2;
L_569BF2:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x8u), &f)));
    goto L_569C0E;
L_569BF8:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x4u), &f)));
    goto L_569C0E;
L_569BFE:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x1u), &f)));
    goto L_569C0E;
L_569C04:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x20u), &f)));
    goto L_569C0E;
L_569C0A:
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x20u)) | (uint32_t)0x2u), &f)));
L_569C0E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_569C11(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569C11:
    esp -= 4; M32(esp) = 0x569C16u; SPILL(); f_569C6E(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569C2D;
    goto L_569C1A;
L_569C1A:
    esp -= 4; M32(esp) = 0x569C1Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569C2Au; SPILL(); f_56B9BB(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_569C2D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_569C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569C30:
    esp -= 4; M32(esp) = 0x569C35u; SPILL(); f_569C98(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569C4C;
    goto L_569C39;
L_569C39:
    esp -= 4; M32(esp) = 0x569C3Eu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569C49u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_569C4C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_569C4F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569C4F:
    esp -= 4; M32(esp) = 0x569C54u; SPILL(); f_569CC2(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569C6B;
    goto L_569C58;
L_569C58:
    esp -= 4; M32(esp) = 0x569C5Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569C68u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_569C6B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_569C6E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569C6E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x569C7Au; SPILL(); f_569CDD(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569C80;
    goto L_569C7E;
L_569C7E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_569C80:
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x31u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569C94u; SPILL(); f_56B262(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_569C98(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569C98:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x569CA4u; SPILL(); f_569D3E(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_569CAA;
    goto L_569CA8;
L_569CA8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_569CAA:
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x31u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569CBEu; SPILL(); f_56B29F(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_569CC2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569CC2:
    edx = (uint32_t)((uint32_t)(ecx + 0x18u));
    TS8((uint32_t)(ecx + 0x3Cu), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x32u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x448u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569CDAu; SPILL(); f_56B2E1(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_569CDD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569CDD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x8000u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x31u)));
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic16((uint16_t)(TL16((uint32_t)(eax + edx*2)) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_569D37;
    goto L_569CFF;
L_569CFF:
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    esp -= 4; M32(esp) = 0x569D0Fu; SPILL(); f_56B262(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + 0x31u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub8(TL8((uint32_t)(esi + 0x31u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if (!f.zf) goto L_569D37;
    goto L_569D23;
L_569D23:
    esp -= 4; M32(esp) = 0x569D28u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569D33u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_569D39;
L_569D37:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_569D39:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_569D3E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569D3E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x8000u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x31u)));
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)((uint8_t)0x0u));
    edx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic16((uint16_t)(TL16((uint32_t)(eax + edx*2)) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_569D98;
    goto L_569D60;
L_569D60:
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    esp -= 4; M32(esp) = 0x569D70u; SPILL(); f_56B29F(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + 0x31u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    (void)sub8(TL8((uint32_t)(esi + 0x31u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if (!f.zf) goto L_569D98;
    goto L_569D84;
L_569D84:
    esp -= 4; M32(esp) = 0x569D89u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569D94u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_569D9A;
L_569D98:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_569D9A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_569D9F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569D9F:
    (void)sub8(TL8((uint32_t)(ecx + 0x31u)), (uint8_t)0x2Au, &f);
    if (f.zf) goto L_569DAF;
    goto L_569DA5;
L_569DA5:
    eax = (uint32_t)((uint32_t)(ecx + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569DAEu; SPILL(); f_56965D(c); RELOAD();
    esp += 4; SPILL(); return;
L_569DAF:
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_569DC4;
    goto L_569DC0;
L_569DC0:
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x28u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_569DC4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_569DC7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569DC7:
    (void)sub16(TL16((uint32_t)(ecx + 0x32u)), (uint16_t)0x2Au, &f);
    if (f.zf) goto L_569DD8;
    goto L_569DCE;
L_569DCE:
    eax = (uint32_t)((uint32_t)(ecx + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x569DD7u; SPILL(); f_5696B9(c); RELOAD();
    esp += 4; SPILL(); return;
L_569DD8:
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_569DED;
    goto L_569DE9;
L_569DE9:
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x28u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_569DED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_569DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569DF0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x31u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x46u, &f);
    if (!f.zf) goto L_569E11;
    goto L_569DF7;
L_569DF7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (!f.zf) goto L_569F56;
    goto L_569E05;
L_569E05:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x7u));
    goto L_56A23E;
L_569E11:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4Eu, &f);
    if (!f.zf) goto L_569E3B;
    goto L_569E15;
L_569E15:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (!f.zf) goto L_569F56;
    goto L_569E25;
L_569E25:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(edx));
L_569E28:
    esp -= 4; M32(esp) = 0x569E2Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569E38u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_569E3B:
    (void)sub32(TL32((uint32_t)(ecx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_569E28;
    goto L_569E41;
L_569E41:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    (void)sub32(eax, (uint32_t)0x6Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_569F0B;
    goto L_569E4D;
L_569E4D:
    if (f.zf) goto L_569F02;
    goto L_569E53;
L_569E53:
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_569EA7;
    goto L_569E58;
L_569E58:
    (void)sub32(eax, (uint32_t)0x4Cu, &f);
    if (f.zf) goto L_569E9B;
    goto L_569E5D;
L_569E5D:
    (void)sub32(eax, (uint32_t)0x54u, &f);
    if (f.zf) goto L_569E8F;
    goto L_569E62;
L_569E62:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (!f.zf) goto L_569F56;
    goto L_569E6B;
L_569E6B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x68u, &f);
    if (!f.zf) goto L_569E83;
    goto L_569E73;
L_569E73:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    goto L_569F56;
L_569E83:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x2u));
    goto L_569F56;
L_569E8F:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0xDu));
    goto L_569F56;
L_569E9B:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x8u));
    goto L_569F56;
L_569EA7:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_569EC8;
    goto L_569EB0;
L_569EB0:
    (void)sub8(TL8((uint32_t)(edx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_569EC8;
    goto L_569EB6;
L_569EB6:
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    goto L_569F56;
L_569EC8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_569EE1;
    goto L_569ECC;
L_569ECC:
    (void)sub8(TL8((uint32_t)(edx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_569EE1;
    goto L_569ED2;
L_569ED2:
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    goto L_569F56;
L_569EE1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_569EF9;
    goto L_569EE5;
L_569EE5:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_569EF9;
    goto L_569EE9;
L_569EE9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_569EF9;
    goto L_569EED;
L_569EED:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_569EF9;
    goto L_569EF1;
L_569EF1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_569EF9;
    goto L_569EF5;
L_569EF5:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_569F56;
    goto L_569EF9;
L_569EF9:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x9u));
    goto L_569F56;
L_569F02:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x5u));
    goto L_569F56;
L_569F0B:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_569F3A;
    goto L_569F10;
L_569F10:
    (void)sub32(eax, (uint32_t)0x74u, &f);
    if (f.zf) goto L_569F31;
    goto L_569F15;
L_569F15:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (f.zf) goto L_569F28;
    goto L_569F1A;
L_569F1A:
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_569F56;
    goto L_569F1F;
L_569F1F:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x6u));
    goto L_569F56;
L_569F28:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0xCu));
    goto L_569F56;
L_569F31:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x7u));
    goto L_569F56;
L_569F3A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_569F4F;
    goto L_569F42;
L_569F42:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    goto L_569F56;
L_569F4F:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x3u));
L_569F56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_56A23E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x31u)));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_56A2C2;
    goto L_56A256;
L_56A256:
    if (f.zf) goto L_56A2EF;
    goto L_56A25C;
L_56A25C:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_56A29F;
    goto L_56A261;
L_56A261:
    if (f.zf) goto L_56A29A;
    goto L_56A263;
L_56A263:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_56A2FF;
    goto L_56A26C;
L_56A26C:
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (f.zf) goto L_56A2AF;
    goto L_56A271;
L_56A271:
    (void)sub32(eax, (uint32_t)0x44u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56A293;
    goto L_56A276;
L_56A276:
    (void)sub32(eax, (uint32_t)0x47u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56A2FF;
    goto L_56A27F;
L_56A27F:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if (!f.zf) goto L_56A293;
    goto L_56A284;
L_56A284:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A28Bu; SPILL(); f_56B05B(c); RELOAD();
L_56A28B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56A332;
    goto L_56A293;
L_56A293:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_56A467;
L_56A29A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_56A29B:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    goto L_56A2F6;
L_56A29F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5Au, &f));
    if (f.zf) goto L_56A2B9;
    goto L_56A2A4;
L_56A2A4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
    if (f.zf) goto L_56A2FF;
    goto L_56A2A9;
L_56A2A9:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_56A293;
    goto L_56A2AF;
L_56A2AF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A2B7u; SPILL(); f_56AD3E(c); RELOAD();
    goto L_56A28B;
L_56A2B9:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A2C0u; SPILL(); f_56A9AC(c); RELOAD();
    goto L_56A28B;
L_56A2C2:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_56A314;
    goto L_56A2C7;
L_56A2C7:
    if (f.zf) goto L_56A308;
    goto L_56A2C9;
L_56A2C9:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56A2FF;
    goto L_56A2CE;
L_56A2CE:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_56A2EF;
    goto L_56A2D3;
L_56A2D3:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_56A2E6;
    goto L_56A2D8;
L_56A2D8:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_56A293;
    goto L_56A2DD;
L_56A2DD:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A2E4u; SPILL(); f_56B024(c); RELOAD();
    goto L_56A28B;
L_56A2E6:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A2EDu; SPILL(); f_56AFB0(c); RELOAD();
    goto L_56A28B;
L_56A2EF:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x20u)) | (uint32_t)0x10u), &f)));
L_56A2F3:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
L_56A2F6:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A2FDu; SPILL(); f_56AE66(c); RELOAD();
    goto L_56A28B;
L_56A2FF:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A306u; SPILL(); f_56AA72(c); RELOAD();
    goto L_56A28B;
L_56A308:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A30Fu; SPILL(); f_56B043(c); RELOAD();
    goto L_56A28B;
L_56A314:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_56A284;
    goto L_56A31D;
L_56A31D:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_56A2F3;
    goto L_56A323;
L_56A323:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_56A293;
    goto L_56A32C;
L_56A32C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_56A29B;
L_56A332:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56A33F;
    goto L_56A338;
L_56A338:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_56A467;
L_56A33F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebp + 0xFFFFFFFCu), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)(eax);
    TS8((uint32_t)(ebp + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56A37E;
    goto L_56A357;
L_56A357:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56A366;
    goto L_56A360;
L_56A360:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Du));
    goto L_56A37C;
L_56A366:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_56A370;
    goto L_56A36A;
L_56A36A:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Bu));
    goto L_56A37C;
L_56A370:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56A37E;
    goto L_56A378;
L_56A378:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x20u));
L_56A37C:
    edi = (uint32_t)(ebx);
L_56A37E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x31u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_56A38B;
    goto L_56A386;
L_56A386:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_56A394;
    goto L_56A38B;
L_56A38B:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56A396;
    goto L_56A394;
L_56A394:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_56A396:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x61u, &f);
    if (f.zf) goto L_56A3A4;
    goto L_56A39B;
L_56A39B:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x41u, &f);
    if (f.zf) goto L_56A3A4;
    goto L_56A3A0;
L_56A3A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_56A3A6;
L_56A3A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_56A3A6:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_56A3AE;
    goto L_56A3AA;
L_56A3AA:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56A3D5;
    goto L_56A3AE;
L_56A3AE:
    TS8((uint32_t)(ebp + edi + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x30u));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x58u, &f);
    if (f.zf) goto L_56A3C1;
    goto L_56A3B8;
L_56A3B8:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x41u, &f);
    if (f.zf) goto L_56A3C1;
    goto L_56A3BD;
L_56A3BD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_56A3C3;
L_56A3C1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_56A3C3:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x78u, &f));
    TS8((uint32_t)(ebp + edi + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_56A3D5:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(esi + 0x38u)), &f));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_56A3F8;
    goto L_56A3E2;
L_56A3E2:
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x448u));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56A3F5u; SPILL(); f_56923A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_56A3F8:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56A40Fu; SPILL(); f_56B4FF(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_56A439;
    goto L_56A41E;
L_56A41E:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_56A439;
    goto L_56A426;
L_56A426:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x448u));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56A436u; SPILL(); f_56923A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_56A439:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A442u; SPILL(); f_56B326(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_56A464;
    goto L_56A447;
L_56A447:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_56A464;
    goto L_56A451;
L_56A451:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x448u));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56A461u; SPILL(); f_56923A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_56A464:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_56A467:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_569F59(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_569F59:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x31u)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x46u, &f);
    if (!f.zf) goto L_569F7A;
    goto L_569F60;
L_569F60:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (!f.zf) goto L_56A0BF;
    goto L_569F6E;
L_569F6E:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x7u));
    goto L_56A46D;
L_569F7A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x4Eu, &f);
    if (!f.zf) goto L_569FA4;
    goto L_569F7E;
L_569F7E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x0u), &f));
    if (!f.zf) goto L_56A0BF;
    goto L_569F8E;
L_569F8E:
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(edx));
L_569F91:
    esp -= 4; M32(esp) = 0x569F96u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x569FA1u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_569FA4:
    (void)sub32(TL32((uint32_t)(ecx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_569F91;
    goto L_569FAA;
L_569FAA:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    (void)sub32(eax, (uint32_t)0x6Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_56A074;
    goto L_569FB6;
L_569FB6:
    if (f.zf) goto L_56A06B;
    goto L_569FBC;
L_569FBC:
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_56A010;
    goto L_569FC1;
L_569FC1:
    (void)sub32(eax, (uint32_t)0x4Cu, &f);
    if (f.zf) goto L_56A004;
    goto L_569FC6;
L_569FC6:
    (void)sub32(eax, (uint32_t)0x54u, &f);
    if (f.zf) goto L_569FF8;
    goto L_569FCB;
L_569FCB:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (!f.zf) goto L_56A0BF;
    goto L_569FD4;
L_569FD4:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x68u, &f);
    if (!f.zf) goto L_569FEC;
    goto L_569FDC;
L_569FDC:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    goto L_56A0BF;
L_569FEC:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x2u));
    goto L_56A0BF;
L_569FF8:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0xDu));
    goto L_56A0BF;
L_56A004:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x8u));
    goto L_56A0BF;
L_56A010:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_56A031;
    goto L_56A019;
L_56A019:
    (void)sub8(TL8((uint32_t)(edx + 0x1u)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_56A031;
    goto L_56A01F;
L_56A01F:
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    goto L_56A0BF;
L_56A031:
    (void)sub8(((uint8_t)eax), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_56A04A;
    goto L_56A035;
L_56A035:
    (void)sub8(TL8((uint32_t)(edx + 0x1u)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_56A04A;
    goto L_56A03B;
L_56A03B:
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    goto L_56A0BF;
L_56A04A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x64u, &f);
    if (f.zf) goto L_56A062;
    goto L_56A04E;
L_56A04E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x69u, &f);
    if (f.zf) goto L_56A062;
    goto L_56A052;
L_56A052:
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_56A062;
    goto L_56A056;
L_56A056:
    (void)sub8(((uint8_t)eax), (uint8_t)0x75u, &f);
    if (f.zf) goto L_56A062;
    goto L_56A05A;
L_56A05A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x78u, &f);
    if (f.zf) goto L_56A062;
    goto L_56A05E;
L_56A05E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_56A0BF;
    goto L_56A062;
L_56A062:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x9u));
    goto L_56A0BF;
L_56A06B:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x5u));
    goto L_56A0BF;
L_56A074:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_56A0A3;
    goto L_56A079;
L_56A079:
    (void)sub32(eax, (uint32_t)0x74u, &f);
    if (f.zf) goto L_56A09A;
    goto L_56A07E;
L_56A07E:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (f.zf) goto L_56A091;
    goto L_56A083;
L_56A083:
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_56A0BF;
    goto L_56A088;
L_56A088:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x6u));
    goto L_56A0BF;
L_56A091:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0xCu));
    goto L_56A0BF;
L_56A09A:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x7u));
    goto L_56A0BF;
L_56A0A3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x6Cu, &f);
    if (!f.zf) goto L_56A0B8;
    goto L_56A0AB;
L_56A0AB:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    goto L_56A0BF;
L_56A0B8:
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x3u));
L_56A0BF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
L_56A46D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + 0x31u)));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_56A4F1;
    goto L_56A485;
L_56A485:
    if (f.zf) goto L_56A51E;
    goto L_56A48B;
L_56A48B:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_56A4CE;
    goto L_56A490;
L_56A490:
    if (f.zf) goto L_56A4C9;
    goto L_56A492;
L_56A492:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_56A52E;
    goto L_56A49B;
L_56A49B:
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (f.zf) goto L_56A4DE;
    goto L_56A4A0;
L_56A4A0:
    (void)sub32(eax, (uint32_t)0x44u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56A4C2;
    goto L_56A4A5;
L_56A4A5:
    (void)sub32(eax, (uint32_t)0x47u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56A52E;
    goto L_56A4AE;
L_56A4AE:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if (!f.zf) goto L_56A4C2;
    goto L_56A4B3;
L_56A4B3:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A4BAu; SPILL(); f_56B05B(c); RELOAD();
L_56A4BA:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56A561;
    goto L_56A4C2;
L_56A4C2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_56A696;
L_56A4C9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_56A4CA:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    goto L_56A525;
L_56A4CE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5Au, &f));
    if (f.zf) goto L_56A4E8;
    goto L_56A4D3;
L_56A4D3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
    if (f.zf) goto L_56A52E;
    goto L_56A4D8;
L_56A4D8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_56A4C2;
    goto L_56A4DE;
L_56A4DE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A4E6u; SPILL(); f_56AD3E(c); RELOAD();
    goto L_56A4BA;
L_56A4E8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A4EFu; SPILL(); f_56A9AC(c); RELOAD();
    goto L_56A4BA;
L_56A4F1:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_56A543;
    goto L_56A4F6;
L_56A4F6:
    if (f.zf) goto L_56A537;
    goto L_56A4F8;
L_56A4F8:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_56A52E;
    goto L_56A4FD;
L_56A4FD:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_56A51E;
    goto L_56A502;
L_56A502:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_56A515;
    goto L_56A507;
L_56A507:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_56A4C2;
    goto L_56A50C;
L_56A50C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A513u; SPILL(); f_56B024(c); RELOAD();
    goto L_56A4BA;
L_56A515:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A51Cu; SPILL(); f_56AFB0(c); RELOAD();
    goto L_56A4BA;
L_56A51E:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x20u)) | (uint32_t)0x10u), &f)));
L_56A522:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
L_56A525:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A52Cu; SPILL(); f_56AE66(c); RELOAD();
    goto L_56A4BA;
L_56A52E:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A535u; SPILL(); f_56AA72(c); RELOAD();
    goto L_56A4BA;
L_56A537:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A53Eu; SPILL(); f_56B043(c); RELOAD();
    goto L_56A4BA;
L_56A543:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_56A4B3;
    goto L_56A54C;
L_56A54C:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_56A522;
    goto L_56A552;
L_56A552:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_56A4C2;
    goto L_56A55B;
L_56A55B:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_56A4CA;
L_56A561:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_56A56E;
    goto L_56A567;
L_56A567:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    goto L_56A696;
L_56A56E:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebp + 0xFFFFFFFCu), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)(eax);
    TS8((uint32_t)(ebp + 0xFFFFFFFEu), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56A5AD;
    goto L_56A586;
L_56A586:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56A595;
    goto L_56A58F;
L_56A58F:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Du));
    goto L_56A5AB;
L_56A595:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_56A59F;
    goto L_56A599;
L_56A599:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2Bu));
    goto L_56A5AB;
L_56A59F:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56A5AD;
    goto L_56A5A7;
L_56A5A7:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x20u));
L_56A5AB:
    edi = (uint32_t)(ebx);
L_56A5AD:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x31u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_56A5BA;
    goto L_56A5B5;
L_56A5B5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_56A5C3;
    goto L_56A5BA;
L_56A5BA:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_56A5C5;
    goto L_56A5C3;
L_56A5C3:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_56A5C5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x61u, &f);
    if (f.zf) goto L_56A5D3;
    goto L_56A5CA;
L_56A5CA:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x41u, &f);
    if (f.zf) goto L_56A5D3;
    goto L_56A5CF;
L_56A5CF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_56A5D5;
L_56A5D3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_56A5D5:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_56A5DD;
    goto L_56A5D9;
L_56A5D9:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_56A604;
    goto L_56A5DD;
L_56A5DD:
    TS8((uint32_t)(ebp + edi + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x30u));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x58u, &f);
    if (f.zf) goto L_56A5F0;
    goto L_56A5E7;
L_56A5E7:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x41u, &f);
    if (f.zf) goto L_56A5F0;
    goto L_56A5EC;
L_56A5EC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_56A5F2;
L_56A5F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_56A5F2:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xE0u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x78u, &f));
    TS8((uint32_t)(ebp + edi + 0xFFFFFFFDu), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_56A604:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ebx = (uint32_t)(sub32(ebx, TL32((uint32_t)(esi + 0x38u)), &f));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_56A627;
    goto L_56A611;
L_56A611:
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x448u));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56A624u; SPILL(); f_569266(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_56A627:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)((uint32_t)(esi + 0x448u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56A63Eu; SPILL(); f_56B589(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_56A668;
    goto L_56A64D;
L_56A64D:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_56A668;
    goto L_56A655;
L_56A655:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x448u));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56A665u; SPILL(); f_569266(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_56A668:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x56A671u; SPILL(); f_56B3CD(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_56A693;
    goto L_56A676;
L_56A676:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_56A693;
    goto L_56A680;
L_56A680:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x448u));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x56A690u; SPILL(); f_569266(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_56A693:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_56A696:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

